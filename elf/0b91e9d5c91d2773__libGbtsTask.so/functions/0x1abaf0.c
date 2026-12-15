// 功能：实现 CsrBtCmL2caDataWriteReqHandler：设置、写入或发送数据；调用 CsrCmnListSearch、CsrMblkDestroy、FUN_001ab770、snprintf、CsrGeneralExceptionWithInfo，使用字符串 "Tx REQ flow control connectind:0x%x violated …"，并访问全局量 DAT_003157dc，根据条件分支处理。
// 名称：CsrBtCmL2caDataWriteReqHandler
// 地址：0x1abaf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDataWriteReqHandler(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint param5;
  undefined1 local_51;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;

  puVar5 = (undefined2 *)*param_1;
  local_1c = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,puVar5 + 2);
  if (iVar2 == 0) {
    CsrMblkDestroy(*(undefined4 *)(puVar5 + 6));
    *(undefined4 *)(puVar5 + 6) = 0;
  }
  else {
    puVar6 = *(undefined2 **)(iVar2 + 0xc);
    uVar1 = puVar6[0x14];
    param5 = (uint)(ushort)puVar6[0x15];
    uVar3 = uVar1 + 1;
    uVar4 = uVar3 & 0xffff;
    puVar6[0x14] = (short)uVar3;
    if (uVar4 < param5) {
      FUN_001ab770(*puVar6,*(undefined4 *)(puVar5 + 2),puVar5[8],0);
      uVar4 = (uint)(ushort)puVar6[0x14];
    }
    else {
      if (uVar4 != param5) {
        puVar6[0x14] = uVar1;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        snprintf((char *)&local_50,0x31,"Tx REQ flow control connectind:0x%x violated %d>%d",
                 *(uint *)(puVar6 + 8),(uint)uVar1,param5);
        CsrGeneralExceptionWithInfo
                  (&DAT_003157dc,0x104,*puVar5,&local_50,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_data_handler.c"
                   ,0x15f);
        FUN_001ab770(*puVar6,*(undefined4 *)(puVar5 + 2),puVar5[8],0x15);
        CsrMblkDestroy(*(undefined4 *)(puVar5 + 6));
        *(undefined4 *)(puVar5 + 6) = 0;
        goto LAB_001abb9a;
      }
      puVar6[0x16] = puVar5[8];
    }
    if ((uVar4 == 1) && ((ushort)puVar6[0x36] < 2)) {
      local_51 = 1;
      CsrBtCmPropgateEvent
                (param_1,CsrBtCmPropagateHighPriorityIndStatusEvents,0x8000,0,puVar6 + 0x1c,
                 &local_51);
    }
    L2CA_DataWriteReqEx(puVar5[2],puVar5[4],*(undefined4 *)(puVar5 + 6),puVar5[8]);
  }
LAB_001abb9a:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
