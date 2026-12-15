// 功能：通过过程链接表转发对 std::__alloc_on_copy 的调用。
// 名称：__alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>
// 地址：0x164c8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>
               (allocator *param_1,allocator *param_2)

{
  __alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>(param_1,param_2);
  return;
}
