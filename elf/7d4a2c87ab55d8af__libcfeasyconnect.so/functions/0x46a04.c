// 功能：通过过程链接表转发对 GeneralDialog::setDialogBackground 的调用。
// 名称：setDialogBackground
// 地址：0x46a04
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
GeneralDialog::setDialogBackground(GeneralDialog *this,QRect *param_1,QString *param_2,bool param_3)

{
  setDialogBackground(this,param_1,param_2,param_3);
  return;
}
