// 功能：实现 __lsan_do_recoverable_leak_check：检查条件或比较数据并返回判断结果；调用 FUN_000e39e4、FUN_000f13a4、FUN_000e3a54，操作全局量 DAT_001899cd、DAT_0058a0d0，根据条件分支处理，返回处理结果。
// 名称：__lsan_do_recoverable_leak_check
// 地址：0xf1744
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __lsan_do_recoverable_leak_check(void)

{
  undefined4 uVar1;

  if (DAT_001899cd == '\0') {
    return 0;
  }
  FUN_000e39e4(&DAT_0058a0d0);
  uVar1 = FUN_000f13a4();
  FUN_000e3a54(&DAT_0058a0d0);
  return uVar1;
}
