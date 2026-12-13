// 功能：功能未能确认；记录 DataLinkHttp 日志“http server start timeout”。
// rea decompile_all
// name: FUN_00445b10
// address: 0x445b10
// body: available
// range: 0x445b10-0x445f2f inclusive
// range: 0x445f54-0x445f57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x445f54 to 0x409100 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00445b10(undefined2 *param_1,__time_t *param_2,__time_t *param_3)

{
  char *pcVar1;
  char cVar2;
  __time_t _Var3;
  __time_t _Var4;
  __time_t _Var5;
  __time_t _Var6;
  __time_t _Var7;
  undefined8 uVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  undefined8 *puVar12;
  int *piVar13;
  long lVar14;
  int iVar15;
  long *plVar16;
  undefined8 local_28;
  timespec local_20;
  code *local_10;
  __time_t local_8;
  
  pcVar1 = (char *)(param_1 + 0x2c);
  do {
    cVar2 = *pcVar1;
    cVar9 = '\x01';
    bVar10 = (bool)ExclusiveMonitorPass(pcVar1,0x10);
    if (bVar10) {
      *pcVar1 = '\x01';
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  if (cVar2 != '\0') {
    return 1;
  }
  _Var4 = param_2[3];
  local_10 = *(code **)(param_1 + 0xc);
  _Var5 = *(__time_t *)(param_1 + 0x10);
  *(__time_t *)(param_1 + 0xc) = param_2[2];
  *(__time_t *)(param_1 + 0x10) = _Var4;
  _Var4 = *param_2;
  _Var6 = param_2[1];
  _Var3 = *(__time_t *)(param_1 + 4);
  _Var7 = *(__time_t *)(param_1 + 8);
  *param_2 = local_20.tv_sec;
  param_2[1] = local_20.tv_nsec;
  *(__time_t *)(param_1 + 4) = _Var4;
  *(__time_t *)(param_1 + 8) = _Var6;
  param_2[2] = 0;
  param_2[3] = local_8;
  local_20.tv_sec = _Var3;
  local_20.tv_nsec = _Var7;
  local_8 = _Var5;
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  local_10 = *(code **)(param_1 + 0x1c);
  uVar8 = *(undefined8 *)(param_1 + 0x20);
  _Var4 = *param_3;
  _Var5 = param_3[1];
  *param_3 = local_20.tv_sec;
  param_3[1] = local_20.tv_nsec;
  local_20.tv_sec = *(__time_t *)(param_1 + 0x14);
  local_20.tv_nsec = *(long *)(param_1 + 0x18);
  _Var3 = param_3[2];
  _Var6 = param_3[3];
  *(__time_t *)(param_1 + 0x14) = _Var4;
  *(__time_t *)(param_1 + 0x18) = _Var5;
  param_3[2] = 0;
  param_3[3] = local_8;
  *(__time_t *)(param_1 + 0x1c) = _Var3;
  *(__time_t *)(param_1 + 0x20) = _Var6;
  local_8 = uVar8;
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  puVar12 = operator_new(0x420);
  *puVar12 = &PTR_FUN_004495b0;
  puVar12[3] = &LAB_00441720;
  puVar12[4] = &LAB_00443c80;
  puVar12[6] = 0;
  *(undefined4 *)(puVar12 + 5) = 0xffffffff;
  puVar12[7] = 0;
  puVar12[8] = 0;
  puVar12[9] = 100;
  puVar12[10] = 5;
  puVar12[0xb] = 5;
  puVar12[0xc] = 0;
  puVar12[0xd] = 5;
  puVar12[0xe] = 0;
  puVar12[0xf] = 0;
  puVar12[0x10] = 0;
  puVar12[0x11] = 0x6400000;
  puVar12[0x12] = 0x1e;
  *(undefined4 *)(puVar12 + 0x13) = 0;
  *(undefined1 *)((long)puVar12 + 0x9c) = 0;
  *(undefined1 *)((long)puVar12 + 0x9d) = 0;
  puVar12[0x14] = 0;
  puVar12[0x15] = 0;
  puVar12[0x16] = 0;
  *(undefined4 *)(puVar12 + 0x18) = 0;
  puVar12[0x19] = 0;
  puVar12[0x1a] = puVar12 + 0x18;
  puVar12[0x1b] = puVar12 + 0x18;
  puVar12[0x1c] = 0;
                    /* try { // try from 00445c84 to 00445c87 has its CatchHandler @ 00445f58 */
  FUN_00442050(puVar12 + 0x1d,"application/octet-stream");
  puVar12[0x23] = 0;
  puVar12[0x25] = 0;
  puVar12[0x26] = 0;
  puVar12[0x27] = 0;
  puVar12[0x28] = 0;
  puVar12[0x29] = 0;
  puVar12[0x2a] = 0;
  puVar12[0x2b] = 0;
  puVar12[0x2c] = 0;
  puVar12[0x2d] = 0;
  puVar12[0x2e] = 0;
  puVar12[0x2f] = 0;
  puVar12[0x30] = 0;
  puVar12[0x31] = 0;
  puVar12[0x32] = 0;
  puVar12[0x33] = 0;
  puVar12[0x34] = 0;
  puVar12[0x35] = 0;
  puVar12[0x36] = 0;
  puVar12[0x37] = 0;
  puVar12[0x38] = 0;
  puVar12[0x39] = 0;
  puVar12[0x3a] = 0;
  puVar12[0x3b] = 0;
  puVar12[0x3c] = 0;
  puVar12[0x3d] = 0;
  puVar12[0x3e] = 0;
  puVar12[0x3f] = 0;
  puVar12[0x40] = 0;
  puVar12[0x41] = 0;
  puVar12[0x42] = 0;
  puVar12[0x43] = 0;
  puVar12[0x44] = 0;
  puVar12[0x45] = 0;
  puVar12[0x48] = 0;
  puVar12[0x4c] = 0;
  puVar12[0x50] = 0;
  puVar12[0x54] = 0;
  puVar12[0x58] = 0;
  puVar12[0x5c] = 0;
  puVar12[0x60] = 0;
  puVar12[0x62] = 0;
  puVar12[99] = 0;
  puVar12[100] = 0;
  puVar12[0x65] = 0;
  puVar12[0x66] = 0;
  puVar12[0x67] = 0;
  puVar12[0x75] = &LAB_004418a0;
  puVar12[0x6a] = 0;
  puVar12[0x6e] = 0;
  puVar12[0x72] = 0;
  *(undefined4 *)(puVar12 + 0x74) = 0;
  *(undefined1 *)((long)puVar12 + 0x3a4) = 0;
  *(undefined1 *)((long)puVar12 + 0x3a5) = 0;
  puVar12[0x77] = &LAB_004416a0;
  puVar12[0x78] = &LAB_00441690;
  puVar12[0x79] = puVar12 + 0x7f;
  puVar12[0x7a] = 1;
  puVar12[0x7b] = 0;
  puVar12[0x7c] = 0;
  puVar12[0x7e] = 0;
  puVar12[0x7f] = 0;
  puVar12[0x80] = &LAB_00443c90;
  puVar12[0x82] = &LAB_004416e8;
  puVar12[0x83] = &LAB_004416d8;
  *(undefined4 *)(puVar12 + 0x7d) = 0x3f800000;
  signal(0xd,(__sighandler_t)0x1);
  plVar16 = *(long **)(param_1 + 0x24);
  *(undefined8 **)(param_1 + 0x24) = puVar12;
  if (plVar16 != (long *)0x0) {
    if (*(code **)(*plVar16 + 8) == (code *)&LAB_00411220) {
      FUN_00410c10();
      operator_delete(plVar16,0x420);
      puVar12 = *(undefined8 **)(param_1 + 0x24);
    }
    else {
      (**(code **)(*plVar16 + 8))(plVar16);
      puVar12 = *(undefined8 **)(param_1 + 0x24);
    }
  }
  puVar12[0xb] = 10;
  puVar12[0xc] = 0;
  lVar14 = *(long *)(param_1 + 0x24);
  *(undefined8 *)(lVar14 + 0x68) = 10;
  *(undefined8 *)(lVar14 + 0x70) = 0;
  FUN_00445728(param_1);
  local_28 = 0;
  local_20.tv_sec = (__time_t)operator_new(0x10);
  *(undefined ***)local_20.tv_sec = &PTR_LAB_0044df90;
  *(undefined2 **)(local_20.tv_sec + 8) = param_1;
                    /* try { // try from 00445e18 to 00445e1b has its CatchHandler @ 00445f30 */
  std::thread::_M_start_thread(&local_28,&local_20,pthread_create);
  if ((long *)local_20.tv_sec != (long *)0x0) {
    (**(code **)(*(long *)local_20.tv_sec + 8))();
  }
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  iVar15 = 0x32;
  *(undefined8 *)(param_1 + 0x28) = local_28;
  do {
    lVar14 = *(long *)(param_1 + 0x24);
    if (*(char *)(lVar14 + 0x9c) != '\0') goto LAB_00445e9c;
    local_20.tv_sec = 0;
    local_20.tv_nsec = 10000000;
    do {
      iVar11 = nanosleep(&local_20,&local_20);
      if (iVar11 != -1) break;
      piVar13 = __errno_location();
    } while (*piVar13 == 4);
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  lVar14 = *(long *)(param_1 + 0x24);
LAB_00445e9c:
  if (*(char *)(lVar14 + 0x9c) == '\0') {
    _mmi_vlog(3,"DataLinkHttp",0x75,"http server start timeout");
    *pcVar1 = '\0';
    return 0;
  }
  _mmi_vlog(6,"DataLinkHttp",0x79,"HttpServer listening on 0.0.0.0:%u",*param_1);
  return 1;
}

