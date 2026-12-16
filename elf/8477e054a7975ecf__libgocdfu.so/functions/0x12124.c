// 功能：实现 BtDFU：处理相关业务逻辑；调用 send_version_date、smSetUpgradeFilePath、sleep、bt_serial_open、UpgradeHostSetSerialHandle，操作全局量 DAT_00023578、DAT_0002351c，根据条件分支处理，返回处理结果。
// 名称：BtDFU
// 地址：0x12124
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

int BtDFU(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  send_version_date();
  iVar1 = smSetUpgradeFilePath();
  if (iVar1 < 0) {
    return iVar1;
  }
  sleep(2);
  DAT_00023578 = bt_serial_open(param_1,param_4,0x42);
  if (DAT_00023578 < 1) {
    iVar1 = -99;
  }
  else {
    UpgradeHostSetSerialHandle();
    DAT_0002351c = get_time_s();
    pthread_mutex_init((pthread_mutex_t *)mutex,(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)cond_read_finish,(pthread_condattr_t *)0x0);
    iVar1 = pthread_create(&thread_read_id,(pthread_attr_t *)0x0,ThreadComRead,(void *)0x0);
    if (((iVar1 == 0) &&
        (iVar1 = pthread_create(&thread_handle_id,(pthread_attr_t *)0x0,ThreadMsgHandle,(void *)0x0)
        , iVar1 == 0)) &&
       (iVar1 = pthread_create(&thread_timeout_id,(pthread_attr_t *)0x0,ThreadUpgradeTimeout,
                               (void *)0x0), iVar1 == 0)) {
      smStart();
      pthread_join(thread_handle_id,(void **)0x0);
      pthread_join(thread_read_id,(void **)0x0);
      pthread_cancel(thread_timeout_id);
      pthread_join(thread_timeout_id,(void **)0x0);
      DAT_0002351c = iVar1;
      DAT_00023574 = iVar1;
      pthread_mutex_destroy((pthread_mutex_t *)mutex);
      pthread_cond_destroy((pthread_cond_t *)cond_read_finish);
      bt_serial_close(DAT_00023578);
      iVar1 = DAT_00023524;
    }
    else {
      iVar1 = -2;
    }
  }
  smReset();
  return iVar1;
}
