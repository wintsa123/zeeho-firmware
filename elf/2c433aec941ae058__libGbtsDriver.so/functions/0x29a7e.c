// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 pthread_attr_init、pthread_attr_setschedpolicy、pthread_attr_setschedparam、pthread_create、driver_get_log_level，使用字符串 "[GOC-D] bt_open_mct over%s"，并访问全局量 DAT_00143b84，根据条件分支处理。
// 名称：FUN_00029a7e
// 地址：0x29a7e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029a7e(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  pthread_attr_t *unaff_r5;
  sched_param sStack00000014;
  pthread_attr_t pStack00000018;

  pthread_attr_init(unaff_r5);
  sStack00000014.__sched_priority = 0x38;
  pthread_attr_setschedpolicy(unaff_r5,2);
  pthread_attr_setschedparam(unaff_r5,&sStack00000014);
  uVar1 = pthread_create((pthread_t *)&DAT_00143b84,unaff_r5,FUN_00029680 + 1,(void *)0x0);
  if ((uVar1 & 0xff) == 0) {
    uVar1 = pthread_create((pthread_t *)&DAT_00143b84,&pStack00000018,FUN_000293f0 + 1,(void *)0x0);
    if ((uVar1 & 0xff) == 0) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        puVar3 = &DAT_0013135c;
      }
      else {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),"[GOC-D] bt_open_mct over%s","\n");
        puVar3 = &DAT_0013135c;
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),
                "[GOC-D] error (%s:%d): Could not create reader-thread%s",
                "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                ,0x1c5);
        puVar3 = (undefined4 *)0x0;
      }
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (iVar2 < 2) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),
              "[GOC-D] error (%s:%d): Could not create reader-thread%s",
              "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
              ,0x1be);
      puVar3 = (undefined4 *)0x0;
    }
  }
  return puVar3;
}
