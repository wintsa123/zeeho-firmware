// 功能：通过过程链接表转发对 bn_mul_recursive 的调用。
// 名称：bn_mul_recursive
// 地址：0xe7b38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_recursive(void)

{
  bn_mul_recursive();
  return;
}
