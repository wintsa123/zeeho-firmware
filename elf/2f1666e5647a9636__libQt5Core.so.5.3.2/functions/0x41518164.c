// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_41518164
// 地址：0x41518164
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41518164(void)

{
  long lVar1;

  lVar1 = sysconf(0x95);
  DataMemoryBarrier(0x1f);
  DAT_4178ccd0 = (uint)(0 < lVar1);
  return;
}
