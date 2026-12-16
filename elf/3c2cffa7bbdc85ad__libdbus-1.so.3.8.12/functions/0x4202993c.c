// 功能：调用 dbus_malloc0 并返回其结果。
// 名称：FUN_4202993c
// 地址：0x4202993c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x42029948) */

undefined4 FUN_4202993c(void)

{
  undefined4 uVar1;

  uVar1 = dbus_malloc0(0x18);
  return uVar1;
}
