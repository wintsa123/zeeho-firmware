// 功能：实现 driver_CsrUartDrvRx：处理相关业务逻辑；调用 driver_get_log_level、fprintf、pthread_mutex_lock、pthread_mutex_unlock、write，使用字符串 "[GOC-D] uart drv rx alread close%s"，并访问全局量 DAT_00135ebc，根据条件分支处理。
// 名称：driver_CsrUartDrvRx
// 地址：0x28284
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrUartDrvRx(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_11;

  if (DAT_00135ebc == '\0') {
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] uart drv rx alread close%s","\n");
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
    uVar3 = DAT_00135ec0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
    if (9000 - DAT_00138688 < uVar3) {
      uVar3 = 9000 - DAT_00138688;
    }
    iVar2 = (*DAT_001386a0)(&DAT_001362cc + DAT_00138688,uVar3);
    DAT_00138688 = DAT_00138688 + iVar2;
    if (8999 < DAT_00138688) {
      DAT_00138688 = 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
    uVar3 = DAT_00135ec0 - iVar2;
    DAT_00135ec0 = uVar3;
    if ((DAT_00131320 & 1) == 0) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] RESCHEDULE\n%s","");
      }
      DAT_00131320 = DAT_00131320 | 1;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
    if (bVar1) {
      local_11 = 0;
      write(DAT_00138694,&local_11,1);
    }
    if (uVar3 != 0) {
      (**(code **)(g_profile_func + 0x70))(DAT_0013132c);
    }
  }
  return;
}
