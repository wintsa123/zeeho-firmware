// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::model，根据条件分支处理。
// 名称：FUN_00021a1a
// 地址：0x21a1a
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00021a1a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = param_1;
  uStack_14 = param_2;
  local_10 = param_3;
  uStack_c = param_4;
  FUN_0002192e();
  iVar1 = QAbstractItemView::model();
  if (iVar1 != 0) {
    FUN_0002192e(param_1);
    piVar2 = (int *)QAbstractItemView::model();
    local_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
    local_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar2 + 0x3c))(piVar2,&local_18);
  }
  return;
}
