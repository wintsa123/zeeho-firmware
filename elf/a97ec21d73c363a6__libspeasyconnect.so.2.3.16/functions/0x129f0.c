// 功能：通过过程链接表转发对 std::vector::operator= 的调用。
// 名称：operator=
// 地址：0x129f0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>>::operator=
          (vector<service_framework::IPCInt32,std::allocator<service_framework::IPCInt32>> *this,
          vector *param_1)

{
  operator=(this,param_1);
  return;
}
