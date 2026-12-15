// 功能：QList<CCallbacllAdapter<BoardBottomBar,void>>::node_copy：拷贝区间内每个回调适配器节点（new 0xc，复制三字段）。
// 名称：node_copy
// 地址：0x4b602
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QList<CCallbacllAdapter<BoardBottomBar, void>
   >::node_copy(QList<CCallbacllAdapter<BoardBottomBar, void> >::Node*,
   QList<CCallbacllAdapter<BoardBottomBar, void> >::Node*, QList<CCallbacllAdapter<BoardBottomBar,
   void> >::Node*) */

QList<CCallbacllAdapter<BoardBottomBar,void>> * __thiscall
QList<CCallbacllAdapter<BoardBottomBar,void>>::node_copy
          (QList<CCallbacllAdapter<BoardBottomBar,void>> *this,Node *param_1,Node *param_2,
          Node *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  Node *pNVar5;

  pNVar5 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    puVar1 = operator_new(0xc);
    pNVar5 = pNVar5 + 4;
    puVar4 = *(undefined4 **)pNVar5;
    this = (QList<CCallbacllAdapter<BoardBottomBar,void>> *)*puVar4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    *(undefined4 **)param_1 = puVar1;
    *puVar1 = this;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
  }
  return this;
}
