// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<void*,void*>
// 地址：0x302ca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<void*>::construct<void*,void*>
          (new_allocator<void*> *this,void **param_1,void **param_2)

{
  construct<void*,void*>(this,param_1,param_2);
  return;
}
