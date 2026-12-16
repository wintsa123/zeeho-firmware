// 功能：DateTime：执行赋值操作。
// 名称：operator=
// 地址：0x3e87a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(unsigned long long) */

DateTime * __thiscall Aws::Crt::DateTime::operator=(DateTime *this,ulonglong param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = (undefined4)param_1;
  uStack_14 = (undefined4)(param_1 >> 0x20);
  aws_date_time_init_epoch_millis(this,this,local_18,uStack_14);
  this[0x68] = (DateTime)0x1;
  return this;
}
