// 功能：通过过程链接表转发对 std::error_code::error_code 的调用。
// 名称：error_code
// 地址：0x167044
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::error_code::error_code(error_code *this,int param_1,error_category *param_2)

{
  error_code(this,param_1,param_2);
  return;
}
