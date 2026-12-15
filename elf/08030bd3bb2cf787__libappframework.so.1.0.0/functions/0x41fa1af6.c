// 功能：让当前活动界面重新获得焦点：取当前 UI 对象，非空时调用 QWidget::setFocus。
// 名称：noifytActivityGetFocus
// 地址：0x41fa1af6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::noifytActivityGetFocus() */

void spappframework::ActivityManagerImpl::noifytActivityGetFocus(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = getCurUiObj();
  if (iVar1 == 0) {
    return;
  }
  QWidget::setFocus(iVar1,7,extraout_r2,in_r3);
  return;
}
