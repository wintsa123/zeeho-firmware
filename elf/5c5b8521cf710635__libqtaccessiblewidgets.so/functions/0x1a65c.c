// 功能：通过过程链接表转发对 QLineEdit::getTextMargins 的调用。
// 名称：getTextMargins
// 地址：0x1a65c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLineEdit::getTextMargins(int *param_1,int *param_2,int *param_3,int *param_4)

{
  getTextMargins(param_1,param_2,param_3,param_4);
  return;
}
