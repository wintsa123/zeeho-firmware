// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfa6cc、DAT_41bfa6d0，根据条件分支处理，返回处理结果。
// 名称：FUN_41ad54c8
// 地址：0x41ad54c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad54c8(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_41bfa6cc < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfa6d0 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfa6d0), iVar2 == 0)) {
      puVar1 = &DAT_41bfa6c8;
    }
    else {
      DAT_41bfa6c8 = &QHashData::shared_null;
      DAT_41bfa6cc = -1;
      __cxa_guard_release(&DAT_41bfa6d0);
      __aeabi_atexit(&DAT_41bfa6c8,&LAB_41ad5720_1,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfa6c8;
    }
  }
  return puVar1;
}
