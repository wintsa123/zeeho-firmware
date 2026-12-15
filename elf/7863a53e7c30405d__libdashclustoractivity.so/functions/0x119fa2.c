// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x119fa2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configListItem>::node_copy(QList<configListItem>::Node*, QList<configListItem>::Node*,
   QList<configListItem>::Node*) */

QList<configListItem> * __thiscall
QList<configListItem>::node_copy
          (QList<configListItem> *this,Node *param_1,Node *param_2,Node *param_3)

{
  configListItem *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x2c);
    pNVar1 = pNVar1 + 4;
    this = (QList<configListItem> *)
           configListItem::configListItem(this_00,*(configListItem **)pNVar1);
    *(configListItem **)param_1 = this_00;
  }
  return this;
}
