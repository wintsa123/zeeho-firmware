// 功能：CommonMessageBox：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x18665c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::qt_metacast(char const*) */

CommonMessageBox * __thiscall CommonMessageBox::qt_metacast(CommonMessageBox *this,char *param_1)

{
  CommonMessageBox *pCVar1;
  int iVar2;

  pCVar1 = (CommonMessageBox *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CommonMessageBox");
    if (iVar2 != 0) {
      pCVar1 = (CommonMessageBox *)QDialog::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
