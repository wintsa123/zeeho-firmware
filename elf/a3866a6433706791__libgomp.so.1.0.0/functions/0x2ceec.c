// 功能：返回表达式 (param_1 & 0xfffffffd) == 0 的值。
// 名称：acc_on_device
// 地址：0x2ceec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_on_device(uint param_1)

{
  return (param_1 & 0xfffffffd) == 0;
}
