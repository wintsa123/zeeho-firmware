// 功能：实现 CsrBtSppInitStateSppCancelConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrMessageQueuePop、CsrMessageQueuePush、__stack_chk_fail、CsrBtPortParDefault、CsrPmemAlloc，操作全局量 LAB_00182e16，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSppInitStateSppCancelConnectReqHandler
// 地址：0x182d9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppInitStateSppCancelConnectReqHandler(short *param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  short local_42;
  short *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  psVar4 = param_1 + 0x24;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  local_2c = __stack_chk_guard;
  local_3c = 0;
  do {
    iVar2 = CsrMessageQueuePop(psVar4,&local_42,&local_40);
    if (iVar2 == 0) goto LAB_00182e16;
    while ((local_42 != 0x10b || (*local_40 != 0))) {
      CsrMessageQueuePush(&local_3c);
      iVar2 = CsrMessageQueuePop(psVar4,&local_42,&local_40);
      if (iVar2 == 0) {
        iVar2 = CsrMessageQueuePop(&local_3c,&local_42,&local_40);
        while (iVar2 != 0) {
          CsrMessageQueuePush(psVar4,local_42,local_40);
LAB_00182e16:
          iVar2 = CsrMessageQueuePop(&local_3c,&local_42,&local_40);
        }
        if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    CsrBtPortParDefault(&local_38);
    if (param_1[0x11] != 0) {
      param_1[0x11] = param_1[0x11] + -1;
    }
    *param_1 = local_40[1];
    if (*(char *)((int)param_1 + 0xad) != '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(6);
      sVar1 = *param_1;
      puVar3[2] = 0xe;
      *puVar3 = 0x8010;
      puVar3[1] = 0;
      CsrBtSppMessagePut(sVar1,puVar3);
      *(undefined1 *)((int)param_1 + 0xad) = 0;
    }
    FUN_00180260(param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 10),0,0,local_38,
                 uStack_34,(short)uStack_30,7,0xe);
    CsrPmemFree(local_40);
  } while( true );
}
