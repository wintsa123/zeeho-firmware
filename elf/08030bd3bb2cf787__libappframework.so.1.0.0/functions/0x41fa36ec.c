// 功能：ImplicitRuleManagerImpl：读取 SourceIndex。
// 名称：getSourceIndex
// 地址：0x41fa36ec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRuleManagerImpl::getSourceIndex(QString&) */

int spappframework::ImplicitRuleManagerImpl::getSourceIndex(QString *param_1)

{
  int iVar1;
  QString *in_r1;
  int local_14 [2];

  local_14[0] = 0;
  iVar1 = QMapData<QString,int>::findNode(*(QMapData<QString,int> **)(param_1 + 0x70),in_r1);
  if (iVar1 == 0) {
    local_14[0] = allocSourceIndex();
    QMap<QString,int>::insert((QMap<QString,int> *)(param_1 + 0x70),in_r1,local_14);
  }
  else {
    iVar1 = QMapData<QString,int>::findNode(*(QMapData<QString,int> **)(param_1 + 0x70),in_r1);
    local_14[0] = 0;
    if (iVar1 != 0) {
      local_14[0] = *(int *)(iVar1 + 0x10);
    }
  }
  return local_14[0];
}
