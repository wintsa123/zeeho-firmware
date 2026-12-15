// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_00440868
// address: 0x440868
// body: available
// range: 0x440868-0x440a7b inclusive
// range: 0x440aa0-0x440aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x440aa0 to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00440868(ushort *param_1)

{
  ushort *puVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 local_24;
  undefined8 local_20;
  long *local_18;
  sockaddr local_10;
  
  puVar1 = param_1 + 0x28;
  do {
    uVar4 = *puVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar3) {
      *(char *)puVar1 = '\x01';
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((char)uVar4 != '\0') {
    return 1;
  }
  iVar5 = socket(2,1,0);
  *(int *)(param_1 + 2) = iVar5;
  if (iVar5 < 0) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    _mmi_vlog(3,"DataLinkTcp",0x1f,"socket failed: %s",pcVar7);
    *(char *)puVar1 = '\0';
    return 0;
  }
  local_24 = 1;
  setsockopt(iVar5,1,2,&local_24,4);
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  local_10.sa_family = 2;
  local_10.sa_data._0_2_ = *param_1 >> 8 | *param_1 << 8;
  local_10.sa_data[10] = '\0';
  local_10.sa_data[0xb] = '\0';
  local_10.sa_data[0xc] = '\0';
  local_10.sa_data[0xd] = '\0';
  iVar5 = bind(*(int *)(param_1 + 2),&local_10,0x10);
  if (iVar5 < 0) {
    piVar6 = __errno_location();
    uVar4 = *param_1;
    pcVar7 = strerror(*piVar6);
    _mmi_vlog(3,"DataLinkTcp",0x2f,"bind 0.0.0.0:%u failed: %s",uVar4,pcVar7);
  }
  else {
    iVar5 = listen(*(int *)(param_1 + 2),1);
    if (-1 < iVar5) {
      local_20 = 0;
      local_18 = operator_new(0x10);
      *local_18 = (long)&PTR_LAB_0044d6c0;
      local_18[1] = (long)param_1;
                    /* try { // try from 00440950 to 00440953 has its CatchHandler @ 00440a7c */
      std::thread::_M_start_thread(&local_20,&local_18,pthread_create);
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
      if (*(long *)(param_1 + 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      *(undefined8 *)(param_1 + 0x20) = local_20;
      _mmi_vlog(6,"DataLinkTcp",0x44,"TcpServer listening on 0.0.0.0:%u",*param_1);
      return 1;
    }
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    _mmi_vlog(3,"DataLinkTcp",0x37,"listen failed: %s",pcVar7);
  }
  close(*(int *)(param_1 + 2));
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  *(char *)puVar1 = '\0';
  return 0;
}

