// 功能：实现 iostream_category：初始化全局对象并登记析构回调；调用 std::iostream_category、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_00375b98、DAT_003633ac，根据条件分支处理，返回处理结果。
// 名称：iostream_category
// 地址：0x28b5d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iostream_category() */

undefined * std::iostream_category(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00375b98 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00375b98), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00375b98);
    __aeabi_atexit(&DAT_003633ac,&LAB_0028b458_1,&DAT_0032e178);
  }
  return &DAT_003633ac;
}
