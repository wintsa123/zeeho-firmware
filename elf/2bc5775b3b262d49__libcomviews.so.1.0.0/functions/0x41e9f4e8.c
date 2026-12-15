// 功能：QHash<unsigned long long,QString> 节点复制：复制 64 位 key 并递增 QString 值引用。
// 名称：duplicateNode
// 地址：0x41e9f4e8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<unsigned long long, QString>::duplicateNode(QHashData::Node*, void*) */

void QHash<unsigned_long_long,QString>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  this = *(RefCount **)(param_1 + 0x10);
  *(undefined4 *)((int)param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)param_2 + 0xc) = uVar1;
  *(RefCount **)((int)param_2 + 0x10) = this;
  QtPrivate::RefCount::ref(this);
  return;
}
