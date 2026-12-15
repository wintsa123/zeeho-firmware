// 功能：功能未能确认；可见将 0xfa 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_001345e0
// address: 0x1345e0
// body: available
// range: 0x1345e0-0x13471b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001345e0(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  lVar4 = param_1[0xa2];
  lVar6 = *param_1;
  *param_2 = 0;
  if (lVar4 == 0) {
    return 6;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(lVar4 + 0x18));
  iVar2 = *(int *)(lVar4 + 0x20);
  iVar1 = pthread_mutex_unlock(*(pthread_mutex_t **)(lVar4 + 0x18));
  if (iVar2 != 0) {
    FUN_0013437c(param_1);
    if (param_1[0xa0] != 0) {
      FUN_001342e4(param_1 + 0x9e);
      *param_2 = param_1[0xa0];
      return 0;
    }
    if ((*(byte *)((long)param_1 + 0x39c) >> 5 & 1) == 0) {
      pcVar3 = "host";
      uVar5 = 6;
    }
    else {
      pcVar3 = "proxy";
      uVar5 = 5;
    }
    FUN_00113d60(*param_1,"Could not resolve %s: %s",pcVar3,param_1[0x9e]);
    FUN_001342e4(param_1 + 0x9e);
    return uVar5;
  }
  auVar7 = FUN_0010af94(iVar1);
  lVar6 = FUN_0010afdc(auVar7._0_8_,auVar7._8_8_,*(undefined8 *)(lVar6 + 0xfe8),
                       *(undefined8 *)(lVar6 + 0xff0));
  if (lVar6 < 0) {
    lVar6 = 0;
  }
  if (*(int *)(lVar4 + 8) == 0) {
    iVar2 = 1;
  }
  else {
    if (lVar6 < *(long *)(lVar4 + 0x10)) goto LAB_001346d0;
    iVar2 = *(int *)(lVar4 + 8) << 1;
  }
  *(int *)(lVar4 + 8) = iVar2;
LAB_001346d0:
  if (0xfa < *(uint *)(lVar4 + 8)) {
    *(undefined4 *)(lVar4 + 8) = 0xfa;
  }
  *(ulong *)(lVar4 + 0x10) = (ulong)*(uint *)(lVar4 + 8) + lVar6;
  FUN_00126b44(*param_1,(ulong)*(uint *)(lVar4 + 8),1);
  return 0;
}

