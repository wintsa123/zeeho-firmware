// 功能：功能未能确认；可见对 calloc、snd1_pcm_new 的调用。
// rea decompile_all
// name: __snd_pcm_mmap_emul_open
// address: 0x195b0c
// body: available
// range: 0x195b0c-0x195bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __snd_pcm_mmap_emul_open(long *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long *__ptr;
  long local_8;
  
  __ptr = calloc(1,0x30);
  if (__ptr == (long *)0x0) {
    iVar3 = -0xc;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 0x14);
    uVar2 = *(undefined4 *)(param_3 + 0x18);
    *__ptr = param_3;
    *(undefined4 *)(__ptr + 1) = param_4;
    iVar3 = snd1_pcm_new(&local_8,0x1e,param_2,uVar1,uVar2);
    if (iVar3 < 0) {
      free(__ptr);
    }
    else {
      *(undefined ***)(local_8 + 400) = &PTR_snd1_pcm_generic_close_001daaa8;
      *(undefined ***)(local_8 + 0x198) = &PTR_snd1_pcm_generic_status_001dab20;
      iVar3 = 0;
      *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
      *(undefined2 *)(local_8 + 0x30) = *(undefined2 *)(param_3 + 0x30);
      *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_3 + 100);
      *(long **)(local_8 + 0x1b0) = __ptr;
      snd1_pcm_set_hw_ptr(local_8,__ptr + 3,0xffffffff,0);
      snd1_pcm_set_appl_ptr(local_8,__ptr + 4,0xffffffff,0);
      *param_1 = local_8;
    }
  }
  return iVar3;
}

