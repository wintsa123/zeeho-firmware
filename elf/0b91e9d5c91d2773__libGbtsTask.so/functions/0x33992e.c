// 功能：内嵌驱动 0x18410 driver_CsrUartDrvLowLevelTransportRx，从 9000 字节接收缓冲读取最多请求长度的数据，按可用量限制并处理跨末尾的分段复制。
// 名称：FUN_0033992e
// 地址：0x33992e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x28410。
size_t FUN_0033992e(undefined4 param_1,uint param_2,void *param_3)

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
