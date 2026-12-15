// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: snd_spcm_init_duplex
// address: 0x164528
// body: available
// range: 0x164528-0x16477b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1645b4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_spcm_init_duplex
                (long param_1,long param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  uint uVar1;
  char *__assertion;
  ulong uVar2;
  int iVar3;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  undefined1 auStack_2e8 [136];
  undefined1 auStack_260 [608];
  
  memset(auStack_260,0,0x260);
  memset(auStack_2e8,0,0x88);
  if (param_1 == 0) {
    __assertion = "playback_pcm";
    uVar1 = 0xe4;
  }
  else if (param_2 == 0) {
    __assertion = "capture_pcm";
    uVar1 = 0xe5;
  }
  else if (param_3 - 5000U < 0x2da79) {
    if (param_4 - 1U < 0x200) {
      if (param_7 == 1) {
        iVar3 = 25000;
      }
      else if (param_7 == 0) {
        iVar3 = 350000;
      }
      else {
        if (param_7 != 2) {
          return 0xffffffea;
        }
        iVar3 = 0x9c4;
      }
      local_2f0 = 0;
      local_2fc = param_3;
      local_2f8 = iVar3;
      uVar2 = FUN_00164178(param_1,auStack_260,&local_2fc,param_4,param_5,param_6,&local_2f8,
                           &local_2f0,param_8);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      local_2ec = local_2f0;
      local_2fc = param_3;
      local_2f4 = iVar3;
      uVar2 = FUN_00164178(param_2,auStack_260,&local_2fc,param_4,param_5,param_6,&local_2f4,
                           &local_2ec,param_8);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if (((local_2f8 != local_2f4) || (local_2f0 != local_2ec)) && (param_10 != 0)) {
        return 0xffffffea;
      }
      uVar2 = FUN_001642ec(param_1,auStack_2e8,param_9);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar1 = FUN_001642ec(param_2,auStack_2e8,param_9);
      if (0 < (int)uVar1) {
        uVar1 = 0;
      }
      return (ulong)uVar1;
    }
    __assertion = "channels >= 1 && channels <= 512";
    uVar1 = 0xe7;
  }
  else {
    __assertion = "rate >= 5000 && rate <= 192000";
    uVar1 = 0xe6;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm_simple.c",uVar1,"snd_spcm_init_duplex");
}

