// 功能：调用 CsrBtCmDmSmAccessReqMsgSend 发送请求消息。
// 名称：CsrBtCmSmRepairResHandler
// 地址：0x1a3140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmRepairResHandler(int *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar9;
  int local_30;
  undefined4 local_2c;
  undefined2 uStack_28;
  int local_24;

  uVar9 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  piVar6 = param_1 + 0x5d;
  iVar7 = *param_1;
  local_24 = __stack_chk_guard;
  CsrMutexLock(piVar6);
  if ((*(short *)(iVar7 + 0xc) == (short)param_1[0x41]) && (*(char *)((int)param_1 + 0x172) != '\0')
     ) {
    CsrMutexUnlock(piVar6);
    uVar2 = (undefined2)param_1[0x67];
    switch(uVar2) {
    case 0x101:
    case 0x107:
      if ((param_1[0x174] == 0) || (iVar8 = *(int *)(param_1[0x174] + 0xc), iVar8 == 0)) {
        CsrGeneralExceptionWithInfo
                  (&DAT_003157dc,0x104,uVar2,"No cmRfcConnElement in CsrBtCmSmRepairResHandler",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x105);
      }
      else if (param_1[0x173] == 3) {
        if (*(char *)(iVar7 + 0xe) == '\0') {
          *(undefined2 *)(param_1 + 0x68) = 0xc;
          *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
          param_1[0x173] = 2;
          CsrBtCmRfcCommonErrorHandler(param_1,iVar8);
        }
        else {
          param_1[0x173] = 0;
          returnAclConnectionElement
                    (param_1,*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),&local_30);
          if ((local_30 == 0) || (-1 < (int)((uint)*(byte *)(local_30 + 0x10) << 0x1c))) {
            *(undefined4 *)(iVar8 + 0x24) = 2;
            CsrBtCmRfcStartInitiateConnection(param_1,iVar8);
          }
          else {
            *(undefined4 *)(iVar8 + 0x24) = 3;
            CsrBtCmDmSmAccessReqMsgSend();
          }
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,0x104,uVar2,param_1[0x173] & 0xffff,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x100);
      }
      break;
    default:
      CsrStateEventExceptionWithInfo
                (&DAT_003157dc,0x104,uVar2,(short)param_1[2],
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                 ,0x154);
      break;
    case 0x109:
      if (param_1[0x186] == 3) {
        iVar8 = param_1[0x184];
        if ((iVar8 == 0) || (iVar5 = *(int *)(iVar8 + 0xc), iVar5 == 0)) {
          CsrGeneralExceptionWithInfo
                    (&DAT_003157dc,0x104,0x109,"No cmL2caConnElement in CsrBtCmSmRepairResHandler",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                     ,299);
        }
        else if (*(char *)(iVar7 + 0xe) == '\0') {
          CsrBtCmL2CaConnectCfmErrorHandler(param_1,iVar8,0xc);
        }
        else {
          uVar1 = *(ushort *)(iVar5 + 0x34);
          uVar9 = *(undefined2 *)(iVar5 + 10);
          uVar2 = *(undefined2 *)(iVar5 + 0xc);
          uVar3 = *(undefined4 *)(iVar5 + 0x30);
          param_1[0x186] = 1;
          uVar3 = CsrMemDup(uVar3,(uint)uVar1 << 1);
          L2CA_AutoConnectReq(0,uVar9,iVar5 + 0x38,uVar2,1,0,0,(uint)uVar1,uVar3);
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,0x104,0x109,param_1[0x186] & 0xffff,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x130);
      }
      break;
    case 0x10f:
      if (param_1[0x1f1] == 2) {
        iVar8 = param_1[0x1eb];
        CsrBtBdAddrToEtherAddr(&local_2c,(undefined4 *)(iVar8 + 4));
        if (*(char *)(iVar7 + 0xe) == '\0') {
          CsrBtCmBnepConnectErrorIndHandler
                    (param_1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),iVar8,1,0,0,
                     local_2c,CONCAT22(uVar9,uStack_28),0xc,0xc);
        }
        else {
          param_1[0x1f1] = 1;
          puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
          iVar7 = param_1[0x1ef];
          *puVar4 = 0x103;
          *(int *)(puVar4 + 2) = iVar7;
          *(undefined4 *)(puVar4 + 4) = local_2c;
          puVar4[6] = uStack_28;
          CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar4);
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,0x104,0x10f,param_1[0x1f1] & 0xffff,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
                   ,0x14d);
      }
    }
  }
  else {
    CsrMutexUnlock(piVar6);
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,0x104,(short)param_1[0x67],(short)param_1[2],
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sc_ssp_handler.c"
               ,0x15c);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
