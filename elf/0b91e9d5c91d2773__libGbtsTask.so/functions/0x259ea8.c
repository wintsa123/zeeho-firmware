// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 Send_HCI_Reject_Synchronous_Connection、CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "send_dm_sync_connect_ind isesco:%d"，并访问全局量 DAT_0047f340，根据条件分支处理。
// 名称：FUN_00259ea8
// 地址：0x259ea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259ea8(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;

  iVar3 = __stack_chk_guard;
  if (*(int **)(param_1 + 0x24) == (int *)0x0) {
    iVar5 = DAT_0047f340;
  }
  else {
    iVar5 = **(int **)(param_1 + 0x24);
  }
  *(int *)(param_1 + 0x24) = iVar5;
  if (iVar5 == 0) {
    Send_HCI_Reject_Synchronous_Connection(param_3,param_2 + 0xc,8);
    iVar5 = __stack_chk_guard;
    *(undefined1 *)(param_1 + 0x18) = 1;
    if (iVar3 == iVar5) {
      return;
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"send_dm_sync_connect_ind isesco:%d",
                          *(undefined1 *)(param_1 + 0x20));
    }
    iVar5 = *(int *)(param_1 + 0x24);
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    *puVar4 = 0x2c3;
    uVar1 = *(undefined2 *)(iVar5 + 4);
    uVar2 = *(undefined2 *)(iVar5 + 6);
    *(undefined4 *)(puVar4 + 10) = uVar6;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    iVar5 = __stack_chk_guard;
    uVar7 = 0;
    if (*(char *)(param_1 + 0x20) != '\0') {
      uVar7 = 2;
    }
    *(undefined1 *)(puVar4 + 8) = uVar7;
    uVar6 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(puVar4 + 6) = uVar6;
    if (iVar3 == iVar5) {
      DM_SendMessage(puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
