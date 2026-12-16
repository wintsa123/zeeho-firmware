// 功能：SpSetupSliderContainer：设置 TotalNumber。
// 名称：setTotalNumber
// 地址：0x41feb634
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::setTotalNumber(int) */

void __thiscall SpSetupSliderContainer::setTotalNumber(SpSetupSliderContainer *this,int param_1)

{
  int iVar1;
  int local_28;
  int local_24;

  local_28 = *(int *)(this + 0x1c);
  *(int *)(this + 0x24) = param_1;
  if (param_1 != *(int *)(local_28 + 0xc) - *(int *)(local_28 + 8)) {
    *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
    local_24 = param_1;
    QList<QPointF>::~QList((QList<QPointF> *)&local_28);
    local_28 = *(int *)(this + 0x20);
    *(undefined4 **)(this + 0x20) = &QListData::shared_null;
    QList<int>::~QList((QList<int> *)&local_28);
    for (iVar1 = 0; iVar1 < *(int *)(this + 0x24); iVar1 = iVar1 + 1) {
      local_28 = 0;
      local_24 = 0;
      QList<QPointF>::append((QList<QPointF> *)(this + 0x1c),(QPointF *)&local_28);
      local_28 = 0;
      QList<int>::append((QList<int> *)(this + 0x20),&local_28);
    }
  }
  return;
}
