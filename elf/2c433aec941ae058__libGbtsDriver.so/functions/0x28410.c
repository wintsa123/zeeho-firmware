// 功能：实现 driver_CsrUartDrvLowLevelTransportRx：处理相关业务逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、memcpy、write，操作全局量 DAT_00135ebc、DAT_001336a0，根据条件分支处理，返回处理结果。
// 名称：driver_CsrUartDrvLowLevelTransportRx
// 地址：0x28410
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

size_t driver_CsrUartDrvLowLevelTransportRx(undefined4 param_1,uint param_2,void *param_3)

{
  uint uVar1;
  bool bVar2;
  undefined1 local_19;

  if (DAT_00135ebc == '\0') {
    param_2 = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
    uVar1 = DAT_00135ec0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
    if (uVar1 <= param_2) {
      param_2 = uVar1;
    }
    if (9000 - DAT_00138688 < param_2) {
      param_2 = 9000 - DAT_00138688;
    }
    memcpy(param_3,&DAT_001362cc + DAT_00138688,param_2);
    DAT_00138688 = DAT_00138688 + param_2;
    if (8999 < DAT_00138688) {
      DAT_00138688 = 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
    uVar1 = DAT_00135ec0 - param_2;
    bVar2 = (DAT_00131320 & 1) == 0;
    if (bVar2) {
      DAT_00131320 = DAT_00131320 | 1;
    }
    DAT_00135ec0 = uVar1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
    if (bVar2) {
      local_19 = 0;
      write(DAT_00138694,&local_19,1);
    }
    if (uVar1 != 0) {
      (**(code **)(g_profile_func + 0x70))(DAT_0013132c);
    }
  }
  return param_2;
}
