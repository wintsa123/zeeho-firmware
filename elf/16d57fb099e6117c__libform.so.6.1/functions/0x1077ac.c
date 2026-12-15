// 功能：功能未能确认；可见对 _nc_Unset_Current_Field、newpad 的调用。
// rea decompile_all
// name: _nc_Set_Current_Field
// address: 0x1077ac
// body: available
// range: 0x1077ac-0x1079af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _nc_Set_Current_Field(ushort *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  
  if ((param_1 == (ushort *)0x0 || param_2 == 0) || (*(ushort **)(param_2 + 0x50) != param_1)) {
    return 0xfffffffe;
  }
  if ((*param_1 >> 1 & 1) != 0) {
    return 0xfffffffb;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    return 0xfffffff5;
  }
  lVar3 = *(long *)(param_1 + 0x24);
  if (param_2 == lVar3) {
    if ((*param_1 & 1) != 0) goto LAB_001077fc;
LAB_00107818:
    if (((*(long *)(param_1 + 0x1c) != 0) && ((*(uint *)(lVar3 + 0x30) & 1) != 0)) &&
       (*(short *)(*(long *)(lVar3 + 0x50) + 0x1c) == *(short *)(lVar3 + 0x20))) {
      _nc_Unset_Current_Field(param_1);
    }
  }
  else if (lVar3 != 0) goto LAB_00107818;
  if ((((*(uint *)(param_2 + 0x30) >> 2 & 1) == 0) ||
      ((int)*(short *)(param_2 + 2) < *(int *)(param_2 + 0xc))) ||
     ((int)*(short *)(param_2 + 4) < *(int *)(param_2 + 0x10))) {
    lVar3 = newpad(*(int *)(param_2 + 0xc),*(int *)(param_2 + 0x10));
  }
  else {
    lVar3 = *(long *)(param_1 + 0x18);
    if ((lVar3 == 0) && (lVar3 = *(long *)(param_1 + 0x14), lVar3 == 0)) {
      lVar3 = *(long *)(_SP + 0x90);
    }
    lVar3 = derwin(lVar3,(long)*(short *)(param_2 + 2),(long)*(short *)(param_2 + 4),
                   (long)*(short *)(param_2 + 6),(long)*(short *)(param_2 + 8));
  }
  if (lVar3 == 0) {
    return 0xffffffff;
  }
  *(long *)(param_1 + 0x24) = param_2;
  if (*(long *)(param_1 + 0x1c) != 0) {
    delwin();
  }
  uVar1 = *(uint *)(param_2 + 0x24);
  *param_1 = *param_1 & 0xffef;
  uVar2 = *(uint *)(param_2 + 0x2c);
  *(long *)(param_1 + 0x1c) = lVar3;
  wbkgdset(lVar3,uVar1 | uVar2);
  if (*(long *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x1c) + 0x10) = *(undefined4 *)(param_2 + 0x28);
  }
  uVar1 = *(uint *)(param_2 + 0x30);
  if (((uVar1 >> 2 & 1) == 0) || ((int)*(short *)(param_2 + 2) < *(int *)(param_2 + 0xc))) {
LAB_001078e4:
    werase();
    FUN_00105c24(*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_1 + 0x1c));
  }
  else {
    if ((int)*(short *)(param_2 + 4) < *(int *)(param_2 + 0x10)) goto LAB_001078e4;
    if (((*(short *)(param_2 + 0x1e) != 0) &&
        ((int)*(short *)(param_2 + 2) + *(int *)(param_2 + 0x18) == 1)) &&
       ((((uVar1 >> 9 & 1) != 0 && (*(int *)(param_2 + 0x10) == (int)*(short *)(param_2 + 4))) ||
        ((uVar1 >> 10 & 1) != 0)))) {
      werase();
      FUN_001057f0(param_2,*(undefined8 *)(param_1 + 0x1c));
      wsyncup(*(undefined8 *)(param_1 + 0x1c));
    }
  }
  lVar3 = *(long *)(param_1 + 0x1c);
  if (lVar3 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(short *)(lVar3 + 4) + 1;
  }
  wtouchln(lVar3,0,iVar4,0);
LAB_001077fc:
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return 0;
}

