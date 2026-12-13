// 功能：功能未能确认；可见对 fuse_get_context 的调用。
// rea decompile_all
// name: fuse_fs_open
// address: 0x10c538
// body: available
// range: 0x10c538-0x10c653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_fs_open(long param_1,char *param_2,uint *param_3)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar2 = fuse_get_context();
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x170);
  if (*(long *)(param_1 + 0x70) == 0) {
    iVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x17c) != 0) {
      fprintf(_stderr,"open flags: 0x%x %s\n",*param_3,param_2);
    }
    iVar1 = *(int *)(param_1 + 0x178);
    pcVar3 = *(code **)(param_1 + 0x70);
    if (iVar1 == 0 || 0x18 < iVar1) {
      iVar1 = (*pcVar3)(param_2,param_3);
    }
    else if (iVar1 == 0x16) {
      local_18 = *(undefined8 *)param_3;
      local_10 = *(undefined8 *)(param_3 + 2);
      local_8 = *(undefined8 *)(param_3 + 4);
      iVar1 = (*pcVar3)(param_2,&local_18);
      *(undefined8 *)param_3 = local_18;
      *(undefined8 *)(param_3 + 2) = local_10;
      *(undefined8 *)(param_3 + 4) = local_8;
      *(undefined8 *)(param_3 + 6) = local_10;
    }
    else {
      iVar1 = (*pcVar3)(param_2,*param_3);
    }
    if ((*(int *)(param_1 + 0x17c) != 0) && (iVar1 == 0)) {
      fprintf(_stderr,"   open[%lli] flags: 0x%x %s\n",*(longlong *)(param_3 + 6),*param_3,param_2);
    }
  }
  return iVar1;
}

