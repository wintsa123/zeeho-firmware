// 功能：SetupPassWord：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa6ad8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::qt_metacast(char const*) */

SetupPassWord * __thiscall SetupPassWord::qt_metacast(SetupPassWord *this,char *param_1)

{
  SetupPassWord *pSVar1;
  int iVar2;

  pSVar1 = (SetupPassWord *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupPassWord");
    if (iVar2 != 0) {
      pSVar1 = (SetupPassWord *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
