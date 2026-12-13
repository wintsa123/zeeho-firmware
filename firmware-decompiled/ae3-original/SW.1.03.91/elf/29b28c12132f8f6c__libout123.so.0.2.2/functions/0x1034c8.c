// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: out123_drivers
// address: 0x1034c8
// body: available
// range: 0x1034c8-0x1036d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int out123_drivers(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  int local_14;
  void *local_10;
  void *local_8;
  
  if (param_1 == 0) {
    return -1;
  }
  if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xc0);
  }
  else {
    uVar2 = 0xffffffff;
  }
  local_14 = FUN_00106778("output",&local_10,&local_8,uVar2,*(undefined8 *)(param_1 + 0xd0));
  if (local_14 < 0) {
    if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
      fprintf(_stderr,"[src/libout123/libout123.c:%i] error: Dynamic module search failed.\n",0x3a2)
      ;
    }
    local_14 = 0;
  }
  iVar1 = FUN_00103cc0(&local_10,&local_8,&DAT_0010704e,"raw headerless stream (builtin)",&local_14)
  ;
  if (((((iVar1 != 0) ||
        (iVar1 = FUN_00103cc0(&local_10,&local_8,&DAT_00107056,
                              "compact disc digital audio stream (builtin)",&local_14), iVar1 != 0))
       || (iVar1 = FUN_00103cc0(&local_10,&local_8,&DAT_00107052,"RIFF WAVE file (builtin)",
                                &local_14), iVar1 != 0)) ||
      ((iVar1 = FUN_00103cc0(&local_10,&local_8,&DAT_0010705a,"Sun AU file (builtin)",&local_14),
       iVar1 != 0 ||
       (iVar1 = FUN_00103cc0(&local_10,&local_8,&DAT_00107049,"output into the void (builtin)",
                             &local_14), iVar1 != 0)))) &&
     (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0)) {
    fprintf(_stderr,"[src/libout123/libout123.c:%i] error: OOM\n",0x3b3);
  }
  if (param_2 == (undefined8 *)0x0) {
    for (lVar3 = 0; (int)lVar3 < local_14; lVar3 = lVar3 + 1) {
      free(*(void **)((long)local_10 + lVar3 * 8));
    }
    free(local_10);
  }
  else {
    *param_2 = local_10;
  }
  if (param_3 == (undefined8 *)0x0) {
    for (lVar3 = 0; (int)lVar3 < local_14; lVar3 = lVar3 + 1) {
      free(*(void **)((long)local_8 + lVar3 * 8));
    }
    free(local_8);
  }
  else {
    *param_3 = local_8;
  }
  return local_14;
}

