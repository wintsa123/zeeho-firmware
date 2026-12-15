// 功能：SetupTimeCorrection：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa71bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::qt_metacast(char const*) */

SetupTimeCorrection * __thiscall
SetupTimeCorrection::qt_metacast(SetupTimeCorrection *this,char *param_1)

{
  SetupTimeCorrection *pSVar1;
  int iVar2;

  pSVar1 = (SetupTimeCorrection *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupTimeCorrection");
    if (iVar2 != 0) {
      pSVar1 = (SetupTimeCorrection *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
