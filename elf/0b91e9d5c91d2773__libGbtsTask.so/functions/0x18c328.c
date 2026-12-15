// 功能：实现 CsrBtSdReadAvailableServicesReqIdleState：查询、读取或获取所需数据；调用 CsrBtSdUtilDLAddFromAddrOnly、__stack_chk_fail、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "GocBtSdRestartServiceSearch"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdReadAvailableServicesReqIdleState
// 地址：0x18c328
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadAvailableServicesReqIdleState(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_1e [2];
  int local_1c;

  puVar3 = (undefined2 *)*param_1;
  uVar5 = *(undefined4 *)(puVar3 + 6);
  uVar1 = *puVar3;
  local_1c = __stack_chk_guard;
  *(undefined2 *)(param_1 + 1) = puVar3[1];
  *(undefined2 *)(param_1 + 0x25) = uVar1;
  param_1[0x23] = uVar5;
  uVar5 = CsrBtSdUtilDLAddFromAddrOnly(param_1,puVar3 + 2);
  iVar2 = __stack_chk_guard;
  param_1[4] = uVar5;
  if (local_1c != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  local_1c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"GocBtSdRestartServiceSearch");
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    *(undefined1 *)((int)param_1 + 6) = 6;
    iVar2 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)((int)param_1 + 6),6);
    *(undefined1 *)((int)param_1 + 6) = 6;
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        *(undefined1 *)(param_1 + 2),2);
  }
  *(undefined1 *)(param_1 + 2) = 2;
  uVar5 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    uVar5 = 0;
    uVar4 = 0;
    do {
      uVar5 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32
                        (uVar5,*(undefined4 *)(param_1[0x21] + uVar4 * 4),auStack_1e);
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < *(ushort *)(param_1 + 0x22));
  }
  CsrBtUtilSdcSearchStart
            (param_1,param_1[0x24],uVar5,*(undefined4 *)(param_1[4] + 8),
             *(undefined4 *)(param_1[4] + 0xc));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
