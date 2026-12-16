// 功能：实现 _IO_list_unlock：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_41d88d10，操作全局量 DAT_41e62b30、DAT_41e62b2c，根据条件分支处理，包含循环遍历。
// 名称：_IO_list_unlock
// 地址：0x41dc2740
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_list_unlock(void)

{
  bool bVar1;

  DAT_41e62b30 = DAT_41e62b30 + -1;
  if (DAT_41e62b30 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar1 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar1);
    bVar1 = 1 < DAT_41e62b2c;
    DAT_41e62b2c = 0;
    DAT_41e62b34 = 0;
    if (bVar1) {
      DAT_41e62b2c = DAT_41e62b30;
      DAT_41e62b34 = DAT_41e62b30;
      FUN_41d88d10(&DAT_41e62b2c,0x81,1);
      return;
    }
  }
  return;
}
