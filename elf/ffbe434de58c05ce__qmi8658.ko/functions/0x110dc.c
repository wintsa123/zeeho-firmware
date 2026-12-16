// 功能：将调用转交给 FUN_00010f9e。
// 名称：qmi8658_gyro_enable_set
// 地址：0x110dc
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_gyro_enable_set(void)

{
  FUN_00010f9e(2);
  return;
}
