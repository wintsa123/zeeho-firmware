// 功能：功能未能确认；可见对 direct_mutex_init、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x33c20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  DAT_000c0c1c = &DAT_000c0c18;
  DAT_000c0c20 = 0;
  DAT_000c0c18 = &DAT_000c0c18;
  direct_mutex_init();
  __aeabi_atexit(&DAT_000c0c00,DirectFB::ClientList::~ClientList,&DAT_000bf528,in_r3);
  return;
}
