// 功能：功能未能确认；函数体调用了 FUN_001ef21c、FUN_001ed14c。
// rea decompile_all
// name: FUN_001ef3b8
// address: 0x1ef3b8
// body: available
// range: 0x1ef3b8-0x1ef51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ef3b8(long param_1,long param_2,ulong param_3,undefined8 param_4,code *param_5)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *local_38 [2];
  undefined1 auStack_28 [40];
  
  lVar4 = param_2;
  local_38[0] = param_5;
  while (lVar4 < (long)(param_3 - 1) / 2) {
    lVar3 = (lVar4 + 1) * 0x50;
    cVar2 = FUN_001ef21c(local_38,param_1 + lVar3,param_1 + lVar3 + -0x28);
    lVar3 = (lVar4 + 1) * 2 - (ulong)(cVar2 != '\0');
    FUN_001ed14c(param_1 + lVar4 * 0x28,param_1 + lVar3 * 0x28);
    lVar4 = lVar3;
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar4)) {
    lVar3 = lVar4 + 1;
    lVar5 = lVar4 * 0x28;
    lVar4 = lVar3 * 2 + -1;
    FUN_001ed14c(param_1 + lVar5,param_1 + lVar3 * 0x50 + -0x28);
  }
  pcVar1 = local_38[0];
  FUN_001ed108(auStack_28,param_4);
  while( true ) {
    lVar3 = (lVar4 + -1) / 2;
    lVar5 = param_1 + lVar4 * 0x28;
    if (lVar4 <= param_2) break;
    lVar4 = param_1 + lVar3 * 0x28;
    cVar2 = (*pcVar1)(lVar4,auStack_28);
    if (cVar2 == '\0') break;
    FUN_001ed14c(lVar5,lVar4);
    lVar4 = lVar3;
  }
  FUN_001ed14c(lVar5,auStack_28);
  FUN_001df800(auStack_28);
  return;
}

