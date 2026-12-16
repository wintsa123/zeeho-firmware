// 功能：通过过程链接表转发对 std::_List_const_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x161c20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator++
          (_List_const_iterator<AlibabaCloud::OSS::CORSRule> *this)

{
  operator++(this);
  return;
}
