// 功能：QList<spappframework::ImplicitRule>::node_copy：为区间内每个节点新建 0x18 字节元素对象并复制其共享数据指针及字段。
// 名称：node_copy
// 地址：0x49598
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QList<spappframework::ImplicitRule>::node_copy(QList<spappframework::ImplicitRule>::Node*,
   QList<spappframework::ImplicitRule>::Node*, QList<spappframework::ImplicitRule>::Node*) */

QList<spappframework::ImplicitRule> * __thiscall
QList<spappframework::ImplicitRule>::node_copy
          (QList<spappframework::ImplicitRule> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined4 *puVar1;
  RefCount *pRVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  Node *pNVar5;

  pNVar5 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar1 = operator_new(0x18);
    pNVar5 = pNVar5 + 4;
    puVar4 = *(undefined4 **)pNVar5;
    pRVar2 = (RefCount *)*puVar4;
    *puVar1 = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    puVar1[1] = puVar4[1];
    *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar4 + 2);
    pRVar2 = (RefCount *)puVar4[3];
    puVar1[3] = pRVar2;
    this = (QList<spappframework::ImplicitRule> *)QtPrivate::RefCount::ref(pRVar2);
    puVar1[4] = puVar4[4];
    uVar3 = puVar4[5];
    *(undefined4 **)param_1 = puVar1;
    puVar1[5] = uVar3;
  }
  return this;
}
