// 功能：功能未能确认；可见对 _nc_Refresh_Current_Field、_nc_get_fieldbuffer 的调用。
// rea decompile_all
// name: _nc_Unset_Current_Field
// address: 0x10765c
// body: available
// range: 0x10765c-0x1077ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _nc_Unset_Current_Field(long param_1)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  ushort *puVar4;
  
  puVar4 = *(ushort **)(param_1 + 0x48);
  _nc_Refresh_Current_Field();
  uVar2 = *(uint *)(puVar4 + 0x18);
  if ((uVar2 >> 2 & 1) == 0) goto LAB_001076ac;
  if ((int)(short)puVar4[1] < *(int *)(puVar4 + 6)) {
    uVar1 = *puVar4 & 0xfffd;
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar1 = *puVar4 | 2;
    }
    *puVar4 = uVar1;
    goto LAB_001076ac;
  }
  if (((puVar4[0xf] == 0) || ((int)(short)puVar4[1] + *(int *)(puVar4 + 0xc) != 1)) ||
     ((((uVar2 >> 9 & 1) == 0 || (*(int *)(puVar4 + 8) != (int)(short)puVar4[2])) &&
      ((uVar2 >> 10 & 1) == 0)))) goto LAB_001076ac;
  _nc_get_fieldbuffer(param_1,puVar4,*(undefined8 *)(puVar4 + 0x34));
  werase(*(undefined8 *)(param_1 + 0x38));
  FUN_001058a4(puVar4,*(undefined8 *)(param_1 + 0x38));
  if ((*(uint *)(puVar4 + 0x18) >> 10 & 1) == 0) {
LAB_001077a4:
    lVar3 = *(long *)(param_1 + 0x38);
  }
  else {
    if (*(long *)(*(long *)(param_1 + 0x38) + 0x40) != 0) goto LAB_001077a4;
    lVar3 = *(long *)(param_1 + 0x30);
    if ((lVar3 == 0) && (lVar3 = *(long *)(param_1 + 0x28), lVar3 == 0)) {
      lVar3 = *(long *)(_SP + 0x90);
    }
    copywin(*(long *)(param_1 + 0x38),lVar3,0,0,(long)(short)puVar4[3] & 0xffffffff,
            (long)(short)puVar4[4],(long)(short)puVar4[3],
            (int)(short)puVar4[2] + (int)(short)puVar4[4] + -1,0);
    lVar3 = *(long *)(param_1 + 0x30);
    if ((lVar3 == 0) && (lVar3 = *(long *)(param_1 + 0x28), lVar3 == 0)) {
      lVar3 = *(long *)(_SP + 0x90);
    }
  }
  wsyncup(lVar3);
LAB_001076ac:
  delwin(*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}

