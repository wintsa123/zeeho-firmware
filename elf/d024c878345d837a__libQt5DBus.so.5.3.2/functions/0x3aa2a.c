// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_00059138、DAT_0005913c，根据条件分支处理，返回处理结果。
// 名称：FUN_0003aa2a
// 地址：0x3aa2a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003aa2a(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_00059138 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_0005913c << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_0005913c), iVar2 == 0)) {
      puVar1 = &DAT_00059134;
    }
    else {
      DAT_00059134 = &QArrayData::shared_null;
      DAT_00059138 = -1;
      __cxa_guard_release(&DAT_0005913c);
      __aeabi_atexit(&DAT_00059134,0x3adf7,&DAT_00058fcc);
      puVar1 = &DAT_00059134;
    }
  }
  return puVar1;
}
