// 功能：调用 strlen 计算字符串长度。
// 名称：nla_put_string
// 地址：0x17a30
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_string(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_3);
  nla_put(param_1,param_2,sVar1 + 1,param_3);
  return;
}
