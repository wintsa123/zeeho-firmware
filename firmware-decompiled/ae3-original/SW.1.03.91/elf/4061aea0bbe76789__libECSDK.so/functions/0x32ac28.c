// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_0032ac28
// address: 0x32ac28
// body: available
// range: 0x32ac28-0x32ade7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032ac28(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  lVar7 = param_1[0x91];
  lVar9 = *param_1;
  *param_2 = 0;
  if (lVar7 == 0) {
    return 6;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(lVar7 + 0x18));
  iVar1 = *(int *)(lVar7 + 0x20);
  iVar2 = pthread_mutex_unlock(*(pthread_mutex_t **)(lVar7 + 0x18));
  if (iVar1 != 0) {
    lVar9 = param_1[0x91];
    FUN_00346f60(param_1,*(undefined4 *)(lVar9 + 0x48),*(undefined8 *)(lVar9 + 0x50));
    lVar7 = param_1[0x8f];
    *(undefined8 *)(lVar9 + 0x50) = 0;
    if (lVar7 != 0) {
      FUN_0032a920(param_1 + 0x8d,param_1 + 0x91);
      *param_2 = param_1[0x8f];
      return 0;
    }
    if ((*(byte *)((long)param_1 + 0x38c) >> 6 & 1) == 0) {
      pcVar6 = "host";
      uVar8 = 6;
    }
    else {
      uVar8 = 5;
      pcVar6 = "proxy";
    }
    FUN_0033cde0(*param_1,"Could not resolve %s: %s",pcVar6,param_1[0x8d]);
    FUN_0032a920(param_1 + 0x8d,param_1 + 0x91);
    return uVar8;
  }
  auVar10 = FUN_00332af0(iVar2);
  lVar9 = FUN_00332b58(auVar10._0_8_,auVar10._8_8_,*(undefined8 *)(lVar9 + 0xfb0),
                       *(undefined8 *)(lVar9 + 0xfb8));
  uVar4 = *(uint *)(lVar7 + 8);
  if (lVar9 < 0) {
    lVar9 = 0;
  }
  if (uVar4 == 0) {
    uVar5 = 1;
    *(undefined4 *)(lVar7 + 8) = 1;
  }
  else {
    if (*(long *)(lVar7 + 0x10) <= lVar9) {
      uVar4 = uVar4 << 1;
      *(uint *)(lVar7 + 8) = uVar4;
    }
    if (uVar4 < 0xfb) {
      uVar5 = (ulong)uVar4;
    }
    else {
      uVar5 = 0xfa;
      *(undefined4 *)(lVar7 + 8) = 0xfa;
    }
  }
  lVar3 = *param_1;
  *(ulong *)(lVar7 + 0x10) = uVar5 + lVar9;
  FUN_003250e8(lVar3,uVar5,1);
  return 0;
}

