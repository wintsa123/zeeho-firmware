// 功能：功能未能确认；可见对 geteuid、getpwuid_r 的调用。
// rea decompile_all
// name: FUN_00341d78
// address: 0x341d78
// body: available
// range: 0x341d78-0x341ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00341d78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long param_6)

{
  undefined4 uVar1;
  __uid_t __uid;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  passwd *local_438;
  passwd pStack_430;
  char acStack_400 [1024];
  
  if (param_6 == 0) {
    pcVar3 = (char *)FUN_003418b0(&DAT_00421290);
    pcVar5 = pcVar3;
    if (pcVar3 != (char *)0x0) {
LAB_00341de0:
      lVar4 = FUN_003214b0("%s%s.netrc",pcVar5,&DAT_003ec588);
      if (lVar4 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = FUN_003418e8(param_1,param_2,param_3,param_4,param_5,lVar4);
        (*(code *)PTR_free_004f1838)(lVar4);
      }
      (*(code *)PTR_free_004f1838)(pcVar3);
      return uVar1;
    }
    __uid = geteuid();
    iVar2 = getpwuid_r(__uid,&pStack_430,acStack_400,0x400,&local_438);
    if ((iVar2 == 0) && (local_438 != (passwd *)0x0)) {
      uVar1 = 1;
      pcVar5 = pStack_430.pw_dir;
      if (pStack_430.pw_dir != (char *)0x0) goto LAB_00341de0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = FUN_003418e8();
  }
  return uVar1;
}

