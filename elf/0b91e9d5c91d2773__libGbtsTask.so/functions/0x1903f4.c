// 功能：实现 CsrBtSdRestartServiceSearch：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdcSearchStart，使用字符串 "GocBtSdRestartServiceSearch"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdRestartServiceSearch
// 地址：0x1903f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdRestartServiceSearch(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_1e [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    iVar1 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"GocBtSdRestartServiceSearch");
    iVar1 = ap_is_log_enable();
  }
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    *(undefined1 *)(param_1 + 6) = 6;
    iVar1 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),6);
    *(undefined1 *)(param_1 + 6) = 6;
    iVar1 = ap_is_log_enable();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        *(undefined1 *)(param_1 + 8),2);
  }
  *(undefined1 *)(param_1 + 8) = 2;
  uVar2 = 0;
  if (*(short *)(param_1 + 0x88) != 0) {
    uVar2 = 0;
    uVar3 = 0;
    do {
      uVar2 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32
                        (uVar2,*(undefined4 *)(*(int *)(param_1 + 0x84) + uVar3 * 4),auStack_1e);
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < *(ushort *)(param_1 + 0x88));
  }
  CsrBtUtilSdcSearchStart
            (param_1,*(undefined4 *)(param_1 + 0x90),uVar2,
             *(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
