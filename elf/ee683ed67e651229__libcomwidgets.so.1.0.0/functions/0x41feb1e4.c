// 功能：SpSetupSliderContainer：设置 ValueList。
// 名称：setValueList
// 地址：0x41feb1e4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::setValueList(QList<int>) */

void __thiscall SpSetupSliderContainer::setValueList(SpSetupSliderContainer *this,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_14;

  local_14 = *(undefined4 *)(this + 0x20);
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  QList<int>::~QList((QList<int> *)&local_14);
  if (*(int *)(this + 0x20) != *param_2) {
    QList<int>::QList((QList<int> *)&local_14);
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = local_14;
    local_14 = uVar1;
    QList<int>::~QList((QList<int> *)&local_14);
  }
  return;
}
