// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d188、DAT_4178d18c，根据条件分支处理，返回处理结果。
// 名称：FUN_414d9afc
// 地址：0x414d9afc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414d9afc(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_4178d188 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d18c << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d18c), iVar2 == 0)) {
      puVar1 = &DAT_4178d184;
    }
    else {
      DAT_4178d184 = QArrayData::shared_null;
      DAT_4178d188 = -1;
      __cxa_guard_release(&DAT_4178d18c);
      __aeabi_atexit(&DAT_4178d184,0x414d9fc5,&DAT_4178cbf0);
      puVar1 = &DAT_4178d184;
    }
  }
  return puVar1;
}
