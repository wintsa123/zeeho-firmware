// 功能：通过过程链接表转发对 std::vector::_M_erase_at_end 的调用。
// 名称：_M_erase_at_end
// 地址：0x165544
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_M_erase_at_end
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          Part *param_1)

{
  _M_erase_at_end(this,param_1);
  return;
}
