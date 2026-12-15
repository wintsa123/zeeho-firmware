// 功能：通过过程链接表转发对 __gnu_cxx::__aligned_buffer::_M_addr 的调用。
// 名称：_M_addr
// 地址：0x2fc2d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__aligned_buffer<std::pair<std::thread::id_const,std::thread>>::_M_addr
          (__aligned_buffer<std::pair<std::thread::id_const,std::thread>> *this)

{
  _M_addr(this);
  return;
}
