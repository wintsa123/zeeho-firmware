// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::thread,std::thread>
// 地址：0x16ef2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::thread>::construct<std::thread,std::thread>
          (new_allocator<std::thread> *this,thread *param_1,thread *param_2)

{
  construct<std::thread,std::thread>(this,param_1,param_2);
  return;
}
