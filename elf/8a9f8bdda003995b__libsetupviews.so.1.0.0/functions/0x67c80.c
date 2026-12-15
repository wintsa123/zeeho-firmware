// 功能：QHash<QStandardItem*,ScaleSetSlider*>::duplicateNode：复制哈希节点的键指针与滑条指针值。
// 名称：duplicateNode
// 地址：0x67c80
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QStandardItem*, ScaleSetSlider*>::duplicateNode(QHashData::Node*, void*) */

void QHash<QStandardItem*,ScaleSetSlider*>::duplicateNode(Node *param_1,void *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
