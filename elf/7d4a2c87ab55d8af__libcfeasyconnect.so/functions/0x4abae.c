// 功能：DashTheme01::clickDown：调用成员 +0x238 所指对象的 +0x30 虚函数（下键动作），返回 1。
// 名称：clickDown
// 地址：0x4abae
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickDown() */

undefined4 __thiscall DashTheme01::clickDown(DashTheme01 *this)

{
  (**(code **)(**(int **)(this + 0x238) + 0x30))();
  return 1;
}
