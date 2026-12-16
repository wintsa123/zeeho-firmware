// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<DefaultCRC32CFactory>
// 地址：0x30efdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultCRC32CFactory>::construct<DefaultCRC32CFactory>
          (new_allocator<DefaultCRC32CFactory> *this,DefaultCRC32CFactory *param_1)

{
  construct<DefaultCRC32CFactory>(this,param_1);
  return;
}
