// 功能：实现 computePendingRestorables：处理相关业务逻辑；调用 QStateMachinePrivate::computePendingRestorables、FUN_415c5f82、FUN_415c5f8c、FUN_415c6bf0、QHashData::firstNode，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：computePendingRestorables
// 地址：0x415c32b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::computePendingRestorables(QList<QAbstractState*> const&) const */

QList * QStateMachinePrivate::computePendingRestorables(QList *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  Node *pNVar3;
  int iVar4;
  Node *in_r1;
  QList *local_30;
  Node *local_2c [2];

  *(undefined1 **)param_1 = QHashData::shared_null;
  local_30 = param_1;
  local_2c[0] = in_r1;
  iVar1 = FUN_415c5f82();
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = (undefined4 *)FUN_415c5f8c();
    local_30 = (QList *)*puVar2;
    FUN_415c6bf0(local_2c,in_r1 + 0x68,&local_30);
    for (pNVar3 = (Node *)QHashData::firstNode((QHashData *)local_2c[0]); local_2c[0] != pNVar3;
        pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
      iVar4 = FUN_415c7f2c(param_1,pNVar3 + 8);
      if (iVar4 == 0) {
        FUN_415c8180(param_1,pNVar3 + 8,pNVar3 + 0x18);
      }
    }
    FUN_415c642c(local_2c);
  }
  return param_1;
}
