// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::__cxx11::stringstream>
// 地址：0x15ff70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::stringstream>::destroy<std::__cxx11::stringstream>
          (new_allocator<std::__cxx11::stringstream> *this,stringstream *param_1)

{
  destroy<std::__cxx11::stringstream>(this,param_1);
  return;
}
