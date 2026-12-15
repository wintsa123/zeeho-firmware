// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002192e、QAbstractItemView::model、QVariant::toString、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021a4c
// 地址：0x21a4c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021a4c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  QVariant aQStack_28 [20];

  FUN_0002192e(param_2);
  iVar1 = QAbstractItemView::model();
  if (iVar1 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    FUN_0002192e(param_2);
    piVar2 = (int *)QAbstractItemView::model();
    (**(code **)(*piVar2 + 0x50))(aQStack_28,piVar2,param_3,2,0);
    QVariant::toString();
    QVariant::~QVariant(aQStack_28);
  }
  return param_1;
}
