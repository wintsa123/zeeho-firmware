// 功能：功能未能确认；可见对 DES_ecb3_encrypt 的调用。
// rea decompile_all
// name: FUN_00243818
// address: 0x243818
// body: available
// range: 0x243818-0x24389b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00243818(long *param_1,DES_cblock *param_2,const_DES_cblock *param_3,ulong param_4)

{
  const_DES_cblock *pauVar1;
  DES_key_schedule *ks1;
  const_DES_cblock *input;
  ulong uVar2;
  
  uVar2 = (ulong)*(int *)(*param_1 + 4);
  if (uVar2 <= param_4) {
    input = param_3;
    do {
      ks1 = (DES_key_schedule *)param_1[0xf];
      pauVar1 = (const_DES_cblock *)((long)*input + uVar2);
      DES_ecb3_encrypt(input,param_2,ks1,ks1 + 1,ks1 + 2,(int)param_1[2]);
      input = pauVar1;
      param_2 = (DES_cblock *)((long)*param_2 + uVar2);
    } while ((ulong)((long)pauVar1 - (long)param_3) <= param_4 - uVar2);
  }
  return 1;
}

