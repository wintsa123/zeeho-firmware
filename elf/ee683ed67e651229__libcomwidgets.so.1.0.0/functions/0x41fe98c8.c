// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x41fe98c8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPixmap>::node_copy(QList<QPixmap>::Node*, QList<QPixmap>::Node*, QList<QPixmap>::Node*) */

QList<QPixmap> * __thiscall
QList<QPixmap>::node_copy(QList<QPixmap> *this,Node *param_1,Node *param_2,Node *param_3)

{
  QPixmap *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x18);
    pNVar1 = pNVar1 + 4;
    this = (QList<QPixmap> *)QPixmap::QPixmap(this_00,*(QPixmap **)pNVar1);
    *(QPixmap **)param_1 = this_00;
  }
  return this;
}
