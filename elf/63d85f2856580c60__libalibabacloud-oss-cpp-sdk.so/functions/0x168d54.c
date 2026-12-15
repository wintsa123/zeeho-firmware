// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::thread>
// 地址：0x168d54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::thread>::destroy<std::thread>
          (new_allocator<std::thread> *this,thread *param_1)

{
  destroy<std::thread>(this,param_1);
  return;
}
