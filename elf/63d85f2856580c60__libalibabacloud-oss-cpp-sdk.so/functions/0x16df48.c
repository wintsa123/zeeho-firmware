// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<AlibabaCloud::OSS::HttpRequest>
// 地址：0x16df48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<AlibabaCloud::OSS::HttpRequest>(allocator *param_1)

{
  allocator<AlibabaCloud::OSS::HttpRequest>(param_1);
  return;
}
