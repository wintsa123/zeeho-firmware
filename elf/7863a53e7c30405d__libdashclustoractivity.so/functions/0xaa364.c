// 功能：通过过程链接表转发对 platformtheme::setItemFont 的调用。
// 名称：setItemFont
// 地址：0xaa364
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void platformtheme::setItemFont(QString *param_1,int param_2,int param_3)

{
  setItemFont(param_1,param_2,param_3);
  return;
}
