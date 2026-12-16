// 功能：CfcpControl：读取 Instance。
// 名称：getInstance
// 地址：0x3d8bc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::getInstance() */

undefined * __thiscall CfcpControl::getInstance(CfcpControl *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0007f1f8 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    CfcpControl((CfcpControl *)&DAT_0007f200);
    __cxa_guard_release(&DAT_0007f1f8);
    __aeabi_atexit(&DAT_0007f200,~CfcpControl,&DAT_0007f0ec,~CfcpControl,this,~CfcpControl);
  }
  return &DAT_0007f200;
}
