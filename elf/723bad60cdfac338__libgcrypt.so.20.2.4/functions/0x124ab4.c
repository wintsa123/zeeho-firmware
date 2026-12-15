// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00124ab4
// address: 0x124ab4
// body: available
// range: 0x124ab4-0x124c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x124bf8 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00124ab4(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                   void *param_5,ulong param_6)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined1 *__s1;
  char *pcVar4;
  undefined8 local_3f0;
  undefined1 auStack_3e8 [1000];
  
  iVar2 = FUN_0011fe00();
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    uVar3 = FUN_0011fe00(param_1);
    if (param_6 != (uVar3 & 0xffffffff)) {
      return "digest size does not match expected size";
    }
    bVar1 = false;
  }
  iVar2 = FUN_0011f220(&local_3f0,param_1,0);
  if (iVar2 != 0) {
    return "gcry_md_open failed";
  }
  if (param_2 == 0) {
    FUN_0011f4a8(local_3f0,param_3,param_4);
  }
  else {
    if (param_2 != 1) {
      pcVar4 = "invalid DATAMODE";
      goto LAB_00124b6c;
    }
    iVar2 = 1000;
    memset(auStack_3e8,0x61,1000);
    do {
      FUN_0011f4a8(local_3f0,auStack_3e8,1000);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (bVar1) {
    if (1000 < param_6) {
                    /* WARNING: Subroutine does not return */
      FUN_0010dd34("expectlen <= sizeof(aaa)","hash-common.c",0x60,"_gcry_hash_selftest_check_one");
    }
    __s1 = auStack_3e8;
    iVar2 = FUN_0011f530(local_3f0,param_1,__s1,param_6);
    if (iVar2 != 0) {
      pcVar4 = "error extracting output from XOF";
      goto LAB_00124b6c;
    }
  }
  else {
    __s1 = (undefined1 *)FUN_0011f504(local_3f0,param_1);
  }
  iVar2 = memcmp(__s1,param_5,param_6);
  if (iVar2 == 0) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = "digest mismatch";
  }
LAB_00124b6c:
  thunk_FUN_0011eb20(local_3f0);
  return pcVar4;
}

