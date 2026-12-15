// 功能：QHash<int,float>::duplicateNode：复制哈希节点，清空 next 指针并复制 hash 值、int 键与 float 值。
// 名称：duplicateNode
// 地址：0x8f70a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<int, float>::duplicateNode(QHashData::Node*, void*) */

void QHash<int,float>::duplicateNode(Node *param_1,void *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
