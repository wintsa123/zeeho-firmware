// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>
// 地址：0x15ff88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator<AlibabaCloud::OSS::CORSRule>::
     allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>(allocator *param_1)

{
  allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>(param_1);
  return;
}
