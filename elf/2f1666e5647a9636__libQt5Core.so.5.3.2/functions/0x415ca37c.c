// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_415ca338、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178dd84、DAT_4178dd88，根据条件分支处理，返回处理结果。
// 名称：FUN_415ca37c
// 地址：0x415ca37c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_415ca37c(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178dd84 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178dd84), iVar1 != 0)) {
    FUN_415ca338(&DAT_4178dd88);
    DAT_4178dd94 = 0xffffffff;
    __cxa_guard_release(&DAT_4178dd84);
    __aeabi_atexit(&DAT_4178dd88,0x415ca431,&DAT_4178cbf0);
  }
  return &DAT_4178dd88;
}
