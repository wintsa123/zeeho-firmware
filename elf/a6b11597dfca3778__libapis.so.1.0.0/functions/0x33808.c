// 功能：OTAControl：读取 Instance。
// 名称：getInstance
// 地址：0x33808
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::getInstance() */

undefined * __thiscall OTAControl::getInstance(OTAControl *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0007f120 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    OTAControl((OTAControl *)&DAT_0007f128);
    __cxa_guard_release(&DAT_0007f120);
    __aeabi_atexit(&DAT_0007f128,~OTAControl,&DAT_0007f0ec,~OTAControl,this,~OTAControl);
  }
  return &DAT_0007f128;
}
