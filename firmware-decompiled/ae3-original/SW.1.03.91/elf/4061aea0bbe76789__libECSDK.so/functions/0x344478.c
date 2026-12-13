// 功能：功能未能确认；函数体调用了 FUN_0033cca8、FUN_00323bb0。
// rea decompile_all
// name: FUN_00344478
// address: 0x344478
// body: available
// range: 0x344478-0x3445ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00344478(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  *param_2 = 0;
  if ((((*(byte *)(lVar3 + 0xeeb) & 1) == 0) || ((*(uint *)(param_1[0x76] + 0x80) & 0x40003) != 0))
     && (*(long *)(lVar3 + 0xe8) + *(long *)(lVar3 + 0xf8) == 0)) {
    if ((((*(byte *)((long)param_1 + 0x38c) >> 1 & 1) == 0) ||
        ((*(char *)(lVar3 + 0xeea) < '\0' && ((*(uint *)(param_1[0x76] + 0x80) & 3) == 0)))) ||
       (lVar2 = lVar3, *(int *)(lVar3 + 0xe38) == 0xb)) {
      if ((*(byte *)(lVar3 + 0x15b4) >> 2 & 1) == 0) {
        return 0;
      }
      FUN_0033cca8(lVar3,"REFUSED_STREAM, retrying a fresh connect\n");
      *(byte *)(lVar3 + 0x15b4) = *(byte *)(lVar3 + 0x15b4) & 0xfb;
      lVar2 = *param_1;
    }
    FUN_0033cca8(lVar2,"Connection died, retrying a fresh connect\n");
    lVar2 = (*(code *)PTR_strdup_004f1848)(*(undefined8 *)(*param_1 + 0xef0));
    *param_2 = lVar2;
    if (lVar2 == 0) {
      return 0x1b;
    }
    FUN_00323bb0(param_1,1);
    *(byte *)((long)param_1 + 0x38d) = *(byte *)((long)param_1 + 0x38d) | 0x40;
    if (((*(uint *)(param_1[0x76] + 0x80) & 3) != 0) && (*(long *)(lVar3 + 0xf0) != 0)) {
      iVar1 = FUN_00342da8(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      (*(code *)PTR_free_004f1838)(*param_2);
      *param_2 = 0;
      return iVar1;
    }
  }
  return 0;
}

