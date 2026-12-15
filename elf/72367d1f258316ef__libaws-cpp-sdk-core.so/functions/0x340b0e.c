// 功能：DateTime::UnderlyingTimestamp：直接返回对象内保存的原始 high_resolution 时间点值。
// 名称：UnderlyingTimestamp
// 地址：0x340b0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::UnderlyingTimestamp() const */

undefined4 * Aws::Utils::DateTime::UnderlyingTimestamp(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  undefined4 uVar1;

  uVar1 = in_r1[1];
  *in_r0 = *in_r1;
  in_r0[1] = uVar1;
  return in_r0;
}
