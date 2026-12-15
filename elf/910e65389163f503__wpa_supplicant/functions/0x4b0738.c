// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_004b0738
// address: 0x4b0738
// body: available
// range: 0x4b0738-0x4b0853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b0738(long *param_1,int param_2)

{
  long ****pppplVar1;
  long ****pppplVar2;
  int iVar3;
  long lVar4;
  long ****pppplVar5;
  long lVar6;
  int local_138 [2];
  long ****local_130;
  long ****pppplStack_128;
  
  lVar6 = *param_1;
  memset(local_138,0,0x138);
  local_130 = (long ****)&local_130;
  pppplStack_128 = local_130;
  lVar4 = FUN_004afe54(lVar6,0x300,0x32);
  if (lVar4 == 0) {
    iVar3 = -0x69;
  }
  else {
    if (param_2 != 0) {
      local_138[0] = param_2;
    }
    do {
      FUN_004161dc(2,"nl80211: Fetch survey data");
      iVar3 = FUN_004ae950(lVar6,lVar4,&LAB_004ae21c,local_138);
    } while (0 < iVar3);
    if (iVar3 == 0) {
      FUN_004a26a4(*(undefined8 *)(lVar6 + 0x58),0x2d,local_138);
    }
    else {
      FUN_004161dc(5,"nl80211: Failed to process survey data");
    }
    if ((long *****)local_130 != &local_130) {
      pppplVar5 = (long ****)*local_130;
      pppplVar2 = local_130;
      while (pppplVar1 = pppplVar5, pppplVar5 = pppplVar2 + -7, (long *****)pppplVar2 != &local_130)
      {
        FUN_004aa94c();
        free(pppplVar5);
        pppplVar5 = (long ****)*pppplVar1;
        pppplVar2 = pppplVar1;
      }
    }
  }
  return iVar3;
}

