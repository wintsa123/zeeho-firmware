// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_414ff458、FUN_41501ce4、FUN_41501e34，操作全局量 DAT_4178d500、DAT_4178d4fc，根据条件分支处理，返回处理结果。
// 名称：FUN_415013f0
// 地址：0x415013f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_415013f0(void)

{
  int iVar1;
  undefined4 uVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d500 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d500), iVar1 != 0)) {
    if (DAT_4178d4fc == 0) {
      DAT_4178d4fc = FUN_414ff458();
    }
    uVar2 = FUN_41501ce4(DAT_4178d4fc,DAT_4178d4f8);
    FUN_41501e34(&DAT_4178d504,uVar2);
    DAT_4178d460 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d500);
    __aeabi_atexit(&DAT_4178d504,0x414fefc5,&DAT_4178cbf0);
  }
  return &DAT_4178d504;
}
