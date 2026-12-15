// 功能：通过过程链接表转发对 bn_mul_part_recursive 的调用。
// 名称：bn_mul_part_recursive
// 地址：0xe73d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_part_recursive(void)

{
  bn_mul_part_recursive();
  return;
}
