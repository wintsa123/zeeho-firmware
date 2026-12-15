// 功能：功能未能确认；可见对 fuse_get_context 的调用。
// rea decompile_all
// name: fuse_fs_statfs
// address: 0x10d208
// body: available
// range: 0x10d208-0x10d353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fuse_fs_statfs(long param_1,char *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_38;
  
  lVar2 = fuse_get_context();
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x170);
  if (*(long *)(param_1 + 0x88) == 0) {
    param_3[10] = 0xff;
    *param_3 = 0x200;
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x17c) != 0) {
      fprintf(_stderr,"statfs %s\n",param_2);
    }
    iVar1 = *(int *)(param_1 + 0x178);
    pcVar4 = *(code **)(param_1 + 0x88);
    if (iVar1 == 0 || 0x18 < iVar1) {
      if (iVar1 == 0x19) {
        param_2 = "/";
      }
      uVar3 = (*pcVar4)(param_2,param_3);
    }
    else {
      if (iVar1 < 0xc) {
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        uVar3 = (*pcVar4)();
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        *param_3 = local_78;
        param_3[2] = local_70;
        param_3[3] = local_68;
        param_3[4] = local_68;
        param_3[5] = local_60;
        param_3[6] = local_58;
        local_38 = local_50;
      }
      else {
        uVar3 = (*pcVar4)(&DAT_0011deee,&local_78);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        *param_3 = local_70;
        param_3[2] = local_68;
        param_3[3] = local_60;
        param_3[4] = local_58;
        param_3[5] = local_50;
        param_3[6] = local_48;
      }
      param_3[10] = local_38;
    }
  }
  return uVar3;
}

