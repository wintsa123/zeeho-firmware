// 功能：通过过程链接表转发对 GeneralDialog::setDialogFirstHint 的调用。
// 名称：setDialogFirstHint
// 地址：0xa79f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
GeneralDialog::setDialogFirstHint
          (GeneralDialog *this,QRect *param_1,QString *param_2,int param_3,QString *param_4,
          bool param_5)

{
  setDialogFirstHint(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
