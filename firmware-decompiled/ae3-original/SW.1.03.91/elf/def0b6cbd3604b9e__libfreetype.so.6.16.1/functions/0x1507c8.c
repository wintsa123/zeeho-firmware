// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_001507c8
// address: 0x1507c8
// body: available
// range: 0x1507c8-0x15085b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001507c8(long param_1,int param_2,char param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ushort uVar4;
  long lVar5;
  ushort uVar6;
  
  if (*(long *)(param_1 + 0x98) == 0) {
    lVar5 = *(long *)(param_1 + 0x38);
    *(long *)(param_1 + 0x90) = lVar5;
    *(long *)(param_1 + 0x98) = lVar5;
    *(long *)(param_1 + 0x38) = lVar5 + 0x40;
  }
  uVar1 = *(ulong *)(param_1 + 0x38);
  if (uVar1 < *(ulong *)(param_1 + 0x30)) {
    lVar5 = *(long *)(param_1 + 0x90);
    *(undefined8 *)(lVar5 + 8) = 0;
    *(ulong *)(lVar5 + 0x10) = uVar1;
    *(undefined8 *)(lVar5 + 0x20) = 0;
    *(undefined8 *)(lVar5 + 0x28) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    uVar4 = (ushort)*(byte *)(param_1 + 0x138);
    if (param_2 == 2) {
      uVar6 = uVar4 | 0x10;
    }
    else {
      uVar6 = uVar4 | 0x28;
      uVar4 = uVar4 | 8;
    }
    lVar3 = *(long *)(param_1 + 0xa0);
    if (param_3 != '\0') {
      uVar4 = uVar6;
    }
    *(ushort *)(lVar5 + 0x18) = uVar4;
    if (lVar3 == 0) {
      *(long *)(param_1 + 0xa0) = lVar5;
    }
    *(int *)(param_1 + 0xa8) = param_2;
    *(undefined2 *)(param_1 + 0x8a) = 1;
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 0x62;
    uVar2 = 1;
  }
  return uVar2;
}

