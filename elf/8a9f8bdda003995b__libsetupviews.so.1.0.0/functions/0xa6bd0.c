// 功能：SetupNcmTest：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa6bd0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::qt_metacast(char const*) */

SetupNcmTest * __thiscall SetupNcmTest::qt_metacast(SetupNcmTest *this,char *param_1)

{
  SetupNcmTest *pSVar1;
  int iVar2;

  pSVar1 = (SetupNcmTest *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupNcmTest");
    if (iVar2 != 0) {
      pSVar1 = (SetupNcmTest *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
