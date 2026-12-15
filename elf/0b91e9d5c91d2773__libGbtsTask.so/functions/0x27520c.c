// 功能：按字节填充内存（memset）。
// 名称：L2CAP_Start
// 地址：0x27520c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026eefe) */
/* WARNING: Removing unreachable block (ram,0x0027522e) */

void L2CAP_Start(void)

{
  memset(mcb,0,0x94);
  return;
}
