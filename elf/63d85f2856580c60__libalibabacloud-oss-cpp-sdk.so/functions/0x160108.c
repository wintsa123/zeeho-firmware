// 功能：通过过程链接表转发对 std::default_delete::operator() 的调用。
// 名称：operator()
// 地址：0x160108
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::default_delete<bool[]>::operator()(default_delete<bool[]> *this,bool *param_1)

{
  operator()(this,param_1);
  return;
}
