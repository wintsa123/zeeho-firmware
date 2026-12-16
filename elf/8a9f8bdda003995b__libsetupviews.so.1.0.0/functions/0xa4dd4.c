// 功能：SetupWifiPage：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa4dd4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::qt_metacast(char const*) */

SetupWifiPage * __thiscall SetupWifiPage::qt_metacast(SetupWifiPage *this,char *param_1)

{
  SetupWifiPage *pSVar1;
  int iVar2;

  pSVar1 = (SetupWifiPage *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupWifiPage");
    if (iVar2 == 0) {
      pSVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"SetupPage");
      if (iVar2 != 0) {
        pSVar1 = (SetupWifiPage *)QObject::qt_metacast((char *)this);
        return pSVar1;
      }
      pSVar1 = this + 8;
    }
  }
  return pSVar1;
}
