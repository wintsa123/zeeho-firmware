// 功能：对单个标签调用 IsValidDnsLabel 后取反，返回“不是合法 DNS 标签”的布尔值。
// 名称：FUN_0033e7ac
// 地址：0x33e7ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_0033e7ac(undefined4 param_1,string *param_2)

{
  byte bVar1;

  bVar1 = Aws::Utils::IsValidDnsLabel(param_2);
  return bVar1 ^ 1;
}
