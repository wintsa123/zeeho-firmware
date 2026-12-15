// 功能：SetupViewImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa4b74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::qt_metacast(char const*) */

SetupViewImpl * __thiscall SetupViewImpl::qt_metacast(SetupViewImpl *this,char *param_1)

{
  SetupViewImpl *pSVar1;
  int iVar2;

  pSVar1 = (SetupViewImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupViewImpl");
    if (iVar2 != 0) {
      pSVar1 = (SetupViewImpl *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
