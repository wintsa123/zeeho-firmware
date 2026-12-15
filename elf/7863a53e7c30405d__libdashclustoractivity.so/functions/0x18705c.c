// 功能：SetMessageBox：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18705c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::qt_metacast(char const*) */

SetMessageBox * __thiscall SetMessageBox::qt_metacast(SetMessageBox *this,char *param_1)

{
  SetMessageBox *pSVar1;
  int iVar2;

  pSVar1 = (SetMessageBox *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetMessageBox");
    if (iVar2 != 0) {
      pSVar1 = (SetMessageBox *)QObject::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
