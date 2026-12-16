// 功能：比较两个 DateTime：调用 aws_date_time_diff(this, other)，差值小于 1（即 ≤0）时返回 true。
// 名称：operator<=
// 地址：0x3e8694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::DateTime const&) const */

bool __thiscall Aws::Crt::DateTime::operator<=(DateTime *this,DateTime *param_1)

{
  int iVar1;

  iVar1 = aws_date_time_diff(this,param_1);
  return iVar1 < 1;
}
