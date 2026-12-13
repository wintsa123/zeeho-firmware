// 功能：功能未能确认；可见对 getCurUiObj、QWidget::setFocus 的调用。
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
