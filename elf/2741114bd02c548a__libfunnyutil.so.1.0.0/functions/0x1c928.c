// 功能：实现 detach_helper：清理、释放相关资源或注销对象；调用 QListData::detach、node_copy、QtPrivate::RefCount::deref、FUN_0001c4a2，根据条件分支处理，返回处理结果。
// 名称：detach_helper
// 地址：0x1c928
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QMap<QFunnyPlayerSession::MessageId, QVariant> >::detach_helper(int) */

void QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_0001c4a2(this);
    return;
  }
  return;
}
