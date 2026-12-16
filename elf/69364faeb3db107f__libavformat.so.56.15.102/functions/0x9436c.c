// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_get_packet、avio_rl32、avio_rl16、avio_read、FUN_0009d104，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009436c
// 地址：0x9436c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009436c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5[5] == 0) {
    iVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,piVar5[4],0,param_4);
    if (iVar3 == 0) {
      return 0xdfb9b0bb;
    }
    if (iVar3 < 0) {
      return 0xfffffffb;
    }
    *(int *)(param_2 + 0x30) = iVar3;
  }
  else {
    if (*piVar5 <= piVar5[1]) {
      return 0xdfb9b0bb;
    }
    uVar4 = piVar5[7];
    if (uVar4 == 0xffffffff) {
      iVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      piVar5[8] = iVar3 + -4;
      uVar4 = avio_rl16(uVar2);
      piVar5[0xb] = uVar4;
      piVar5[9] = (uVar4 & 1) << 2;
      if ((uVar4 & 1) != 0) {
        avio_read(*(undefined4 *)(param_1 + 0x10),piVar5 + 0xc);
        uVar4 = piVar5[0xb];
      }
      if ((uVar4 & 4) == 0) {
        iVar3 = 0;
        uVar4 = 0;
      }
      else {
        iVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        uVar4 = piVar5[0xb] & 4;
      }
      piVar5[10] = iVar3;
      uVar4 = (uint)(uVar4 != 0);
      piVar5[7] = uVar4;
    }
    else {
      iVar3 = piVar5[10];
    }
    if (uVar4 == 0) {
      iVar3 = FUN_0009d104(*(undefined4 *)(param_1 + 0x10),((piVar5[8] - iVar3) - piVar5[9]) + -2);
      if ((iVar3 < 0) || (piVar5[8] < piVar5[10])) {
        return 0xbebbb1b7;
      }
      iVar1 = av_new_packet(param_2,piVar5[9] + iVar3 + 2);
      if (iVar1 < 0) {
        return 0xfffffff4;
      }
      **(undefined2 **)(param_2 + 0x18) = (short)piVar5[0xb];
      iVar1 = 0;
      if (piVar5[9] != 0) {
        memcpy((void *)(*(int *)(param_2 + 0x18) + 2),piVar5 + 0xc,piVar5[9]);
        iVar1 = piVar5[9];
      }
      iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar1 + 2 + *(int *)(param_2 + 0x18),iVar3);
      if (iVar1 != iVar3) {
        av_free_packet(param_2);
        return 0xbebbb1b7;
      }
      uVar4 = *(uint *)(param_2 + 0x24);
      iVar3 = piVar5[1];
      *(undefined4 *)(param_2 + 0x20) = 0;
      piVar5[7] = -1;
      *(uint *)(param_2 + 0x24) = uVar4 | 1;
      piVar5[1] = iVar3 + 1;
    }
    else {
      iVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,iVar3 + -4,uVar4,param_4);
      if (iVar3 < 0) {
        return 0xfffffffb;
      }
      iVar1 = piVar5[1];
      *(int *)(param_2 + 0x30) = iVar3;
      *(undefined4 *)(param_2 + 0x20) = 1;
      piVar5[7] = 0;
      if (iVar1 == 0) {
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
      }
    }
  }
  return *(undefined4 *)(param_2 + 0x1c);
}
