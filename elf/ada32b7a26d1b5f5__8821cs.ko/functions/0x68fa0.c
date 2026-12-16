// 功能：读取并返回 param_1 指向的值。
// 名称：ATOMIC_READ
// 地址：0x68fa0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 ATOMIC_READ(undefined4 *param_1)

{
  return *param_1;
}
