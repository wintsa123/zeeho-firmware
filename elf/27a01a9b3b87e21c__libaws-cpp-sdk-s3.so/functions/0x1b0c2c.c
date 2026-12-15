// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Http::ServiceSpecificParameters>
// 地址：0x1b0c2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::
destroy<Aws::Http::ServiceSpecificParameters>
          (new_allocator<Aws::Http::ServiceSpecificParameters> *this,
          ServiceSpecificParameters *param_1)

{
  destroy<Aws::Http::ServiceSpecificParameters>(this,param_1);
  return;
}
