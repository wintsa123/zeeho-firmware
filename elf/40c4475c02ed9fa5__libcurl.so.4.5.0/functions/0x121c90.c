// 功能：功能未能确认；函数体调用了 FUN_001251b0、FUN_00120970。
// rea decompile_all
// name: FUN_00121c90
// address: 0x121c90
// body: available
// range: 0x121c90-0x121db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00121c90(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  *param_2 = 0;
  if (((*(byte *)(lVar3 + 0xf23) >> 1 & 1) == 0) ||
     ((*(uint *)(param_1[0x78] + 0x80) & 0x40003) != 0)) {
    lVar2 = *(long *)(lVar3 + 0x100) + *(long *)(lVar3 + 0x110);
    if (((lVar2 != 0) || ((*(byte *)((long)param_1 + 0x39c) >> 1 & 1) == 0)) ||
       ((((*(byte *)(lVar3 + 0xf23) & 1) != 0 && ((*(uint *)(param_1[0x78] + 0x80) & 3) == 0)) ||
        (*(int *)(lVar3 + 0xe70) == 0xb)))) {
      if ((*(byte *)(lVar3 + 0x1594) >> 2 & 1) == 0) {
        return 0;
      }
      if (lVar2 != 0) {
        return 0;
      }
      *(byte *)(lVar3 + 0x1594) = *(byte *)(lVar3 + 0x1594) & 0xfb;
    }
    lVar2 = (*(code *)PTR_strdup_00161b30)(*(undefined8 *)(lVar3 + 0xf28));
    *param_2 = lVar2;
    if (lVar2 == 0) {
      return 0x1b;
    }
    FUN_001251b0(param_1,1);
    *(byte *)((long)param_1 + 0x39d) = *(byte *)((long)param_1 + 0x39d) | 0x20;
    if (((*(uint *)(param_1[0x78] + 0x80) & 3) != 0) && (*(long *)(lVar3 + 0x108) != 0)) {
      iVar1 = FUN_00120970(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      (*(code *)PTR_free_00161b20)(*param_2);
      *param_2 = 0;
      return iVar1;
    }
  }
  return 0;
}

