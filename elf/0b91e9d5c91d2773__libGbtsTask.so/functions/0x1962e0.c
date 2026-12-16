// 功能：调用 CsrBtCmBnepConnectIndMsgSend 发送指示消息。
// 名称：CsrBtCmBnepCancelConnectReqHandler
// 地址：0x1962e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepCancelConnectReqHandler(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_stack_ffffff80;
  undefined2 uVar8;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined2 uStack_30;
  int local_2c;

  iVar4 = *param_1;
  iVar5 = iVar4 + 2;
  local_2c = __stack_chk_guard;
  CsrBtBdAddrFromEtherAddr(&local_6c,iVar5);
  piVar3 = param_1 + 0x5d;
  local_3c = local_6c;
  uStack_38 = uStack_68;
  CsrMutexLock(piVar3);
  if (*(char *)((int)param_1 + 0x172) != '\0') {
    if ((short)param_1[0x67] == 0x10f) {
      piVar6 = param_1 + 0x18c;
      iVar7 = 0;
      CsrMutexUnlock(piVar3);
      do {
        iVar1 = CsrBtBdAddrEq(piVar6,&local_3c);
        uVar8 = (undefined2)((uint)in_stack_ffffff80 >> 0x10);
        if ((iVar1 != 0) && (piVar6[-1] - 0x1cU < 3)) {
          uVar2 = param_1[iVar7 * 0xc + 0x18b];
          if (0x1b < uVar2) {
            if (uVar2 < 0x1e) {
              *(undefined1 *)((int)param_1 + 0x7c3) = 1;
              CsrBtBdAddrFromEtherAddr(&local_4c,iVar5);
              CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,local_4c,uStack_48,1);
            }
            else if ((uVar2 == 0x1e) && (*(char *)((int)param_1 + iVar7 * 0x30 + 0x63d) == '\0')) {
              CsrBtBdAddrFromEtherAddr(&local_5c,iVar5);
              CsrBtCmDmCancelPageOrDetach(param_1,local_5c,uStack_58);
              CsrBtBdAddrFromEtherAddr(&local_54,iVar5);
              CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,local_54,uStack_50,1);
              *(undefined1 *)((int)param_1 + 0x7c3) = 1;
            }
          }
          if (param_1[0x1f1] == 2) {
            CsrBtBdAddrFromEtherAddr(&local_44,iVar5);
            CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,local_44,uStack_40,1);
            CsrBtCmSmCancelSppRepairInd(param_1);
            CsrBtBdAddrToEtherAddr(&local_34,param_1 + iVar7 * 0xc + 0x18c);
            CsrBtCmBnepConnectErrorIndHandler
                      (param_1,param_1[iVar7 * 0xc + 0x18c],param_1[iVar7 * 0xc + 0x18d],
                       param_1 + iVar7 * 0xc + 0x18b,1,0,0,local_34,CONCAT22(uVar8,uStack_30),3,0xc)
            ;
          }
          goto LAB_00196362;
        }
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 0xc;
      } while (iVar7 != 8);
      goto LAB_00196334;
    }
  }
  CsrMutexUnlock(piVar3);
LAB_00196334:
  CsrBtBdAddrFromEtherAddr(&local_64,iVar5);
  iVar5 = cancelServiceManagerMsg(param_1,0x10f,0,local_64,local_60,0xff,0xffff,&local_4c,&local_44)
  ;
  if (iVar5 != 0) {
    CsrBtCmBnepConnectIndMsgSend
              (param_1,*(undefined2 *)((int)param_1 + 0x7ba),1,*(undefined4 *)(iVar4 + 2),
               *(undefined2 *)(iVar4 + 6),0,0,0,3,0xc);
  }
LAB_00196362:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
