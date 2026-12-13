// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012bab0
// address: 0x12bab0
// body: available
// range: 0x12bab0-0x12bba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012bab0(long param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  size_t __n;
  
  __n = (size_t)param_3;
  if (((long)(__n + *(long *)(param_1 + 0x2d40)) < *(long *)(param_1 + 0x2d50)) ||
     (iVar1 = FUN_0012ba0c(param_1,__n), iVar1 == 0)) {
    lVar3 = *(long *)(param_1 + 0x2d48);
    if (lVar3 < (long)(__n + *(long *)(param_1 + 0x2d40))) {
      iVar2 = FUN_0012e8bc(*(long *)(param_1 + 0x2d38) + lVar3,1,
                           __n - (lVar3 - *(long *)(param_1 + 0x2d40)),param_1);
      iVar1 = param_3 - ((int)*(long *)(param_1 + 0x2d48) - (int)*(undefined8 *)(param_1 + 0x2d40));
      if (iVar1 != iVar2) {
        FUN_0012b2d0(param_1,"Error : psf_fread returned short count.\n");
        return iVar2;
      }
      *(long *)(param_1 + 0x2d48) = *(long *)(param_1 + 0x2d48) + (long)iVar1;
    }
    memcpy(param_2,(void *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40)),__n);
    *(size_t *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + __n;
  }
  else {
    param_3 = 0;
  }
  return param_3;
}

