// 功能：实现 CsrBtSdReadServicesReqIdleState：查询、读取或获取所需数据；调用 CsrBtSdUtilDLAddFromAddrOnly、CsrBtGattCentralReq_struct、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdReadServicesReqIdleState
// 地址：0x18d7a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadServicesReqIdleState(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined2 uStack_16;

  iVar4 = __stack_chk_guard;
  puVar5 = (undefined2 *)*param_1;
  uVar6 = *(undefined4 *)(puVar5 + 6);
  uVar1 = *puVar5;
  *(undefined2 *)(param_1 + 1) = puVar5[1];
  *(undefined2 *)(param_1 + 0x25) = uVar1;
  param_1[0x23] = uVar6;
  iVar3 = CsrBtSdUtilDLAddFromAddrOnly(param_1,puVar5 + 2);
  param_1[4] = iVar3;
  iVar2 = __stack_chk_guard;
  if ((param_1[0x23] & 0x1800) == 0x1000) {
    if (iVar4 == __stack_chk_guard) {
      uVar6 = CsrBtGattCentralReq_struct
                        (param_1[0x2e],(*(uint *)(iVar3 + 0x18) & 0xfff) >> 0xb,
                         *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),4,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                            *(undefined1 *)((int)param_1 + 6),6);
      }
      *(undefined1 *)((int)param_1 + 6) = 6;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                            *(undefined1 *)(param_1 + 2),2);
      }
      iVar4 = __stack_chk_guard;
      *(undefined1 *)(param_1 + 2) = 2;
      if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (iVar4 == __stack_chk_guard) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"GocBtSdRestartServiceSearchFull");
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),6);
    }
    *(undefined1 *)((int)param_1 + 6) = 6;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                          *(undefined1 *)(param_1 + 2),2);
    }
    *(undefined1 *)(param_1 + 2) = 2;
    uVar6 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x100,&uStack_16);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar6,uStack_16,1,0,0);
    CsrBtUtilSdrInsertPerformExtendedSearch(uVar6,uStack_16);
    CsrBtUtilSdcSearchStart
              (param_1,param_1[0x24],uVar6,*(undefined4 *)(param_1[4] + 8),
               *(undefined4 *)(param_1[4] + 0xc));
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
