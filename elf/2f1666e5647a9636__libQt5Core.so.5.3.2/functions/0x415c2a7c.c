// 功能：实现 restorablesToPropertyList：处理相关业务逻辑；调用 QStateMachinePrivate::restorablesToPropertyList、QHashData::firstNode、QHashData::nextNode、FUN_414d7c6a、FUN_415c5f26，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：restorablesToPropertyList
// 地址：0x415c2a7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::restorablesToPropertyList(QHash<QPair<QPointer<QObject>, QByteArray>,
   QVariant> const&) const */

QHash * QStateMachinePrivate::restorablesToPropertyList(QHash *param_1)

{
  Node *pNVar1;
  int iVar2;
  int *in_r2;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  QVariant aQStack_38 [16];
  undefined1 local_28;

  *(undefined1 **)param_1 = QListData::shared_null;
  for (pNVar1 = (Node *)QHashData::firstNode((QHashData *)*in_r2); (Node *)*in_r2 != pNVar1;
      pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    iVar2 = FUN_414d7c6a(pNVar1 + 8);
    if (iVar2 != 0) {
      FUN_415c5f26(auStack_48,iVar2);
      local_40 = *(undefined4 *)(pNVar1 + 0x10);
      FUN_414d5462();
      ::QVariant::QVariant(aQStack_38,(QVariant *)(pNVar1 + 0x18));
      local_28 = 0;
      FUN_415c6f02(param_1,auStack_48);
      FUN_415c65d6(auStack_48);
    }
  }
  return param_1;
}
