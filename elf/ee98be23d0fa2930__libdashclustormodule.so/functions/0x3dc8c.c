// 功能：BleControl：读取 Instance。
// 名称：getInstance
// 地址：0x3dc8c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::getInstance() */

undefined * __thiscall BleControl::getInstance(BleControl *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000695bc << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    BleControl((BleControl *)&DAT_000695c4);
    __cxa_guard_release(&DAT_000695bc);
    __aeabi_atexit(&DAT_000695c4,~BleControl,&DAT_00068f54,~BleControl,this,~BleControl);
  }
  return &DAT_000695c4;
}
