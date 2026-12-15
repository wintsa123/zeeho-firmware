// 功能：把日期时间转换为毫秒时间戳：秒字段乘1000后加上毫秒字段返回。
// 名称：aws_date_time_as_millis
// 地址：0x5618ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

longlong aws_date_time_as_millis(int *param_1)

{
  longlong lVar1;

  lVar1 = FUN_00560408(*param_1,*param_1 >> 0x1f,1,1000,0);
  return lVar1 + (ulonglong)*(ushort *)(param_1 + 1);
}
