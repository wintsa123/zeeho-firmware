// 功能：通过过程链接表转发对 android::Looper::pushResponse 的调用。
// 名称：pushResponse
// 地址：0x1ae40
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::Looper::pushResponse(Looper *this,int param_1,Request *param_2)

{
  pushResponse(this,param_1,param_2);
  return;
}
