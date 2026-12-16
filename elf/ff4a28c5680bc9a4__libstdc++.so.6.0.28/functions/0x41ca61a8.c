// 功能：实现 _M_get_mutex：执行同步、等待或加解锁操作；调用 __gnu_cxx::__pool_alloc_base::_M_get_mutex、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41d6928c、DAT_41d692dc，根据条件分支处理，返回处理结果。
// 名称：_M_get_mutex
// 地址：0x41ca61a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool_alloc_base::_M_get_mutex() */

undefined8 * __gnu_cxx::__pool_alloc_base::_M_get_mutex(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41d6928c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41d6928c), iVar1 != 0)) {
    DAT_41d692dc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_41d692e4._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_41d692e4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_41d692dc._0_4_ = 0;
    DAT_41d692ec._0_4_ = 0;
    DAT_41d692ec._4_4_ = DAT_41d692dc._4_4_;
    __cxa_guard_release(&DAT_41d6928c);
  }
  return &DAT_41d692dc;
}
