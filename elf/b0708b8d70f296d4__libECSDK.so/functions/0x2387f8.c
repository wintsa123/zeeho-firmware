// 功能：std：读取 catalogs。
// 名称：get_catalogs
// 地址：0x2387f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_catalogs() */

undefined4 * std::get_catalogs(void)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00374068 & 1;
  if (((DAT_00374068 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00374068), iVar1 != 0)) {
    DAT_0037406c = uVar2;
    DAT_00374070 = uVar2;
    DAT_00374074 = uVar2;
    DAT_00374078 = uVar2;
    DAT_0037407c = uVar2;
    DAT_00374080 = uVar2;
    DAT_00374084 = uVar2;
    DAT_00374088 = uVar2;
    DAT_0037408c = uVar2;
    DAT_00374090 = uVar2;
    __cxa_guard_release(&DAT_00374068);
    __aeabi_atexit(&DAT_0037406c,Catalogs::~Catalogs,&DAT_0032e178);
  }
  return &DAT_0037406c;
}
