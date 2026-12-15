// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<unsigned_int,unsigned_int_const&>
// 地址：0x15dc30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<unsigned_int>::construct<unsigned_int,unsigned_int_const&>
          (new_allocator<unsigned_int> *this,uint *param_1,uint *param_2)

{
  construct<unsigned_int,unsigned_int_const&>(this,param_1,param_2);
  return;
}
