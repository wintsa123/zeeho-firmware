// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x151650
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::node_copy(QList<_BTAddr>::Node*, QList<_BTAddr>::Node*, QList<_BTAddr>::Node*) */

QList<_BTAddr> * __thiscall
QList<_BTAddr>::node_copy(QList<_BTAddr> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  Node *pNVar3;

  pNVar3 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this = operator_new(6);
    pNVar3 = pNVar3 + 4;
    puVar2 = *(undefined4 **)pNVar3;
    *(undefined4 *)this = *puVar2;
    uVar1 = *(undefined2 *)(puVar2 + 1);
    *(QList<_BTAddr> **)param_1 = this;
    *(undefined2 *)(this + 4) = uVar1;
  }
  return this;
}
