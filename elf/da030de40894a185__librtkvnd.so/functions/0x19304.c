// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 bw_debug、pthread_mutex_lock、write、__errno_location、strerror，使用字符串 "%s data 0x%x total_length 0x%x."，并访问全局量 DAT_000470e8，根据条件分支处理。
// 名称：FUN_00019304
// 地址：0x19304
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint FUN_00019304(int param_1,size_t param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;

  if (param_1 == 0 || param_2 == 0) {
    bw_debug(stdout,"%s data 0x%x total_length 0x%x.","h4_int_transmit_data",param_1,param_2);
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)write_mutex);
  uVar5 = 0;
  do {
    if (DAT_000470e8 == '\0') break;
    uVar2 = write(DAT_00046f70,(void *)(param_1 + uVar5),param_2);
    uVar1 = stdout;
    if (uVar2 == 0xffffffff) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar1,"In %s, error writing to the uart serial port: %s","h4_int_transmit_data",
               pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
      return uVar5;
    }
    if (uVar2 == 0) {
      bw_debug(stdout,"%s, ret %zd","h4_int_transmit_data",0);
      pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
      return uVar5;
    }
    param_2 = param_2 - uVar2 & 0xffff;
    uVar5 = uVar5 + (uVar2 & 0xffff) & 0xffff;
  } while (param_2 != 0);
  pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
  return uVar5;
}
