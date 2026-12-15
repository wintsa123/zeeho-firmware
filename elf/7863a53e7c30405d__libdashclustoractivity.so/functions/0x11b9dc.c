// 功能：构造 configListItem 对象。
// 名称：configListItem
// 地址：0x11b9dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* configListItem::configListItem() */

configListItem * __thiscall configListItem::configListItem(configListItem *this)

{
  configListItem *local_28;
  undefined4 local_24;

  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x18) = &QArrayData::shared_null;
  this[0x20] = (configListItem)0x1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_28 = this;
  QString::operator=((QString *)(this + 8),"");
  QString::operator=((QString *)(this + 8),"");
  QString::operator=((QString *)(this + 0xc),"");
  QString::operator=((QString *)(this + 0x10),"");
  QString::operator=((QString *)(this + 0x14),"");
  QString::operator=((QString *)(this + 0x18),"");
  local_24 = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this + 0x28) = 0;
  local_28 = *(configListItem **)(this + 0x24);
  *(undefined4 *)(this + 0x24) = 0;
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_28);
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
