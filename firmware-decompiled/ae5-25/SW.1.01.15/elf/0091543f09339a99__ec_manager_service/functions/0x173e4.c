// 功能：获取全局动作处理映射表单例：首次调用时构造该表并注册退出析构，再调用 0x170dc 填充方法表，最后返回表地址。
// 名称：FUN_000173e4
// 地址：0x173e4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined * FUN_000173e4(undefined4 param_1)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002b2dc << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002b2dc), iVar1 != 0)) {
    FUN_00016e40(&DAT_0002b2e4);
    __cxa_guard_release(&DAT_0002b2dc);
    __aeabi_atexit(&DAT_0002b2e4,FUN_000170a8 + 1,&DAT_0002b21c,FUN_000170a8 + 1,param_1,
                   FUN_000170a8 + 1);
  }
  if (DAT_0002b2e0 == '\0') {
    DAT_0002b2e0 = '\x01';
    FUN_000170dc(&DAT_0002b2e4);
  }
  return &DAT_0002b2e4;
}
