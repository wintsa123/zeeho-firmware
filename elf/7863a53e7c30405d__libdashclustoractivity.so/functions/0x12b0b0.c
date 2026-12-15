// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x12b0b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideInfo_t>::node_copy(QList<RideInfo_t>::Node*, QList<RideInfo_t>::Node*,
   QList<RideInfo_t>::Node*) */

QList<RideInfo_t> * __thiscall
QList<RideInfo_t>::node_copy(QList<RideInfo_t> *this,Node *param_1,Node *param_2,Node *param_3)

{
  RideInfo_t *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x2c);
    pNVar1 = pNVar1 + 4;
    this = (QList<RideInfo_t> *)RideInfo_t::RideInfo_t(this_00,*(RideInfo_t **)pNVar1);
    *(RideInfo_t **)param_1 = this_00;
  }
  return this;
}
