// 功能：读取日期的秒数：按参数选择 UTC 或本地 tm，返回 tm_sec 的低8位。
// 名称：aws_date_time_second
// 地址：0x561a26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_date_time_second(int param_1,char param_2)

{
  uint *puVar1;

  if (param_2 == '\0') {
    puVar1 = (uint *)(param_1 + 0xc);
  }
  else {
    puVar1 = (uint *)(param_1 + 0x38);
  }
  return *puVar1 & 0xff;
}
