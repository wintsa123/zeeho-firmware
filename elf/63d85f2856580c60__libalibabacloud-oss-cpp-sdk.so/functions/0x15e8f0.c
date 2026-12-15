// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x15e8f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::
destroy<AlibabaCloud::OSS::LifecycleRule>
          (new_allocator<AlibabaCloud::OSS::LifecycleRule> *this,LifecycleRule *param_1)

{
  destroy<AlibabaCloud::OSS::LifecycleRule>(this,param_1);
  return;
}
