// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x41f9e77c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<spappframework::ActivityInfo_>::node_copy(QList<spappframework::ActivityInfo_>::Node*,
   QList<spappframework::ActivityInfo_>::Node*, QList<spappframework::ActivityInfo_>::Node*) */

QList<spappframework::ActivityInfo_> * __thiscall
QList<spappframework::ActivityInfo_>::node_copy
          (QList<spappframework::ActivityInfo_> *this,Node *param_1,Node *param_2,Node *param_3)

{
  ActivityInfo_ *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0xc);
    pNVar1 = pNVar1 + 4;
    this = (QList<spappframework::ActivityInfo_> *)
           spappframework::ActivityInfo_::ActivityInfo_(this_00,*(ActivityInfo_ **)pNVar1);
    *(ActivityInfo_ **)param_1 = this_00;
  }
  return this;
}
