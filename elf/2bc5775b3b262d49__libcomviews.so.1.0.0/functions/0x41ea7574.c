// 功能：LogLoadHelper：读取 Instance。
// 名称：getInstance
// 地址：0x41ea7574
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* LogLoadHelper::getInstance() */

undefined * __thiscall LogLoadHelper::getInstance(LogLoadHelper *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41f06f74 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    LogLoadHelper((LogLoadHelper *)&DAT_41f06f78);
    __cxa_guard_release(&DAT_41f06f74);
    __aeabi_atexit(&DAT_41f06f78,~LogLoadHelper,&DAT_41f06f68,~LogLoadHelper,this,~LogLoadHelper);
  }
  return &DAT_41f06f78;
}
