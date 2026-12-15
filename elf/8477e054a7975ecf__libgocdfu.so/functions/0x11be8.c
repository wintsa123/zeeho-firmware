// 功能：在互斥锁保护下等待条件变量通知。
// 名称：ThreadMsgHandle
// 地址：0x11be8
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 ThreadMsgHandle(void)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *ppVar2;
  undefined1 *puVar3;

  __mutex = (pthread_mutex_t *)mutex;
  while( true ) {
    pthread_mutex_lock(__mutex);
    puVar3 = cond_read_finish;
    pthread_cond_wait((pthread_cond_t *)cond_read_finish,__mutex);
    if (DAT_00023520 == 1) break;
    ppVar2 = __mutex;
    if (DAT_00023528 != 0) {
      DAT_00023524 = UpgradeSMHandleMsg(&DAT_0002352c);
      iVar1 = smGetState();
      if (iVar1 == 0) {
        sleep(1);
        smStart();
      }
      iVar1 = smGetState();
      if (iVar1 == 8) {
        DAT_00023524 = -0xe;
      }
      iVar1 = smGetState();
      if (iVar1 == 5) {
        DAT_00023570 = 0;
        sleep(3);
        smStart();
      }
      if (DAT_00023524 < 0) goto LAB_00011cae;
      DAT_00023524 = 0;
      DAT_00023528 = 0;
      memset(&DAT_0002352c,0,0x42);
      if (DAT_00023574 != 0) goto LAB_00011cae;
    }
    pthread_mutex_unlock(__mutex);
    __mutex = ppVar2;
  }
  __err_print(&DAT_00012e46,"ThreadMsgHandle timeout");
  DAT_00023524 = -7;
  DAT_00023520 = 0;
  pthread_mutex_unlock(__mutex);
  ppVar2 = __mutex;
LAB_00011cae:
  __log_print(&DAT_00012e46,"ThreadMsgHandle exit:%d, ret:%d\n",DAT_00023574,DAT_00023524,ppVar2,
              puVar3);
  return 0;
}
