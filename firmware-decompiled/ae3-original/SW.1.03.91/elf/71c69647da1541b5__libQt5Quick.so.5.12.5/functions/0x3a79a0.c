// 功能：功能未能确认；可见对 QListData::remove、QListData::append 的调用。
// rea decompile_all
// name: FUN_003a79a0
// address: 0x3a79a0
// body: available
// range: 0x3a79a0-0x3a7c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003a79a0(long *param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  undefined1 auVar16 [16];
  int local_58;
  int local_50;
  int local_48;
  int local_34;
  long local_30;
  undefined8 local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  plVar1 = param_1 + 2;
  FUN_003a8bf8(&local_30,plVar1);
  FUN_003a8c84(plVar1);
  if ((param_2[2] < *param_2) || (param_2[3] < param_2[1])) {
    uVar13 = 0;
    uVar11 = 0xffffffffffffffff;
  }
  else {
    FUN_0029b73c(&local_20,param_2);
    local_28 = (**(code **)(*param_1 + 0xa0))(param_1,param_1 + 0x26);
    auVar16 = FUN_003a7214(&local_20);
    local_48 = auVar16._8_4_;
    iVar2 = (int)param_1[0x26];
    local_50 = auVar16._4_4_;
    iVar3 = *(int *)((long)param_1 + 0x134);
    local_34 = 0;
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = ((local_48 - auVar16._0_4_) + 1) / iVar2;
    }
    iVar12 = 0;
    if (iVar3 != 0) {
      iVar12 = param_2[1] / iVar3;
    }
    local_58 = auVar16._12_4_;
    iVar12 = iVar12 * iVar3;
    iVar5 = 0;
    if (iVar3 != 0) {
      iVar5 = ((local_58 - local_50) + 1) / iVar3;
    }
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar6 = *param_2 / iVar2;
    }
    for (; local_34 < iVar5; local_34 = local_34 + 1) {
      iVar14 = iVar6 * iVar2;
      for (iVar15 = 0; iVar15 < iVar4; iVar15 = iVar15 + 1) {
        local_18 = iVar14 + (int)param_1[0x26] + -1;
        local_14 = iVar12 + *(int *)((long)param_1 + 0x134) + -1;
        local_20 = iVar14;
        local_1c = iVar12;
        for (lVar10 = 0; (int)lVar10 < *(int *)(local_30 + 0xc) - *(int *)(local_30 + 8);
            lVar10 = lVar10 + 1) {
          FUN_003a8d14(&local_30);
          lVar9 = *(long *)(local_30 + (*(int *)(local_30 + 8) + lVar10) * 8 + 0x10);
          if ((((*(int *)(lVar9 + 0xc) == local_20) && (*(int *)(lVar9 + 0x14) == local_18)) &&
              (*(int *)(lVar9 + 0x10) == local_1c)) && (*(int *)(lVar9 + 0x18) == local_14)) {
            FUN_003a8d14(&local_30);
            plVar7 = *(long **)(local_30 + (*(int *)(local_30 + 8) + lVar10) * 8 + 0x10);
            QListData::remove((int)&local_30);
            if (plVar7 != (long *)0x0) goto LAB_003a7b14;
            break;
          }
        }
        plVar7 = (long *)(**(code **)(*param_1 + 0x90))(param_1);
LAB_003a7b14:
        (**(code **)(*plVar7 + 0x10))(plVar7,&local_20);
        if (*(uint *)*plVar1 < 2) {
          puVar8 = (undefined8 *)QListData::append();
        }
        else {
          puVar8 = (undefined8 *)FUN_003a8da4(plVar1,0x7fffffff,1);
        }
        iVar14 = iVar14 + iVar2;
        *puVar8 = plVar7;
      }
      iVar12 = iVar12 + iVar3;
    }
    FUN_003a8cbc(&local_30);
    uVar13 = auVar16._0_8_ & 0xffffffff | ((long)auVar16._0_8_ >> 0x20) << 0x20;
    uVar11 = auVar16._8_8_ & 0xffffffff | ((long)auVar16._8_8_ >> 0x20) << 0x20;
  }
  FUN_003a8a50(&local_30);
  auVar16._8_8_ = uVar11;
  auVar16._0_8_ = uVar13;
  return auVar16;
}

