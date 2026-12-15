// 功能：读取 TESTBRIDGE_TEST_ONLY 环境变量，未设置时返回空串默认值。
// 名称：FUN_000a5f00
// 地址：0xa5f00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined * FUN_000a5f00(void)

{
  undefined *puVar1;

  puVar1 = (undefined *)testing::internal::posix::GetEnv("TESTBRIDGE_TEST_ONLY");
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_000d785c;
  }
  return puVar1;
}
