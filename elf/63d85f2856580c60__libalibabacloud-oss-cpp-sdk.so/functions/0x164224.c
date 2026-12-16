// 功能：通过过程链接表转发对 std::chrono::operator- 的调用。
// 名称：operator-
// 地址：0x164224
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::chrono::operator-(chrono *this,duration *param_1,duration *param_2)

{
  operator-(this,param_1,param_2);
  return;
}
