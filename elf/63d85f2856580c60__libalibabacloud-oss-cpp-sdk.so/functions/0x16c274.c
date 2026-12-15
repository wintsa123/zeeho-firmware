// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<long,long_const&>
// 地址：0x16c274
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<long>::construct<long,long_const&>
          (new_allocator<long> *this,long *param_1,long *param_2)

{
  construct<long,long_const&>(this,param_1,param_2);
  return;
}
