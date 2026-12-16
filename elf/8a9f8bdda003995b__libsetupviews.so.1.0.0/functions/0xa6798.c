// 功能：SetupSpekTest：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa6798
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::qt_metacast(char const*) */

SetupSpekTest * __thiscall SetupSpekTest::qt_metacast(SetupSpekTest *this,char *param_1)

{
  SetupSpekTest *pSVar1;
  int iVar2;

  pSVar1 = (SetupSpekTest *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupSpekTest");
    if (iVar2 != 0) {
      pSVar1 = (SetupSpekTest *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
