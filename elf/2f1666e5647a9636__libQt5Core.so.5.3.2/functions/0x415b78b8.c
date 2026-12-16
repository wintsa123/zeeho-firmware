// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_415b7870、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178dd58、DAT_4178dd5c，根据条件分支处理，返回处理结果。
// 名称：FUN_415b78b8
// 地址：0x415b78b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_415b78b8(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_4178dd58 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178dd5c << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178dd5c), iVar2 == 0)) {
      puVar1 = &DAT_4178dd44;
    }
    else {
      FUN_415b7870(&DAT_4178dd44);
      DAT_4178dd58 = -1;
      __cxa_guard_release(&DAT_4178dd5c);
      __aeabi_atexit(&DAT_4178dd44,0x415b79cd,&DAT_4178cbf0);
      puVar1 = &DAT_4178dd44;
    }
  }
  return puVar1;
}
