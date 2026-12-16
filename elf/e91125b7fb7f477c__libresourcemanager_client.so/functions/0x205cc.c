// 功能：通过过程链接表转发对 std::vector::at 的调用。
// 名称：at
// 地址：0x205cc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::at
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1)

{
  at(this,param_1);
  return;
}
