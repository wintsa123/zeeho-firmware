// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
// 地址：0x15dfb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>
          (new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *this,
          SimpleCredentialsProvider *param_1)

{
  destroy<AlibabaCloud::OSS::SimpleCredentialsProvider>(this,param_1);
  return;
}
