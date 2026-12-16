// 功能：实现 CsrBtScCancelQueuedAuthoriseReq：处理相关业务逻辑；调用 CsrMessageQueuePop、__stack_chk_fail、CsrMessageQueuePush、CsrBtBdAddrEq、CsrBtCmScDmAuthoriseRes，操作全局量 LAB_001836ce，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScCancelQueuedAuthoriseReq
// 地址：0x183688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCancelQueuedAuthoriseReq(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short local_36;
  short *local_34;
  undefined4 local_30;
  int local_2c;

  iVar4 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
LAB_001836ce:
  do {
    iVar3 = CsrMessageQueuePop(param_1 + 0x24,&local_36,&local_34);
    psVar1 = local_34;
    while( true ) {
      iVar2 = __stack_chk_guard;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x24) = local_30;
        if (local_2c != iVar2) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(iVar4);
        }
        return;
      }
      local_34 = psVar1;
      if (((iVar4 != 0) || (local_36 != 4)) || (*psVar1 != 0x3c7)) {
        CsrMessageQueuePush(&local_30,local_36,psVar1);
        goto LAB_001836ce;
      }
      iVar3 = CsrBtBdAddrEq(psVar1 + 6,param_1 + 0x48);
      if (iVar3 == 0) break;
      iVar4 = 1;
      CsrBtCmScDmAuthoriseRes
                (*(undefined4 *)(psVar1 + 6),*(undefined4 *)(psVar1 + 8),(char)psVar1[10],0,
                 psVar1[3],psVar1[2],(char)psVar1[4]);
      iVar3 = CsrMessageQueuePop(param_1 + 0x24,&local_36,&local_34);
      psVar1 = local_34;
    }
    CsrMessageQueuePush(&local_30,local_36,local_34);
  } while( true );
}
