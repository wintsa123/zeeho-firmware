// 功能：BaseControl：显示 PairInfoInfo。
// 名称：showPairInfoInfo
// 地址：0x41e99388
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showPairInfoInfo(unsigned int) */

void __thiscall BaseControl::showPairInfoInfo(BaseControl *this,uint param_1)

{
  QString aQStack_88 [4];
  AutoPrint aAStack_84 [8];
  char acStack_7c [104];

  AutoPrint::AutoPrint(aAStack_84,"base/basecontrol.cpp","showPairInfoInfo");
  memset(acStack_7c,0,100);
  sprintf(acStack_7c,"%s%d","pass_key: ",param_1);
  QString::QString(aQStack_88,acStack_7c);
  showModuleDialog(this,aQStack_88,0);
  QString::~QString(aQStack_88);
  AutoPrint::~AutoPrint(aAStack_84);
  return;
}
