// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<DefaultAES_CTRFactory>
// 地址：0x2faf54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultAES_CTRFactory>::destroy<DefaultAES_CTRFactory>
          (new_allocator<DefaultAES_CTRFactory> *this,DefaultAES_CTRFactory *param_1)

{
  destroy<DefaultAES_CTRFactory>(this,param_1);
  return;
}
