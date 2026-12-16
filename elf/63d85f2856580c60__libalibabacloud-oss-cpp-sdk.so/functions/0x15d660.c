// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x15d660
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
     ::_S_relocate(ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
                  allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
