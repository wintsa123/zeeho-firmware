// 功能：功能未能确认；可见对 fuse_get_context 的调用。
// rea decompile_all
// name: fuse_fs_lock
// address: 0x10dc5c
// body: available
// range: 0x10dc5c-0x10dd83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fuse_fs_lock(long param_1,undefined8 param_2,long param_3,int param_4,short *param_5)

{
  short sVar1;
  long lVar2;
  undefined8 uVar3;
  char *param3;
  char *param4;
  
  lVar2 = fuse_get_context();
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x170);
  if (*(long *)(param_1 + 0x118) == 0) {
    return 0xffffffda;
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    if (param_4 == 5) {
      param3 = "F_GETLK";
    }
    else if (param_4 == 6) {
      param3 = "F_SETLK";
    }
    else {
      param3 = "F_SETLKW";
      if (param_4 != 7) {
        param3 = "???";
      }
    }
    sVar1 = *param_5;
    if (sVar1 == 0) {
      param4 = "F_RDLCK";
    }
    else if (sVar1 == 1) {
      param4 = "F_WRLCK";
    }
    else {
      param4 = "F_UNLCK";
      if (sVar1 != 2) {
        param4 = "???";
      }
    }
    fprintf(_stderr,"lock[%llu] %s %s start: %llu len: %llu pid: %llu\n",
            *(ulonglong *)(param_3 + 0x18),param3,param4,*(ulonglong *)(param_5 + 4),
            *(ulonglong *)(param_5 + 8),(long)*(int *)(param_5 + 0xc));
  }
                    /* WARNING: Could not recover jumptable at 0x0010dd38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(param_1 + 0x118))(param_2,param_3,param_4,param_5);
  return uVar3;
}

