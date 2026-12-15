// 功能：读取日期的年份：按参数选择 UTC 或本地 tm，取 tm_year 加1900 并截断为16位。
// 名称：aws_date_time_year
// 地址：0x561904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_date_time_year(int param_1,char param_2)

{
  if (param_2 == '\0') {
    param_1 = param_1 + 0xc;
  }
  else {
    param_1 = param_1 + 0x38;
  }
  return (*(uint *)(param_1 + 0x14) & 0xffff) + 0x76c & 0xffff;
}
