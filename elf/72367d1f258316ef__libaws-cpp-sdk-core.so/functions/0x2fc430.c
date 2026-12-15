// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<DefaultMD5Factory>
// 地址：0x2fc430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<DefaultMD5Factory>::construct<DefaultMD5Factory>
          (new_allocator<DefaultMD5Factory> *this,DefaultMD5Factory *param_1)

{
  construct<DefaultMD5Factory>(this,param_1);
  return;
}
