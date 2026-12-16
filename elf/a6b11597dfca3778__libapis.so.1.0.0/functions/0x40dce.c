// 功能：QHash<QString,QStringList>::duplicateNode()：复制哈希节点：写入 next=0、hash、QString 键并递增键引用计数，值位置以默认构造的 QStringList 初始化。
// 名称：duplicateNode
// 地址：0x40dce
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QStringList>::duplicateNode(QHashData::Node*, void*) */

void QHash<QString,QStringList>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  QList<QString>::QList((QList *)((int)param_2 + 0xc));
  return;
}
