// 功能：通过过程链接表转发对 std::function::operator= 的调用。
// 名称：operator=
// 地址：0x163210
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::function<bool(char)>::operator=(function<bool(char)> *this,function *param_1)

{
  operator=(this,param_1);
  return;
}
