// 功能：SetupMicrophoneTest：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa67c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicrophoneTest::qt_metacast(char const*) */

SetupMicrophoneTest * __thiscall
SetupMicrophoneTest::qt_metacast(SetupMicrophoneTest *this,char *param_1)

{
  SetupMicrophoneTest *pSVar1;
  int iVar2;

  pSVar1 = (SetupMicrophoneTest *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupMicrophoneTest");
    if (iVar2 != 0) {
      pSVar1 = (SetupMicrophoneTest *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
