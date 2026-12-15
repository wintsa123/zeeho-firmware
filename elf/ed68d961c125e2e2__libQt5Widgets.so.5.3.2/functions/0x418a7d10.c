// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::nextNode、FUN_418a7cdc、operator_delete、FUN_4186e0b6、QHashData::free_helper，操作全局量 DAT_41a2733c、LAB_418a7d50，根据条件分支处理，包含循环遍历。
// 名称：FUN_418a7d10
// 地址：0x418a7d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418a7d10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  Node *pNVar4;
  void *pvVar5;
  Node *pNVar6;

  pNVar6 = (Node *)param_1[0x21];
  iVar2 = *(int *)(pNVar6 + 4);
  iVar1 = *(int *)(pNVar6 + 0x18);
  *param_1 = &DAT_41a2733c;
  iVar3 = 0;
  do {
    if (iVar1 == iVar3) goto LAB_418a7d50;
    iVar3 = iVar3 + 1;
    pNVar4 = *(Node **)(iVar2 + -4 + iVar3 * 4);
  } while (pNVar6 == pNVar4);
  do {
    if (*(int **)(pNVar4 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(pNVar4 + 0xc) + 0x10))();
    }
    pNVar4 = (Node *)QHashData::nextNode(pNVar4);
  } while (pNVar6 != pNVar4);
LAB_418a7d50:
  pvVar5 = (void *)param_1[0x1e];
  if (pvVar5 != (void *)0x0) {
    FUN_418a7cdc(pvVar5);
    operator_delete(pvVar5);
  }
  iVar1 = FUN_4186e0b6(param_1[0x21] + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)param_1[0x21]);
  }
  QIcon::~QIcon((QIcon *)(param_1 + 0x1f));
  FUN_418985d0(param_1);
  return param_1;
}
