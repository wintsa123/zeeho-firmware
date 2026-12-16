// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QSystemLocale::QSystemLocale、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d44c、DAT_4178d454，根据条件分支处理，返回处理结果。
// 名称：FUN_414fd468
// 地址：0x414fd468
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fd468(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = DAT_4178d44c;
  if ((DAT_4178d44c == (undefined4 *)0x0) && (-2 < DAT_4178d454)) {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d45c << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d45c), iVar2 == 0)) {
      puVar1 = &DAT_4178d458;
    }
    else {
      QSystemLocale::QSystemLocale((QSystemLocale *)&DAT_4178d458,true);
      DAT_4178d458 = &PTR_FUN_41501b78_1_41786bf8;
      DAT_4178d454 = -1;
      __cxa_guard_release(&DAT_4178d45c);
      __aeabi_atexit(&DAT_4178d458,0x414fcf03,&DAT_4178cbf0);
      puVar1 = &DAT_4178d458;
    }
  }
  return puVar1;
}
