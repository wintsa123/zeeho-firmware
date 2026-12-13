// 功能：ActivityManagerImpl：加载 DefaultActivity。
// 名称：loadDefaultActivity
// 地址：0x41f9dca4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::loadDefaultActivity() */

void spappframework::ActivityManagerImpl::loadDefaultActivity(void)

{
  int *in_r0;
  code *pcVar1;
  QString aQStack_14 [4];

  pcVar1 = *(code **)(*in_r0 + 0x40);
  QString::QString(aQStack_14,"/application/lib/activity/default");
  (*pcVar1)();
  QString::~QString(aQStack_14);
  return;
}
