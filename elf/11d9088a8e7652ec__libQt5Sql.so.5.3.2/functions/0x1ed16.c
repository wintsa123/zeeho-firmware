// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_0001ecd4、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0003d6e8、DAT_0003d6ec，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ed16
// 地址：0x1ed16
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_0001ed16(void)

{
  int iVar1;
  undefined *puVar2;
  byte bVar3;

  if (DAT_0003d6e8 < -1) {
    puVar2 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_0003d6ec & 1;
    if (((DAT_0003d6ec & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0003d6ec), iVar1 != 0)) {
      puVar2 = &DAT_0003d6e0;
      FUN_0001ecd4(&DAT_0003d6e0,bVar3);
      DAT_0003d6e8 = -1;
      __cxa_guard_release(&DAT_0003d6ec);
      __aeabi_atexit(&DAT_0003d6e0,0x1edb9,&DAT_0003d6b4);
    }
    else {
      puVar2 = &DAT_0003d6e0;
    }
  }
  FUN_0001f3c2(puVar2);
  return puVar2;
}
