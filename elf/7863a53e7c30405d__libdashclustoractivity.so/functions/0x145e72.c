// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x145e72
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::node_copy(QList<DIALOG_INFO>::Node*, QList<DIALOG_INFO>::Node*,
   QList<DIALOG_INFO>::Node*) */

QList<DIALOG_INFO> * __thiscall
QList<DIALOG_INFO>::node_copy(QList<DIALOG_INFO> *this,Node *param_1,Node *param_2,Node *param_3)

{
  DIALOG_INFO *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x1c);
    pNVar1 = pNVar1 + 4;
    this = (QList<DIALOG_INFO> *)DIALOG_INFO::DIALOG_INFO(this_00,*(DIALOG_INFO **)pNVar1);
    *(DIALOG_INFO **)param_1 = this_00;
  }
  return this;
}
