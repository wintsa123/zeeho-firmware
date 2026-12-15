// 功能：调用 aws_date_time_day_of_week 并返回其结果。
// 名称：GetDayOfWeek
// 地址：0x3e89a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::GetDayOfWeek(bool) const */

undefined4 __thiscall Aws::Crt::DateTime::GetDayOfWeek(DateTime *this,bool param_1)

{
  undefined4 uVar1;

  uVar1 = aws_date_time_day_of_week(this,param_1);
  return uVar1;
}
