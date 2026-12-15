// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<DefaultCRC32Factory>
// 地址：0x307c94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultCRC32Factory>::construct<DefaultCRC32Factory>
          (new_allocator<DefaultCRC32Factory> *this,DefaultCRC32Factory *param_1)

{
  construct<DefaultCRC32Factory>(this,param_1);
  return;
}
