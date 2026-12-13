// 功能：功能未能确认；可见对 snd_pcm_access_name、__assert_fail 的调用。
// rea decompile_all
// name: snd_pcm_writei
// address: 0x159308
// body: available
// range: 0x159308-0x159457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15933c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long snd_pcm_writei(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  char *__assertion;
  long lVar3;
  undefined8 uVar4;
  uint __line;
  
  puVar1 = snd_err_msg;
  if (param_1 == 0) {
    __assertion = "pcm";
    __line = 0x5c0;
  }
  else {
    if (param_3 == 0 || param_2 != 0) {
      if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
        (*(code *)snd_err_msg)("pcm.c",0x5c3,"snd_pcm_writei",0,"PCM not set up");
        lVar3 = -5;
      }
      else if (*(int *)(param_1 + 0x34) == 3) {
        iVar2 = FUN_00158544(param_1,0x7c);
        if (-1 < iVar2) {
                    /* WARNING: Could not recover jumptable at 0x00159454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          lVar3 = (**(code **)(*(long *)(param_1 + 0x198) + 0x90))
                            (*(undefined8 *)(param_1 + 0x1a8),param_2,param_3);
          return lVar3;
        }
        lVar3 = (long)iVar2;
      }
      else {
        uVar4 = snd_pcm_access_name(*(int *)(param_1 + 0x34));
        (*(code *)puVar1)("pcm.c",0x5c7,"snd_pcm_writei",0,"invalid access type %s",uVar4);
        lVar3 = -0x16;
      }
      return lVar3;
    }
    __assertion = "size == 0 || buffer";
    __line = 0x5c1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm.c",__line,"snd_pcm_writei");
}

