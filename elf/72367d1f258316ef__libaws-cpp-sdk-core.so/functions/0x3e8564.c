// 功能：构造 DateTime 对象。
// 名称：DateTime
// 地址：0x3e8564
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::DateTime(unsigned long long) */

DateTime * __thiscall Aws::Crt::DateTime::DateTime(DateTime *this,ulonglong param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  this[0x68] = (DateTime)0x1;
  local_18 = (undefined4)param_1;
  uStack_14 = (undefined4)(param_1 >> 0x20);
  aws_date_time_init_epoch_millis(this,this,local_18,uStack_14);
  return this;
}
