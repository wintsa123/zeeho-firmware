// 功能：LoadAnima：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1866f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::qt_metacast(char const*) */

LoadAnima * __thiscall LoadAnima::qt_metacast(LoadAnima *this,char *param_1)

{
  LoadAnima *pLVar1;
  int iVar2;

  pLVar1 = (LoadAnima *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"LoadAnima");
    if (iVar2 != 0) {
      pLVar1 = (LoadAnima *)QWidget::qt_metacast((char *)this);
      return pLVar1;
    }
    pLVar1 = this;
  }
  return pLVar1;
}
