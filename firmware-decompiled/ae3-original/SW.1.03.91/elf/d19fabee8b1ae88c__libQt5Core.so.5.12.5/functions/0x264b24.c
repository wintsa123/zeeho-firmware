// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_00264b24
// address: 0x264b24
// body: available
// range: 0x264b24-0x264c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00264b24(QByteArray *param_1,long *param_2)

{
  short sVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long local_40;
  long local_38;
  undefined1 auStack_30 [24];
  long *local_18;
  int local_10;
  
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  uVar2 = 0;
  local_40 = *param_2;
  FUN_001945ac();
  iVar4 = *(int *)(local_40 + 4);
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    local_18 = &local_40;
    local_10 = iVar4;
    sVar1 = FUN_00265ed4(&local_18);
    if (sVar1 == 0x58) {
      uVar2 = uVar2 + 1;
    }
    else {
      if (5 < uVar2) goto LAB_00264bdc;
      local_18 = &local_40;
      local_10 = iVar4;
      sVar1 = FUN_00265ed4(&local_18);
      if (sVar1 == 0x2f) break;
      uVar2 = 0;
    }
  }
  if (uVar2 < 6) {
                    /* try { // try from 00264bd8 to 00264beb has its CatchHandler @ 00264ccc */
    QString::append(&local_40,7,".XXXXXX");
  }
LAB_00264bdc:
  FUN_00277e50(&local_18,&local_40,0);
                    /* try { // try from 00264bf8 to 00264bfb has its CatchHandler @ 00264cc4 */
  FUN_00294578(auStack_30,&local_18);
                    /* try { // try from 00264c08 to 00264c0b has its CatchHandler @ 00264c98 */
  FUN_00278118((QByteArray *)&local_38,auStack_30);
  FUN_00254adc(auStack_30);
  FUN_00254adc(&local_18);
  uVar3 = 0;
  uVar2 = *(uint *)(local_38 + 4);
  while (uVar2 != 0) {
    if (*(char *)(local_38 + (int)(uVar2 - 1) + *(long *)(local_38 + 0x10)) == 'X') {
      uVar3 = (ulong)((uint)uVar3 + 1);
    }
    else {
      if (5 < (uint)uVar3) break;
      uVar3 = 0;
    }
    uVar2 = uVar2 - 1;
  }
  QByteArray::operator=(param_1,(QByteArray *)&local_38);
  *(ulong *)(param_1 + 8) = (ulong)uVar2;
  *(ulong *)(param_1 + 0x10) = uVar3;
  FUN_00198484((QByteArray *)&local_38);
  FUN_00198570(&local_40);
  return;
}

