// 功能：BT936Control：读取 Instance。
// 名称：getInstance
// 地址：0x30b0c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::getInstance() */

undefined * __thiscall BT936Control::getInstance(BT936Control *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0007f0f8 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    BT936Control((BT936Control *)&DAT_0007f100);
    __cxa_guard_release(&DAT_0007f0f8);
    __aeabi_atexit(&DAT_0007f100,~BT936Control,&DAT_0007f0ec,~BT936Control,this,~BT936Control);
  }
  return &DAT_0007f100;
}
