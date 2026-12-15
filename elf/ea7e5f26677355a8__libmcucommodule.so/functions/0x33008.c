// 功能：DialogControl：读取 Instance。
// 名称：getInstance
// 地址：0x33008
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::getInstance(int) */

undefined * DialogControl::getInstance(int param_1)

{
  int iVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099874 << 0x1f)) &&
     (iVar2 = param_1, iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    DialogControl((DialogControl *)&DAT_0009987c,param_1);
    __cxa_guard_release(&DAT_00099874);
    __aeabi_atexit(&DAT_0009987c,~DialogControl,&DAT_0009983c,~DialogControl,iVar2,~DialogControl);
  }
  return &DAT_0009987c;
}
