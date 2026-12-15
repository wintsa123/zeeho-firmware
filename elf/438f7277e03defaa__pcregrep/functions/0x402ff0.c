// 功能：功能未能确认；可见向文件流写入数据的操作。
// rea decompile_all
// name: FUN_00402ff0
// address: 0x402ff0
// body: available
// range: 0x402ff0-0x4030ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402ff0(long param_1,void *param_2,void *param_3,long param_4)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined1 auStack_4 [4];
  
  if ((0 < DAT_00417938) && (param_1 != 0)) {
    iVar1 = 0;
    while ((param_2 < param_3 && (iVar1 < DAT_00417938))) {
      if (param_4 != 0) {
        fprintf(stdout,"%s-",param_4);
      }
      lVar3 = param_1;
      if (DAT_0041793c != 0) {
        lVar3 = param_1 + 1;
        fprintf(stdout,"%lu-",param_1);
      }
      pvVar2 = (void *)FUN_00402aac(param_2,param_3,auStack_4);
      fwrite(param_2,1,(long)pvVar2 - (long)param_2,stdout);
      param_2 = pvVar2;
      param_1 = lVar3;
      iVar1 = iVar1 + 1;
    }
    DAT_00417940 = 1;
  }
  return;
}

