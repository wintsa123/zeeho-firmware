// 功能：实现 CsrBtCmL2caDataResHandler：处理相关业务逻辑；调用 CsrCmnListSearch、L2CA_DataReadRsp、L2CA_BusyReq、CsrGeneralExceptionWithInfo、CsrBtCmL2caRestoreRxQueue，使用字符串 "Rx RSP flow control violated"，并访问全局量 LAB_001abad2，根据条件分支处理。
// 名称：CsrBtCmL2caDataResHandler
// 地址：0x1ab9f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDataResHandler(int *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar4 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar6 + 4);
  if ((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 0xc), iVar4 == 0)) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
    goto LAB_001abad2;
  }
  if (*(char *)(iVar4 + 0x2e) != '\0') {
    sVar5 = *(short *)(iVar4 + 0x20);
    if (sVar5 == 0) {
      if ((*(char *)(iVar4 + 0x26) != '\0') &&
         (*(ushort *)(iVar4 + 0x1c) < *(ushort *)(iVar4 + 0x1e))) goto LAB_001aba82;
    }
    else {
      uVar1 = *(ushort *)(iVar4 + 0x22);
      uVar2 = *(undefined2 *)(iVar6 + 4);
      *(short *)(iVar4 + 0x20) = sVar5 + -1;
      if (uVar1 < (ushort)(sVar5 - 1U)) {
        sVar5 = 0;
      }
      else {
        sVar5 = uVar1 - (sVar5 - 1U);
      }
      *(ushort *)(iVar4 + 0x22) = uVar1 - sVar5;
      L2CA_DataReadRsp(uVar2);
      if (((*(char *)(iVar4 + 0x26) != '\0') && (*(short *)(iVar4 + 0x20) == 0)) &&
         (*(ushort *)(iVar4 + 0x1c) < *(ushort *)(iVar4 + 0x1e))) {
LAB_001aba82:
        *(undefined1 *)(iVar4 + 0x26) = 0;
        L2CA_BusyReq(*(undefined2 *)(iVar6 + 4));
      }
    }
  }
  sVar5 = 0;
  if (*(short *)(iVar4 + 0x24) != 0) {
    CsrGeneralExceptionWithInfo
              (&DAT_003157dc,0x104,0x22e,"Rx RSP flow control violated",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_data_handler.c"
               ,0x130);
    sVar5 = *(short *)(iVar4 + 0x24);
  }
  iVar6 = __stack_chk_guard;
  *(short *)(iVar4 + 0x24) = sVar5 + 1;
  if (iVar3 == iVar6) {
    CsrBtCmL2caRestoreRxQueue(param_1,iVar4);
    return;
  }
LAB_001abad2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
