// 功能：功能未能确认；可见对 wmove、wclrtoeol 的调用。
// rea decompile_all
// name: FUN_00107da8
// address: 0x107da8
// body: available
// range: 0x107da8-0x107f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107e80 to 0x107d08 FUN_00107d08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107da8(ushort *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ushort *puVar9;
  
  puVar9 = *(ushort **)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 4);
  if ((*param_1 >> 2 & 1) != 0) {
    if (*(int *)(puVar9 + 6) + -1 == iVar3) {
      if (((*puVar9 >> 3 & 1) == 0) || ((int)(short)puVar9[1] + *(int *)(puVar9 + 0xc) == 1)) {
        if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
          return 0xfffffff4;
        }
        wmove(*(undefined8 *)(param_1 + 0x1c),iVar3,*(undefined4 *)(param_1 + 6));
        wclrtoeol(*(undefined8 *)(param_1 + 0x1c));
        *param_1 = *param_1 | 0x10;
        goto LAB_00107e68;
      }
      cVar4 = FUN_00106250(puVar9,1);
      if (cVar4 == '\0') {
        return 0xffffffff;
      }
    }
    wmove(*(undefined8 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 6))
    ;
    wclrtoeol(*(undefined8 *)(param_1 + 0x1c));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    param_1[6] = 0;
    param_1[7] = 0;
    goto LAB_00107dfc;
  }
  if (*(int *)(puVar9 + 6) + -1 == iVar3) {
    if (((*puVar9 >> 3 & 1) == 0) || ((int)(short)puVar9[1] + *(int *)(puVar9 + 0xc) == 1)) {
      if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
        return 0xfffffff4;
      }
LAB_00107e68:
      uVar6 = FUN_00107d08(FUN_00107c44,param_1);
      return uVar6;
    }
LAB_00107f60:
    if ((*puVar9 >> 3 & 1) == 0) {
      return 0xfffffff4;
    }
    cVar4 = FUN_00106250(puVar9,1);
    if (cVar4 == '\0') {
      return 0xffffffff;
    }
  }
  else {
    cVar4 = FUN_0010620c();
    if (cVar4 == '\0') goto LAB_00107f60;
  }
  uVar8 = (ulong)*(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_1 + 6);
  uVar7 = (ulong)uVar2;
  lVar1 = *(long *)(*(long *)(param_1 + 0x24) + 0x68) +
          (long)(int)uVar2 +
          (long)(int)(*(uint *)(param_1 + 4) * *(int *)(*(long *)(param_1 + 0x24) + 0x10));
  iVar5 = FUN_00105170(lVar1,*(int *)(puVar9 + 8) - uVar2);
  wmove(*(undefined8 *)(param_1 + 0x1c),uVar8 & 0xffffffff,uVar7 & 0xffffffff);
  wclrtoeol(*(undefined8 *)(param_1 + 0x1c));
  iVar3 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar3 + 1;
  param_1[6] = 0;
  param_1[7] = 0;
  wmove(*(undefined8 *)(param_1 + 0x1c),iVar3 + 1,0);
  winsdelln(*(undefined8 *)(param_1 + 0x1c),1);
  waddnstr(*(undefined8 *)(param_1 + 0x1c),lVar1,iVar5 - (int)lVar1);
LAB_00107dfc:
  *param_1 = *param_1 | 0x10;
  return 0;
}

