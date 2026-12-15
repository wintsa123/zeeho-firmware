// 功能：atomic_flag：清除内容。
// 名称：clear
// 地址：0x41c9ae54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41c9ae7e) */
/* std::__atomic0::atomic_flag::clear(std::memory_order) */

void std::__atomic0::atomic_flag::clear(undefined1 *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_41d6918c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar1);
  }
  *param_1 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_41d6918c);
  return;
}
