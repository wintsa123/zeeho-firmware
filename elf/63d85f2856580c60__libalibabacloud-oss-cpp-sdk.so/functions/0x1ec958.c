// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x1ec958
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::LifeCycleTransition>::allocator(std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   const&) */

allocator * std::allocator<AlibabaCloud::OSS::LifeCycleTransition>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
