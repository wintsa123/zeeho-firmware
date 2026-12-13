// 功能：功能未能确认；可见对 _nc_makenew_sp、calloc 的调用。
// rea decompile_all
// name: newwin_sp
// address: 0x11bd4c
// body: available
// range: 0x11bd4c-0x11be2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long newwin_sp(long param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong __nmemb;
  long lVar4;
  long lVar5;
  
  if ((((param_4 >= 0 && param_5 < 0) == param_4 < 0) &&
      ((param_2 >= 0 && (int)param_3 < 0) == param_2 < 0)) && (param_1 != 0)) {
    if (param_2 == 0) {
      param_2 = *(short *)(param_1 + 0x78) - param_4;
    }
    if (param_3 == 0) {
      param_3 = *(short *)(param_1 + 0x76) - param_5;
    }
    __nmemb = (ulong)param_3;
    lVar2 = _nc_makenew_sp(param_1,param_2,__nmemb,param_4,param_5,0);
    if (lVar2 != 0) {
      lVar4 = 0;
      while( true ) {
        if (param_2 <= (int)lVar4) {
          return lVar2;
        }
        lVar5 = *(long *)(lVar2 + 0x28);
        puVar3 = calloc(__nmemb,4);
        *(undefined4 **)(lVar5 + lVar4 * 0x10) = puVar3;
        if (puVar3 == (undefined4 *)0x0) break;
        puVar1 = (undefined4 *)
                 ((long)puVar3 + (-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | __nmemb << 2));
        for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
          *puVar3 = 0x20;
        }
        lVar4 = lVar4 + 1;
      }
      _nc_freewin(lVar2);
    }
  }
  return 0;
}

