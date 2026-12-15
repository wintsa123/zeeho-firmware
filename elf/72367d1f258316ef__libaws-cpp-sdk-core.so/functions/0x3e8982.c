// 功能：调用 aws_date_time_month_day 并返回其结果。
// 名称：GetDay
// 地址：0x3e8982
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::GetDay(bool) const */

undefined4 __thiscall Aws::Crt::DateTime::GetDay(DateTime *this,bool param_1)

{
  undefined4 uVar1;

  uVar1 = aws_date_time_month_day(this,param_1);
  return uVar1;
}
