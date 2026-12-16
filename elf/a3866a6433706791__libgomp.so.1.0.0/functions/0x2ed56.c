// 功能：调用 acc_get_device_type 并返回其结果。
// 名称：acc_get_device_type_h_
// 地址：0x2ed56
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 acc_get_device_type_h_(void)

{
  undefined4 uVar1;

  uVar1 = acc_get_device_type();
  return uVar1;
}
