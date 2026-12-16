// 功能：恒返回 false（借助 AlwaysTrue 防止编译器优化掉条件分支）。
// 名称：AlwaysFalse
// 地址：0xba3da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AlwaysFalse() */

byte testing::internal::AlwaysFalse(void)

{
  byte bVar1;

  bVar1 = AlwaysTrue();
  return bVar1 ^ 1;
}
