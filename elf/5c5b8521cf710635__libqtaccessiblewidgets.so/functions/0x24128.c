// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::model、FUN_00024048、FUN_00021e88、FUN_00021e9e，根据条件分支处理，返回处理结果。
// 名称：FUN_00024128
// 地址：0x24128
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00024128(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  int *piStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = param_1;
  piStack_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  FUN_0002192e();
  iVar1 = QAbstractItemView::model();
  if ((iVar1 == 0) || (iVar1 = FUN_00024048(param_2), iVar1 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00021e88(param_1);
    iVar2 = FUN_00021e9e(param_1);
    iVar3 = *param_2;
    if (iVar2 != 0) {
      iVar3 = iVar3 + 1;
    }
    local_20 = 0xffffffff;
    piStack_1c = (int *)0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    iVar2 = (**(code **)(*(int *)param_2[3] + 0x40))((int *)param_2[3],&local_20);
    iVar1 = iVar3 * (iVar2 + (uint)(iVar1 != 0)) + (uint)(iVar1 != 0) + param_2[1];
  }
  return iVar1;
}
