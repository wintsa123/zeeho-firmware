// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_r8、avio_rl32、av_log、av_get_packet，使用字符串 "Invalid audio/video offsets or chunk size "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003026c
// 地址：0x3026c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003026c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;

  piVar6 = *(int **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  if ((*piVar6 == 0) || (iVar1 = avio_feof(uVar4), iVar1 != 0)) {
    return -0x20464f45;
  }
  iVar1 = piVar6[4];
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      iVar2 = avio_feof(uVar4);
      if (iVar2 != 0) {
        return -5;
      }
      iVar2 = avio_r8(uVar4);
      iVar1 = iVar2 + iVar1 * 0x100;
    } while (iVar1 != 0x49564153);
    iVar1 = avio_rl32(uVar4);
    avio_rl32(uVar4);
    iVar2 = avio_rl32(uVar4);
    avio_rl32(uVar4);
    iVar3 = avio_rl32(uVar4);
    piVar6[3] = iVar1 - iVar3;
    if ((iVar1 - iVar3 | iVar3 - iVar2) < 0) {
      av_log(param_1,0x10,"Invalid audio/video offsets or chunk size\n");
      return -0x41444e49;
    }
    iVar2 = av_get_packet(uVar4,param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar3 = piVar6[1];
    iVar1 = piVar6[4];
    uVar7 = VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
    *(undefined8 *)(param_2 + 8) = uVar7;
    piVar6[1] = iVar3 + iVar2;
  }
  else if (piVar6[3] < 1) {
    iVar2 = -0xb;
  }
  else {
    iVar2 = av_get_packet(uVar4,param_2,piVar6[3],iVar1,param_4);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar5 = piVar6[2];
    iVar1 = piVar6[3];
    uVar7 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
    *(undefined8 *)(param_2 + 8) = uVar7;
    iVar3 = FUN_000ad2d8(iVar2,iVar1);
    iVar1 = piVar6[4];
    *piVar6 = *piVar6 + -1;
    piVar6[2] = iVar3 + iVar5;
  }
  piVar6[4] = (uint)(iVar1 == 0);
  *(uint *)(param_2 + 0x20) = (uint)(iVar1 == 0);
  return iVar2;
}
