// 功能：通过过程链接表转发对 std::vector::operator= 的调用。
// 名称：operator=
// 地址：0x169d68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::operator=
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,
          vector *param_1)

{
  operator=(this,param_1);
  return;
}
