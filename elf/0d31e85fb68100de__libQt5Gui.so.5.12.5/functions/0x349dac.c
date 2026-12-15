// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00349dac
// address: 0x349dac
// body: available
// range: 0x349dac-0x349ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00349dac(undefined8 param_1,long param_2)

{
  QArrayData *pQVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  long local_48;
  QArrayData *local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  QArrayData *local_18;
  undefined8 uStack_10;
  void *local_8;
  
  local_40 = (QArrayData *)&QArrayData::shared_null;
  local_38 = INFINITY;
  local_30 = INFINITY;
  uVar2 = *(uint *)(param_2 + 0x14);
  local_18 = (QArrayData *)&QArrayData::shared_null;
  uStack_10 = 0;
  local_8 = (void *)0x0;
  local_28 = -INFINITY;
  local_20 = -INFINITY;
  if ((int)(_typeinfo & 0x7fffffff) < (int)uVar2) {
    uVar6 = 8;
    uVar5 = uVar2;
  }
  else {
    uVar6 = 0;
    uVar5 = _typeinfo & 0x7fffffff;
  }
  local_48 = param_2;
  FUN_0027ab48(&local_40,uVar2,uVar5,uVar6);
  for (lVar7 = 0; (int)lVar7 < *(int *)(local_40 + 4); lVar7 = lVar7 + 1) {
    FUN_0027acc0(&local_40);
    *(int *)(local_40 + *(long *)(local_40 + 0x10) + lVar7 * 4) = (int)lVar7;
    lVar4 = *(long *)(local_48 + 0x18) + lVar7 * 0x30;
    dVar10 = *(double *)(lVar4 + 0x10);
    if (dVar10 < local_38) {
      local_38 = dVar10;
    }
    dVar9 = *(double *)(lVar4 + 0x18);
    if (dVar9 < local_30) {
      local_30 = dVar9;
    }
    dVar10 = dVar10 + *(double *)(lVar4 + 0x20);
    if (local_28 < dVar10) {
      local_28 = dVar10;
    }
    dVar9 = dVar9 + *(double *)(lVar4 + 0x28);
    if (local_20 < dVar9) {
      local_20 = dVar9;
    }
  }
  FUN_003481e8(&local_18,1);
  FUN_003494a0(&local_70,&local_48,0,*(undefined4 *)(local_40 + 4),0,&local_38);
  FUN_00348210(&local_18);
  pQVar1 = local_18 + *(long *)(local_18 + 0x10);
  *(double *)pQVar1 = local_70;
  *(double *)(pQVar1 + 8) = local_68;
  *(double *)(pQVar1 + 0x10) = local_60;
  *(double *)(pQVar1 + 0x18) = local_58;
  *(double *)(pQVar1 + 0x20) = local_50;
  for (uVar8 = 0; (int)uVar8 < *(int *)(param_2 + 0x14); uVar8 = uVar8 + 1) {
    lVar7 = *(long *)(local_48 + 0x18) + uVar8 * 0x30;
    local_70 = *(double *)(lVar7 + 0x10);
    local_60 = *(double *)(lVar7 + 0x20) + local_70;
    local_68 = *(double *)(lVar7 + 0x18);
    local_58 = *(double *)(lVar7 + 0x28) + local_68;
    FUN_00349754(&local_48,local_18 + *(long *)(local_18 + 0x10),uVar8 & 0xffffffff,&local_70,
                 &local_38,0);
  }
  if (local_8 != (void *)0x0) {
    free(local_8);
  }
  cVar3 = FUN_001f3758(local_18);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_18,0x28,8);
  }
  cVar3 = FUN_001f3758(local_40);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_40,4,8);
  }
  return;
}

