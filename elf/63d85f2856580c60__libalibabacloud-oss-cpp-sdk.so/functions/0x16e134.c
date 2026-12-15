// 功能：通过过程链接表转发对 std::vector::_M_erase_at_end 的调用。
// 名称：_M_erase_at_end
// 地址：0x16e134
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::_M_erase_at_end(vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                  *this,ObjectIdentifier *param_1)

{
  _M_erase_at_end(this,param_1);
  return;
}
