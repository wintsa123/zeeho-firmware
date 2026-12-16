// 功能：ModuleManagerImpl：写入 ModuleInfo。
// 名称：writeModuleInfo
// 地址：0x41f9abbc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::writeModuleInfo() */

void spappframework::ModuleManagerImpl::writeModuleInfo(void)

{
  int in_r0;
  QString aQStack_1c [4];
  AutoPrint aAStack_18 [8];

  AutoPrint::AutoPrint(aAStack_18,"[ModuleManager]","writeModuleInfo");
  if (0 < *(int *)(*(int *)(in_r0 + 8) + 4)) {
    QString::QString(aQStack_1c,"ModuleInfo");
    DataSaveControl::savePluginsInfo(aQStack_1c,(QMap *)(in_r0 + 8));
    QString::~QString(aQStack_1c);
  }
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
