// 功能：通过过程链接表转发对 GeneralDialog::setBackgroundColor 的调用。
// 名称：setBackgroundColor
// 地址：0xa8f68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void GeneralDialog::setBackgroundColor
               (QRect *param_1,QString *param_2,double param_3,int param_4,bool param_5)

{
  setBackgroundColor(param_1,param_2,param_3,param_4,param_5);
  return;
}
