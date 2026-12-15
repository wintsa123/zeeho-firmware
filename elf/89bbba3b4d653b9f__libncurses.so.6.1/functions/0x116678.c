// 功能：功能未能确认；可见对 _nc_pair_content、tputs_sp 的调用。
// rea decompile_all
// name: _nc_do_color_sp
// address: 0x116678
// body: available
// range: 0x116678-0x11683f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_do_color_sp(long param_1,int param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = -1;
  local_c = -1;
  local_8 = -1;
  local_4 = -1;
  if ((param_1 != 0 && param_3 < 0) != (param_1 == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0x3d4) <= param_3) {
    return;
  }
  if (*(int *)(param_1 + 0x2e8) == 0) {
    return;
  }
  if (param_3 == 0) {
    if (param_2 < 0) {
      FUN_00115810();
      return;
    }
LAB_00116738:
    iVar1 = _nc_pair_content(param_1,param_2,&local_8,&local_4);
    if (iVar1 != -1) {
      if (((-1 < local_10) || (local_8 < 0)) && ((-1 < local_c || (local_4 < 0))))
      goto LAB_001167a0;
      if (*(char *)(param_1 + 0x3de) == '\0') {
LAB_001167f8:
        FUN_00115810(param_1);
      }
      else {
        if (local_4 < 0) {
          if (local_8 < 0) goto LAB_001167f8;
          puVar3 = &DAT_0012d38a;
        }
        else {
          if (-1 < local_8) goto LAB_001167f8;
          puVar3 = &DAT_0012d390;
        }
        tputs_sp(param_1,puVar3,1,param_5);
      }
      goto LAB_001167a0;
    }
  }
  else {
    lVar4 = *(long *)(*(long *)(cur_term + 0x20) + 0x968);
    if (lVar4 != 0) {
      uVar2 = tparm(lVar4,(long)param_3);
      tputs_sp(param_1,uVar2,1,param_5);
      return;
    }
    iVar1 = _nc_pair_content(param_1,param_3,&local_10,&local_c);
    if (iVar1 == -1) {
      return;
    }
    if (-1 < param_2) goto LAB_00116738;
  }
  FUN_00115810(param_1);
  if (param_2 < 0 && param_3 < 1) {
    return;
  }
LAB_001167a0:
  if (local_10 < 0) {
    local_10 = *(int *)(param_1 + 0x3e0);
  }
  iVar1 = local_10;
  if (local_c < 0) {
    local_c = *(int *)(param_1 + 0x3e4);
  }
  if (param_4 != 0) {
    local_10 = local_c;
    local_c = iVar1;
  }
  if (-1 < local_10) {
    FUN_00115850(param_1,local_10,param_5);
  }
  if (-1 < local_c) {
    FUN_001158c4(param_1,local_c,param_5);
  }
  return;
}

