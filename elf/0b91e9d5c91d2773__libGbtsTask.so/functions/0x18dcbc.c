// 功能：实现 CsrBtSdDiscoverGattDatabaseReqOtherState：处理相关业务逻辑；调用 CsrCmnListSearch、CsrMessageQueuePush、__stack_chk_fail、CsrBtSdUtilDLAddFromAddrOnly、CsrBtSdGattDbAddSubscriber，使用字符串 "Changing deviceInfo->gattDbState state from %…"，并访问全局量 LAB_0018dd16，按多分支选择处理路径。
// 名称：CsrBtSdDiscoverGattDatabaseReqOtherState
// 地址：0x18dcbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdDiscoverGattDatabaseReqOtherState(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined2 *puVar6;
  int iVar7;

  iVar7 = __stack_chk_guard;
  if (((*(char *)((int)param_1 + 6) != '\r') ||
      (iVar4 = CsrCmnListSearch(param_1 + 5,CsrBtSdUtilCompareBdaddr,*param_1 + 8),
      iVar2 = __stack_chk_guard, iVar4 == 0)) || (param_1[4] != iVar4)) {
    iVar2 = __stack_chk_guard;
    if (iVar7 == __stack_chk_guard) {
      CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
      iVar7 = __stack_chk_guard;
      *param_1 = 0;
      if (iVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
LAB_0018dd16:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (iVar7 != __stack_chk_guard) goto LAB_0018dd16;
  puVar6 = (undefined2 *)*param_1;
  iVar4 = CsrBtSdUtilDLAddFromAddrOnly(param_1,puVar6 + 4);
  sVar5 = puVar6[1];
  iVar7 = *(int *)(iVar4 + 0xc4);
  if (*(char *)(puVar6 + 2) == '\x01') {
    *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | 0x800;
  }
  if (sVar5 == -1) {
    if ((iVar7 == 0) || (*(char *)(iVar7 + 0x40) == '\0')) goto switchD_0018db82_caseD_2;
    param_1[4] = iVar4;
    iVar3 = CsrBtSdGattDbAddSubscriber(iVar7);
  }
  else {
    if (iVar7 == 0) {
      iVar7 = CsrBtSdGattDbAllocateInstance();
      sVar5 = puVar6[1];
      *(int *)(iVar4 + 0xc4) = iVar7;
    }
    param_1[4] = iVar4;
    iVar3 = CsrBtSdGattDbAddSubscriber(iVar7,sVar5);
  }
  if (iVar3 == 0) {
    CsrBtSdSendDiscoverGattDatabaseCfm
              (puVar6[1],*(undefined4 *)(puVar6 + 2),*(undefined4 *)(puVar6 + 4),
               *(undefined4 *)(puVar6 + 6),0,0xb,0xf);
  }
  else {
    uVar1 = puVar6[1];
    *(undefined2 *)(param_1 + 0x25) = *puVar6;
    *(undefined2 *)(param_1 + 1) = uVar1;
    switch(*(undefined1 *)(iVar4 + 200)) {
    case 0:
    case 4:
      if (*(char *)(puVar6 + 10) == -1) {
        iVar4 = *(int *)(puVar6 + 8);
        if (iVar4 == 0) {
          CsrCmnListDeinit(iVar7 + 0x18);
          CsrBtSdGattDbInitiateSearch(param_1,2);
          break;
        }
      }
      else {
        if (*(char *)(puVar6 + 10) == '\0') {
          CsrBtSdSendDiscoverGattDatabaseCfm
                    (uVar1,*(undefined4 *)(puVar6 + 2),*(undefined4 *)(puVar6 + 4),
                     *(undefined4 *)(puVar6 + 6),iVar7,0,0xf);
          break;
        }
        iVar4 = *(int *)(puVar6 + 8);
      }
      iVar4 = CsrBtSdGattDbAddServiceUuid(iVar7,iVar4);
      if (iVar4 == 0) {
        CsrBtSdSendDiscoverGattDatabaseCfm
                  (puVar6[1],*(undefined4 *)(puVar6 + 2),*(undefined4 *)(puVar6 + 4),
                   *(undefined4 *)(puVar6 + 6),iVar7,0,0xf);
      }
      else {
        CsrBtSdGattDbInitiateSearch(param_1,1);
      }
      break;
    case 1:
      if (*(char *)(puVar6 + 10) == -1) {
        iVar3 = *(int *)(puVar6 + 8);
        if (iVar3 == 0) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,
                                "Changing deviceInfo->gattDbState state from %d to %d",
                                *(undefined1 *)(iVar4 + 200),3);
          }
          *(undefined1 *)(iVar4 + 200) = 3;
          CsrCmnListDeinit(iVar7 + 0x18);
          break;
        }
      }
      else {
        if (*(char *)(puVar6 + 10) == '\0') break;
        iVar3 = *(int *)(puVar6 + 8);
      }
      CsrBtSdGattDbAddServiceUuid(iVar7,iVar3);
      break;
    case 5:
      CsrBtSdSendDiscoverGattDatabaseCfm
                (uVar1,*(undefined4 *)(puVar6 + 2),*(undefined4 *)(puVar6 + 4),
                 *(undefined4 *)(puVar6 + 6),iVar7,0,0xf);
    }
  }
switchD_0018db82_caseD_2:
  CsrPmemFree(*(undefined4 *)(puVar6 + 8));
  *(undefined4 *)(puVar6 + 8) = 0;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
