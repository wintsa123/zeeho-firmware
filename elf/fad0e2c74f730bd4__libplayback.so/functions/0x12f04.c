// 功能：通过过程链接表转发对 Parameter::Parameter 的调用。
// 名称：Parameter
// 地址：0x12f04
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

void __thiscall
Parameter::Parameter(Parameter *this,void *param_1,int param_2,bool param_3,bool param_4)

{
  Parameter(this,param_1,param_2,param_3,param_4);
  return;
}
