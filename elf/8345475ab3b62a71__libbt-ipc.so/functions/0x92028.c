// 功能：按字节填充内存（memset）。
// 名称：lib_cvsd_plc_init
// 地址：0x92028
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_cvsd_plc_init(void)

{
  memset(&DAT_0017bb70,0,0x664);
  return;
}
