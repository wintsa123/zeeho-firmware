// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0045f7e0
// address: 0x45f7e0
// body: available
// range: 0x45f7e0-0x45f88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045f7e0(long param_1,char *param_2,size_t param_3)

{
  int iVar1;
  char *param3;
  char *param4;
  char *param5;
  long lVar2;
  
  if (*(long *)(param_1 + 0xb28) == 0) {
    return -1;
  }
  lVar2 = *(long *)(**(long **)(*(long *)(param_1 + 0xb28) + 0x40) + 0x10);
  if (*(int *)(lVar2 + 0x254) != 0) {
    param3 = (char *)FUN_00425ab4(*(undefined4 *)(lVar2 + 0x28c));
    param4 = (char *)FUN_00425ab4(*(undefined4 *)(lVar2 + 0x268));
    param5 = (char *)FUN_00425be4(*(undefined4 *)(lVar2 + 600),*(undefined4 *)(lVar2 + 0x254));
    iVar1 = snprintf(param_2,param_3,"pairwise_cipher=%s\ngroup_cipher=%s\nkey_mgmt=%s\n",param3,
                     param4,param5);
    if ((-1 < iVar1) && ((ulong)(long)iVar1 < param_3)) {
      return iVar1;
    }
  }
  return 0;
}

