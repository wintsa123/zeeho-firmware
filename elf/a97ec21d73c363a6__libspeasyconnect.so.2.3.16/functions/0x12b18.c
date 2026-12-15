// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x12b18
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>>::push_back
          (vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>> *this,
          IPCInt32 *param_1)

{
  push_back(this,param_1);
  return;
}
