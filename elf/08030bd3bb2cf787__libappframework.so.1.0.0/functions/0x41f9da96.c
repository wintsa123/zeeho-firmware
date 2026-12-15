// 功能：QHash<QString,QSharedPointer<Activity>>::duplicateNode：复制哈希节点，含 QString 键引用与 QSharedPointer<Activity> 值。
// 名称：duplicateNode
// 地址：0x41f9da96
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<spappframework::Activity> >::duplicateNode(QHashData::Node*, void*)
    */

void QHash<QString,QSharedPointer<spappframework::Activity>>::duplicateNode
               (Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  QSharedPointer<spappframework::Activity>::QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)((int)param_2 + 0xc),
             (QSharedPointer *)(param_1 + 0xc));
  return;
}
