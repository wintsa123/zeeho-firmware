// 功能：setupLabel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa4528
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* setupLabel::qt_metacast(char const*) */

setupLabel * __thiscall setupLabel::qt_metacast(setupLabel *this,char *param_1)

{
  setupLabel *psVar1;
  int iVar2;

  psVar1 = (setupLabel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"setupLabel");
    if (iVar2 != 0) {
      psVar1 = (setupLabel *)QLabel::qt_metacast((char *)this);
      return psVar1;
    }
    psVar1 = this;
  }
  return psVar1;
}
