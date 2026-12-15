// 功能：调用 FUN_000162fc 并返回其结果。
// 名称：d_func
// 地址：0x15848
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::d_func() */

undefined4 __thiscall SystemStartup::d_func(SystemStartup *this)

{
  undefined4 uVar1;

  uVar1 = FUN_000162fc(this + 8);
  return uVar1;
}
