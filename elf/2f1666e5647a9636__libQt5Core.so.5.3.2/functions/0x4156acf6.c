// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d660、DAT_4178d664，根据条件分支处理，返回处理结果。
// 名称：FUN_4156acf6
// 地址：0x4156acf6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156acf6(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d660 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d660), iVar1 != 0)) {
    DAT_4178d664 = QArrayData::shared_null;
    DAT_4178d668 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d660);
    __aeabi_atexit(&DAT_4178d664,0x4156c075,&DAT_4178cbf0);
  }
  return &DAT_4178d664;
}
