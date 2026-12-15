// 功能：Api_BtDevice：读取 Instance。
// 名称：getInstance
// 地址：0x39cbc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::getInstance() */

undefined * __thiscall Api_BtDevice::getInstance(Api_BtDevice *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000694d4 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    Api_BtDevice((Api_BtDevice *)&DAT_000694d8);
    __cxa_guard_release(&DAT_000694d4);
    __aeabi_atexit(&DAT_000694d8,~Api_BtDevice,&DAT_00068f54,~Api_BtDevice,this,~Api_BtDevice);
  }
  return &DAT_000694d8;
}
