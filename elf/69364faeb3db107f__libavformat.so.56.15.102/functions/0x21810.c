// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000215ac、avio_seek、av_log、FUN_00097d9c、FUN_00097aa8，使用字符串 "Syntax error near offset %lld. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021810
// 地址：0x21810
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00021810(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = iVar4 + 0x10;
  iVar1 = FUN_000215ac(*(undefined4 *)(param_1 + 0x10),iVar5);
  if (iVar1 < 0) {
    if (iVar1 == -0x41444e49) {
      avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
      av_log(param_1,0x10,"Syntax error near offset %lld.\n");
    }
    FUN_00097d9c(iVar5);
  }
  else {
    FUN_00097aa8(iVar5);
    iVar5 = *(int *)(iVar4 + 0x14);
    for (iVar1 = 0; iVar1 < iVar5; iVar1 = iVar1 + 1) {
      iVar3 = iVar1 * 0x50 + *(int *)(iVar4 + 0x10);
      uVar6 = *(uint *)(iVar4 + 8);
      iVar7 = *(int *)(iVar4 + 0xc);
      uVar2 = *(uint *)(iVar3 + 8);
      *(uint *)(iVar3 + 8) = uVar2 + uVar6;
      *(uint *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar7 + (uint)CARRY4(uVar2,uVar6);
    }
    iVar1 = iVar5 * 0x50 + *(int *)(iVar4 + 0x10);
    iVar4 = avformat_new_stream(param_1,0);
    if (iVar4 == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar5 = *(int *)(iVar4 + 8);
      *(undefined4 *)(iVar5 + 8) = 3;
      *(undefined4 *)(iVar5 + 0x30) = 0x17002;
      avpriv_set_pts_info(iVar4,0x40,1,1000);
      uVar2 = *(uint *)(iVar1 + -0x20);
      uVar6 = *(uint *)(iVar1 + -0x48);
      iVar5 = *(int *)(iVar1 + -0x44);
      *(undefined4 *)(iVar4 + 0xec) = 0;
      iVar1 = 0;
      *(undefined8 *)(iVar4 + 0x30) = 0;
      *(uint *)(iVar4 + 0x38) = uVar6 + uVar2;
      *(uint *)(iVar4 + 0x3c) = iVar5 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar6,uVar2);
      *(undefined8 *)(iVar4 + 0xd8) = 0;
    }
  }
  return iVar1;
}
