// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x17e788
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator() */

allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> * __thiscall
std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator
          (allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::new_allocator
            ((new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *)this);
  return this;
}
