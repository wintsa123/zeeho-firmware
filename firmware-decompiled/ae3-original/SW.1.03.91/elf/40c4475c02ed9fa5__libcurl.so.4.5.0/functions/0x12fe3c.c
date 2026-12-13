// 功能：功能未能确认；可见将 5 写入 param_1 偏移 0x5a0 处的操作。
// rea decompile_all
// name: FUN_0012fe3c
// address: 0x12fe3c
// body: available
// range: 0x12fe3c-0x12ff2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012fe3c(long param_1)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  int local_4;
  
  local_4 = 0;
  cVar2 = FUN_001354ec(param_1 + 0x5b8,param_1);
  if (cVar2 != '\0') {
    if (((*(uint *)(param_1 + 0x5d8) & *(uint *)(param_1 + 0x5dc)) >> 2 & 1) != 0) {
      uVar3 = FUN_0013550c(param_1 + 0x5b8,param_1,0,&local_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (local_4 == 1) {
        *(undefined4 *)(param_1 + 0x5a0) = 5;
      }
    }
    if (local_4 != 0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 0x5d8) & *(uint *)(param_1 + 0x5dc);
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 & 1) == 0) {
        return 0x43;
      }
      if (*(char *)(param_1 + 0x39c) < '\0') {
        puVar4 = *(undefined1 **)(param_1 + 0x210);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_0014e745;
        }
        uVar3 = FUN_00131d54(param_1 + 0x530,"USER %s",puVar4);
        if ((int)uVar3 == 0) {
          *(undefined4 *)(param_1 + 0x5a0) = 7;
          return uVar3;
        }
        return uVar3;
      }
    }
    else if (*(char *)(param_1 + 0x39c) < '\0') {
      uVar3 = FUN_0012f8b0(param_1);
      return uVar3;
    }
  }
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  return 0;
}

