// 功能：写入 com_port_name。
// 名称：write_com_port_name
// 地址：0xeb2a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 write_com_port_name(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  uVar2 = config_write(0x2ffccc,param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}
