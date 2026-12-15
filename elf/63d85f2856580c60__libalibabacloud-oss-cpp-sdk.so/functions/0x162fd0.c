// 功能：通过过程链接表转发对 std::__atomic_base::operator= 的调用。
// 名称：operator=
// 地址：0x162fd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::__atomic_base<bool>::operator=(__atomic_base<bool> *this,bool param_1)

{
  operator=(this,param_1);
  return;
}
