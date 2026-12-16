// 功能：SpVerStrButton：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fed5ac
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::qt_metacast(char const*) */

SpVerStrButton * __thiscall SpVerStrButton::qt_metacast(SpVerStrButton *this,char *param_1)

{
  SpVerStrButton *pSVar1;
  int iVar2;

  pSVar1 = (SpVerStrButton *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpVerStrButton");
    if (iVar2 != 0) {
      pSVar1 = (SpVerStrButton *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
