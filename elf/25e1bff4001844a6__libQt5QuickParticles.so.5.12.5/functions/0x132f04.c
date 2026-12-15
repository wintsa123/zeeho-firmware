// 功能：功能未能确认；可见对 QQuickItem::parentItem、QQuickItem::mapFromItem 的调用。
// rea decompile_all
// name: FUN_00132f04
// address: 0x132f04
// body: available
// range: 0x132f04-0x133113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132f04(undefined1 param_1 [16],double param_2,QQuickItem *param_3,char param_4)

{
  char cVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long local_40;
  long local_38;
  long lStack_30;
  int local_28;
  QArrayData *local_20;
  QArrayData *local_18;
  QArrayData *local_10;
  int local_8;
  
  if (*(long *)(param_3 + 0x20) == 0) {
    return;
  }
  lVar2 = QQuickItem::parentItem();
  if (lVar2 == 0) {
    return;
  }
  dVar8 = *(double *)(param_3 + 0x30);
  dVar7 = *(double *)(param_3 + 0x38);
  local_20 = (QArrayData *)0x0;
  local_18 = (QArrayData *)0x0;
  dVar5 = (double)QQuickItem::mapFromItem(param_3,*(QPointF **)(param_3 + 0x20));
  dVar6 = -param_2;
  *(double *)(param_3 + 0x30) = -dVar5;
  *(double *)(param_3 + 0x38) = dVar6;
  if ((dVar8 == 0.0) || (dVar5 == 0.0)) {
    dVar5 = dVar5 + dVar8;
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    if (1e-12 < dVar5) goto LAB_00132f90;
  }
  else {
    cVar1 = FUN_001329c0(dVar8);
    if (cVar1 == '\0') goto LAB_00132f90;
  }
  if ((dVar7 == 0.0) || (param_2 == 0.0)) {
    param_2 = param_2 + dVar7;
    if (param_2 < 0.0) {
      param_2 = -param_2;
    }
    if (param_2 <= 1e-12) {
      return;
    }
  }
  else {
    cVar1 = FUN_001329c0(dVar7,dVar6);
    if (cVar1 != '\0') {
      return;
    }
  }
LAB_00132f90:
  if (param_4 == '\0') {
    FUN_0013034c(&local_40,param_3 + 0x48);
    lStack_30 = local_40 + 0x10 + (long)*(int *)(local_40 + 0xc) * 8;
    for (local_38 = local_40 + 0x10 + (long)*(int *)(local_40 + 8) * 8; lVar2 = local_38,
        local_28 = 1, lStack_30 != local_38; local_38 = local_38 + 8) {
      while (local_28 != 0) {
        piVar3 = (int *)FUN_00122514(*(long *)(param_3 + 0x20) + 0x38,lVar2);
        FUN_001209e0(&local_20,
                     *(long *)(*(long *)(*(long *)(param_3 + 0x20) + 0x48) + (long)*piVar3 * 8) +
                     0x38);
        local_10 = local_20 + *(long *)(local_20 + 0x10) + (long)*(int *)(local_20 + 4) * 8;
        for (local_18 = local_20 + *(long *)(local_20 + 0x10); local_8 = 1, local_18 != local_10;
            local_18 = local_18 + 8) {
          uVar4 = *(undefined8 *)local_18;
          while (local_8 != 0) {
            FUN_00132ed0(param_3,uVar4);
            local_8 = 0;
          }
        }
        cVar1 = FUN_001203f4(local_20);
        if (cVar1 == '\0') {
          QArrayData::deallocate(local_20,8,8);
        }
        local_28 = 0;
      }
    }
    FUN_00120574(&local_40);
  }
  return;
}

