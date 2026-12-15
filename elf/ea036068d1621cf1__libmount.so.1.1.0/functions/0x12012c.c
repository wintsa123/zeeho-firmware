// 功能：功能未能确认；可见对 mnt_context_switch_target_ns、mnt_context_is_nocanonicalize 的调用。
// rea decompile_all
// name: FUN_0012012c
// address: 0x12012c
// body: available
// range: 0x12012c-0x12023b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0012012c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  void *__ptr;
  long lVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  
  lVar3 = mnt_context_switch_target_ns();
  if (lVar3 == 0) {
    return 0xffffec6f;
  }
  iVar1 = mnt_context_is_nocanonicalize(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0011b668(param_3,auStack_80);
    if ((iVar1 == 0) && ((local_70 & 0xf000) == 0x4000)) {
      lVar4 = mnt_context_get_cache(param_1);
      __ptr = (void *)mnt_resolve_path(param_3,lVar4);
      if (__ptr != (void *)0x0) {
        FUN_0011e16c(param_1,&DAT_0011d848,__ptr);
      }
      goto LAB_001201f4;
    }
  }
  else {
    FUN_0011e16c(param_1,&DAT_0011d848,param_3);
  }
  __ptr = (void *)0x0;
  lVar4 = 0;
LAB_001201f4:
  uVar2 = mnt_context_get_mtab(param_1,param_2);
  FUN_0011e16c(param_1,0,0);
  lVar3 = mnt_context_switch_ns(param_1,lVar3);
  if (lVar3 == 0) {
    return 0xffffec6f;
  }
  if (__ptr == (void *)0x0 || lVar4 != 0) {
    return uVar2;
  }
  free(__ptr);
  return uVar2;
}

