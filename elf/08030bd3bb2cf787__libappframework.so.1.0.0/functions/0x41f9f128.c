// 功能：ActivityManagerImpl：写入 ActivityInfo。
// 名称：writeActivityInfo
// 地址：0x41f9f128
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::writeActivityInfo() */

void spappframework::ActivityManagerImpl::writeActivityInfo(void)

{
  int in_r0;
  QString aQStack_1c [4];
  AutoPrint aAStack_18 [8];

  AutoPrint::AutoPrint(aAStack_18,"[ActivityManagerImpl]","writeActivityInfo");
  if (0 < *(int *)(*(int *)(in_r0 + 0x10) + 4)) {
    QString::QString(aQStack_1c,"ActivityInfo");
    DataSaveControl::savePluginsInfo(aQStack_1c,(QMap *)(in_r0 + 0x10));
    QString::~QString(aQStack_1c);
  }
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
