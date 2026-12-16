// 功能：实现 IPC_Disc_ATAPI_StartStopUnit_Handler：初始化、分配或创建对象并建立所需关联；调用 atapiStartStopUnit、atapiRequestSense、__android_log_print、atapiPreventAllowMediumRemoval、closeODDdrv_fd，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_Disc_ATAPI_StartStopUnit_Handler
// 地址：0x1113c
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_StartStopUnit_Handler(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [2];
  char local_3e;
  char local_34;
  char local_33;
  undefined1 auStack_2c [24];

  iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                             *(undefined1 *)(param_1 + 10));
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    atapiRequestSense(0x12,auStack_40);
    if ((((*(short *)(param_1 + 8) == 1) && (*(char *)(param_1 + 10) == '\x02')) &&
        (local_3e == '\x05')) && ((local_34 == 'S' && (local_33 == '\x02')))) {
      __android_log_print(3,"DiscPlayerIPC","[%s][%d] Door is lock!\n",
                          "IPC_Disc_ATAPI_StartStopUnit_Handler",0xa2);
      iVar1 = atapiPreventAllowMediumRemoval(0);
      if (iVar1 == 0) {
        __android_log_print(3,"DiscPlayerIPC","[%s][%d] Door unlock success!\n",
                            "IPC_Disc_ATAPI_StartStopUnit_Handler",0xa5);
        iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                                   *(undefined1 *)(param_1 + 10));
        *(int *)(param_1 + 4) = iVar1;
        if (iVar1 != 0) {
          atapiRequestSense(0x12,auStack_40);
          return 0;
        }
      }
    }
    else {
      iVar1 = atapiStartStopUnit(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
      *(int *)(param_1 + 4) = iVar1;
      if (iVar1 != 0) {
        atapiRequestSense(0x12,auStack_2c);
      }
    }
  }
  if (((*(short *)(param_1 + 8) == 1) && (*(char *)(param_1 + 10) == '\x02')) &&
     (*(int *)(param_1 + 4) == 0)) {
    __android_log_print(3,"DiscPlayerIPC","[%s][%d] closeODDdrv_fd()\n",
                        "IPC_Disc_ATAPI_StartStopUnit_Handler",0xc2);
    closeODDdrv_fd();
  }
  return 0;
}
