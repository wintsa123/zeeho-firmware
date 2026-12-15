// 功能：把日期时间转换为纳秒时间戳：秒字段乘 1e9，加上毫秒字段乘 1e6，返回64位总和。
// 名称：aws_date_time_as_nanos
// 地址：0x561870
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

longlong aws_date_time_as_nanos(int *param_1)

{
  longlong lVar1;
  longlong lVar2;

  lVar1 = FUN_00560408(*param_1,*param_1 >> 0x1f,1,1000000000,0);
  lVar2 = FUN_00560408((short)param_1[1],0,1000,1000000000,0);
  return lVar1 + lVar2;
}
