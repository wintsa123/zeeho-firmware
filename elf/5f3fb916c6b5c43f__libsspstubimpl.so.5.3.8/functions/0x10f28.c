// 功能：通过过程链接表转发对 CarPlayAutoTrace::CarPlayAutoTrace 的调用。
// 名称：CarPlayAutoTrace
// 地址：0x10f28
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

void __thiscall
CarPlayAutoTrace::CarPlayAutoTrace
          (CarPlayAutoTrace *this,char *param_1,string *param_2,string *param_3)

{
  CarPlayAutoTrace(this,param_1,param_2,param_3);
  return;
}
