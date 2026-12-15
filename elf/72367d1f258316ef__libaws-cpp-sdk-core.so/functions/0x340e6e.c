// 功能：DateTime::ComputeCurrentTimestampInAmazonFormat：取当前时间并返回其 SecondsWithMSPrecision 表示的带毫秒 epoch 秒数。
// 名称：ComputeCurrentTimestampInAmazonFormat
// 地址：0x340e6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ComputeCurrentTimestampInAmazonFormat() */

undefined4 Aws::Utils::DateTime::ComputeCurrentTimestampInAmazonFormat(void)

{
  undefined4 uVar1;
  DateTime aDStack_18 [16];

  Now(aDStack_18);
  uVar1 = SecondsWithMSPrecision();
  return uVar1;
}
