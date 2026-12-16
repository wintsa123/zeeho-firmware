// 功能：logctrl：读取 Instance。
// 名称：getInstance
// 地址：0x30af0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::getInstance() */

undefined * __thiscall logctrl::getInstance(logctrl *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0005cbdc << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    logctrl((logctrl *)&DAT_0005cc14);
    __cxa_guard_release(&DAT_0005cbdc);
    __aeabi_atexit(&DAT_0005cc14,~logctrl,&DAT_0005cb80,~logctrl,this,~logctrl);
  }
  return &DAT_0005cc14;
}
