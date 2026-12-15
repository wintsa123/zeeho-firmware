// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<char*,char*>
// 地址：0x959f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<char*>::construct<char*,char*>
          (new_allocator<char*> *this,char **param_1,char **param_2)

{
  construct<char*,char*>(this,param_1,param_2);
  return;
}
