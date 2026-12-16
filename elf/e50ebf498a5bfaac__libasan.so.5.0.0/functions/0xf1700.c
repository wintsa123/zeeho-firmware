// 功能：实现 __lsan_do_leak_check：检查条件或比较数据并返回判断结果；调用 FUN_000e39e4、FUN_000f13a4、FUN_000f1bc4、FUN_000e3a54，操作全局量 DAT_001899cd、DAT_0058a0d0，根据条件分支处理。
// 名称：__lsan_do_leak_check
// 地址：0xf1700
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __lsan_do_leak_check(void)

{
  int iVar1;

  if (DAT_001899cd == '\0') {
    return;
  }
  FUN_000e39e4(&DAT_0058a0d0);
  if (DAT_0058a100 == '\0') {
    DAT_0058a100 = '\x01';
    iVar1 = FUN_000f13a4();
    DAT_0058a0cc = (undefined1)iVar1;
    if (iVar1 != 0) {
      FUN_000f1bc4();
    }
  }
  FUN_000e3a54(&DAT_0058a0d0);
  return;
}
