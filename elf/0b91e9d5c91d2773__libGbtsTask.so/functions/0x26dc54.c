// 功能：实现 CH_CompletedPackets：处理相关业务逻辑；调用 CsrGeneralWarningWithInfo、CIDME_GetCidcb、dm_acl_is_ble、dm_amp_reserve_credit、CID_SignalNcpInd，使用字符串 "BLUESTACK_WARNING"，并访问全局量 LAB_0026dd08，按多分支选择处理路径。
// 名称：CH_CompletedPackets
// 地址：0x26dc54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_CompletedPackets(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x44);
  if (*(ushort *)(param_1 + 0x34) < param_2) {
    CsrGeneralWarningWithInfo
              (0,0x201,0,"BLUESTACK_WARNING",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/core_stack/hci/blue_stack/l2cap/l2cap_con_handle.c"
               ,0x150);
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  else {
    *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) - (short)param_2;
  }
  if ((iVar5 != 0) && (iVar5 = CIDME_GetCidcb(*(undefined2 *)(iVar5 + 0x14)), iVar5 != 0)) {
    iVar5 = dm_acl_is_ble(*(int *)(iVar5 + 4) + -0x58);
    dm_amp_reserve_credit(param_1 + 0x34,iVar5 != 0);
  }
  while (param_2 != 0) {
    while( true ) {
      puVar6 = *(undefined4 **)(param_1 + 0x44);
      if (puVar6 == (undefined4 *)0x0) {
        iVar5 = *(int *)(param_1 + 0x48);
        if (iVar5 != 0) {
          if (*(ushort *)(iVar5 + 0x1c) < param_2) {
            sVar2 = 0;
          }
          else {
            sVar2 = *(ushort *)(iVar5 + 0x1c) - (short)param_2;
          }
          *(short *)(iVar5 + 0x1c) = sVar2;
        }
        goto LAB_0026dd08;
      }
      uVar4 = (uint)*(ushort *)(puVar6 + 7);
      uVar3 = param_2;
      if (uVar4 <= param_2) {
        uVar3 = uVar4;
      }
      param_2 = param_2 - uVar3 & 0xffff;
      *(short *)(puVar6 + 7) = (short)(uVar4 - uVar3);
      if ((uVar4 - uVar3 & 0xffff) != 0) break;
      iVar5 = CIDME_GetCidcb(*(undefined2 *)(puVar6 + 5));
      if (iVar5 != 0) {
        switch(puVar6[1]) {
        case 1:
          CID_SignalNcpInd();
          break;
        case 2:
        case 3:
          L2CA_DataWriteCfm(iVar5,*(undefined2 *)((int)puVar6 + 0x16),
                            *(undefined2 *)((int)puVar6 + 0x1a),0);
          break;
        case 4:
          if (*(int *)(iVar5 + 0x34) != 0) {
            FLOW_DataWriteComplete(iVar5,puVar6,0);
          }
        }
        CH_EmptyAbortQueue(iVar5,puVar6 + 8,0x821);
      }
      *(undefined4 *)(param_1 + 0x44) = *puVar6;
      CsrPmemFree(puVar6);
      if (param_2 == 0) goto LAB_0026dd08;
    }
  }
LAB_0026dd08:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
