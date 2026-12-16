// 功能：实现 CsrBtMapcHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrStateEventExceptionWithInfo、CsrBtMapcFreeDownstreamMessageContents、ObexUtilGetInstIdentifierFromCmUpstreamMessage、ObexUtilCmMsgHandler，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 PTR_Cs…
// 名称：CsrBtMapcHandler
// 地址：0x153134
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcHandler(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  byte local_23;
  short local_22;
  ushort *local_20;
  int local_1c;

  iVar5 = *param_1;
  local_20 = (ushort *)0x0;
  local_1c = __stack_chk_guard;
  local_22 = 0;
  CsrSchedMessageGet(&local_22,&local_20);
  puVar1 = local_20;
  if (local_22 == 300) {
    uVar4 = (uint)*local_20;
    if (uVar4 < 0x1e) {
      iVar2 = (*(code *)(&PTR_CsrBtMapcGetInstanceIdsReqHandler_004664ec)[uVar4])(iVar5,local_20);
      if (iVar2 != 1) goto LAB_0015318c;
      uVar4 = (uint)*puVar1;
    }
    if ((uVar4 - 0x200 & 0xffff) < 3) {
      iVar2 = (**(code **)(&DAT_00466564 + (uVar4 - 0x200) * 4))(iVar5,local_20);
      if (iVar2 != 1) goto LAB_0015318c;
      uVar4 = (uint)*puVar1;
    }
    if ((uVar4 + 0x7e00 & 0xffff) < 2) {
      iVar5 = (**(code **)(&DAT_00466570 + (uVar4 - 0x8200) * 4))(iVar5,local_20);
      if (iVar5 != 1) goto LAB_0015318c;
      uVar4 = (uint)*puVar1;
    }
    CsrStateEventExceptionWithInfo
              (&DAT_00311d20,local_22,uVar4,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_handler.c"
               ,0xa5);
    CsrBtMapcFreeDownstreamMessageContents(local_22,local_20);
    goto LAB_0015318c;
  }
  if (local_22 == -1) goto LAB_0015318c;
  if (local_22 != 0x104) {
    CsrStateEventExceptionWithInfo
              (&DAT_00311d20,local_22,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_handler.c"
               ,0xef);
    goto LAB_0015318c;
  }
  iVar2 = ObexUtilGetInstIdentifierFromCmUpstreamMessage(local_20,&local_23);
  if (iVar2 == 0) {
LAB_001531d2:
    uVar3 = *local_20;
  }
  else {
    if (local_23 == 1) {
      iVar5 = ObexUtilCmMsgHandler(*(undefined4 *)(iVar5 + 0x28),&local_20);
joined_r0x001532b0:
      if (iVar5 != 1) goto LAB_0015318c;
      goto LAB_001531d2;
    }
    if (local_23 != 0xff) {
      if ((local_23 < 2) || (iVar5 = CsrCmnListSearchOffsetUint8(iVar5 + 0x5c,0x28), iVar5 == 0))
      goto LAB_001531d2;
      iVar5 = ObexUtilCmMsgHandler(*(undefined4 *)(iVar5 + 0x2c),&local_20);
      goto joined_r0x001532b0;
    }
    uVar3 = *local_20;
    if (uVar3 == 0x8003) {
      *(char *)(iVar5 + 0x74) = (char)local_20[1];
      goto LAB_0015318c;
    }
    if (uVar3 == 0x8200) {
      *(ushort *)(iVar5 + 0x76) = local_20[1];
      csrBtMapcRegisterMnsRecord(iVar5);
      goto LAB_0015318c;
    }
    if (uVar3 == 0x8109) goto LAB_0015318c;
  }
  CsrStateEventExceptionWithInfo
            ("MAPC - invalid CM message",local_22,uVar3,0,
             "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_handler.c"
             ,0xe2);
  CsrBtCmFreeUpstreamMessageContents(local_22,local_20);
LAB_0015318c:
  CsrPmemFree(local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
