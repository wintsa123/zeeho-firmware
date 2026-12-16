// 功能：ImplicitRuleManagerImpl：读取 TargetIndex。
// 名称：getTargetIndex
// 地址：0x41fa3728
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::getTargetIndex(QString&) */

int spappframework::ImplicitRuleManagerImpl::getTargetIndex(QString *param_1)

{
  int iVar1;
  QString *in_r1;
  int local_14 [2];

  local_14[0] = 0;
  iVar1 = QMapData<QString,int>::findNode(*(QMapData<QString,int> **)(param_1 + 0x74),in_r1);
  if (iVar1 == 0) {
    local_14[0] = allocTargetIndex();
    QMap<QString,int>::insert((QMap<QString,int> *)(param_1 + 0x74),in_r1,local_14);
  }
  else {
    iVar1 = QMapData<QString,int>::findNode(*(QMapData<QString,int> **)(param_1 + 0x74),in_r1);
    local_14[0] = 0;
    if (iVar1 != 0) {
      local_14[0] = *(int *)(iVar1 + 0x10);
    }
  }
  return local_14[0];
}
