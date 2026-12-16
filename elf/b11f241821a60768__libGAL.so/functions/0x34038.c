// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029818、gcoOS_DebugStatus2Name，操作全局量 DAT_00055554、LAB_00034080，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034038
// 地址：0x34038
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00034038(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  DAT_00055554 = DAT_00055554 + 1;
  if ((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0x7f4) != 0)) {
    iVar1 = -0xd;
    goto LAB_00034080;
  }
  if (*(int *)(param_1 + 0x238) == 0) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0x21;
      }
    }
    else if (param_3 == 0) {
      uVar3 = 0x11;
    }
    else {
      uVar3 = 0x31;
    }
    iVar1 = FUN_00029818(param_1,0x126c,uVar3);
  }
  else {
    if (param_2 == 0) {
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 2;
      }
      if (param_4 == 0) goto LAB_000340d2;
LAB_00034066:
      uVar2 = iVar1 << 0x10;
    }
    else {
      if (param_3 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 3;
      }
      if (param_4 != 0) goto LAB_00034066;
LAB_000340d2:
      uVar2 = iVar1 << 0xc;
    }
    iVar1 = FUN_00029818(param_1,0x12bc,uVar2 | 0xfff44fff);
  }
  if (-1 < iVar1) {
    gcoOS_DebugStatus2Name();
    DAT_00055554 = DAT_00055554 + 1;
    return 0;
  }
LAB_00034080:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar1;
}
