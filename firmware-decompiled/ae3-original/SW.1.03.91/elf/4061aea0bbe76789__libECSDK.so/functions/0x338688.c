// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x210 处的操作。
// rea decompile_all
// name: FUN_00338688
// address: 0x338688
// body: available
// range: 0x338688-0x3387a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00338688(long *param_1,int param_2,char param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar2 = *param_1;
  lVar3 = *(long *)(lVar2 + 0x1d0);
  *(byte *)(lVar2 + 0x1210) = *(byte *)(lVar2 + 0x1210) & 0xfd;
  *(byte *)(lVar2 + 0x1230) = *(byte *)(lVar2 + 0x1230) & 0xfd;
  FUN_00345950();
  lVar1 = *(long *)(lVar2 + 0x758);
  param_1[0x8b] = *(long *)(lVar2 + 0x6d0);
  param_1[0x8c] = lVar1;
  if (lVar3 != 0) {
    puVar4 = *(undefined8 **)(lVar3 + 0x210);
    if (puVar4 != (undefined8 *)0x0) {
      (*(code *)PTR_free_004f1838)(*puVar4);
      (*(code *)PTR_free_004f1838)(puVar4);
      *(undefined8 *)(lVar3 + 0x210) = 0;
    }
    FUN_0032cdd8(lVar3 + 0x28);
    if (param_2 != 0) {
      return param_2;
    }
    if ((((param_3 == '\0') && ((*(byte *)((long)param_1 + 0x38d) >> 6 & 1) == 0)) &&
        ((*(byte *)(lVar2 + 0xeec) & 1) == 0)) &&
       ((*(long *)(lVar2 + 0xe8) + *(long *)(lVar2 + 0xf8)) - *(long *)(lVar2 + 0x100) < 1)) {
      FUN_0033cde0(lVar2,"Empty reply from server");
      return 0x34;
    }
  }
  return 0;
}

