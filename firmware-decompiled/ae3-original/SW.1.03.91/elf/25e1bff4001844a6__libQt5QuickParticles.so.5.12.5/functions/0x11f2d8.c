// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0011f2d8
// address: 0x11f2d8
// body: available
// range: 0x11f2d8-0x11f66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011f2d8(double param_1,long param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  plVar1 = (long *)(param_2 + 0x88);
  plVar4 = *(long **)(param_2 + 0x80);
  fVar7 = (float)*(int *)(*(long *)(param_2 + 0x28) + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
  fVar8 = *(float *)(param_3 + 0x2c) * 0.5;
  dVar10 = (double)(ulong)(uint)fVar8;
  local_30 = (double)(*(float *)(param_3 + 8) + *(float *)(param_3 + 0x20) * fVar7 +
                     *(float *)(param_3 + 0x28) * 0.5 * fVar7 * fVar7);
  local_28 = (double)(*(float *)(param_3 + 0xc) + fVar7 * *(float *)(param_3 + 0x24) +
                     fVar7 * fVar7 * fVar8);
  if (plVar4 != plVar1) {
    local_20 = (double)(**(code **)(*plVar4 + 0x60))(plVar4,&local_30);
    fVar8 = *(float *)(param_3 + 0x28);
    fVar7 = *(float *)(param_3 + 0x2c);
    local_10 = (double)fVar8;
    local_8 = (double)fVar7;
    local_18 = dVar10;
    if (*(char *)(param_2 + 0x98) != '\0') {
      local_20 = local_10 + local_20 * param_1;
      local_18 = local_8 + dVar10 * param_1;
    }
    dVar10 = local_18;
    cVar3 = FUN_00120498(&local_20,&local_10);
    if (cVar3 == '\0') {
      lVar5 = *(long *)(param_2 + 0x28);
      uVar6 = 1;
      iVar2 = *(int *)(lVar5 + 0x164);
      fVar15 = *(float *)(param_3 + 0x20);
      fVar12 = (float)local_20;
      *(float *)(param_3 + 0x28) = fVar12;
      fVar9 = (float)iVar2 / 1000.0 - *(float *)(param_3 + 0x10);
      fVar13 = (fVar15 + fVar9 * fVar8) - fVar9 * fVar12;
      *(float *)(param_3 + 0x20) = fVar13;
      fVar14 = *(float *)(param_3 + 0x24);
      fVar11 = (float)local_18;
      *(float *)(param_3 + 8) =
           ((*(float *)(param_3 + 8) + fVar15 * fVar9 + fVar8 * 0.5 * fVar9 * fVar9) -
           fVar13 * fVar9) - fVar9 * fVar9 * 0.5 * fVar12;
      iVar2 = *(int *)(lVar5 + 0x164);
      *(float *)(param_3 + 0x2c) = fVar11;
      fVar8 = (float)iVar2 / 1000.0 - *(float *)(param_3 + 0x10);
      fVar12 = (fVar14 + fVar8 * fVar7) - fVar8 * fVar11;
      fVar9 = fVar8 * fVar8 * 0.5;
      dVar10 = (double)(ulong)(uint)fVar9;
      *(float *)(param_3 + 0x24) = fVar12;
      *(float *)(param_3 + 0xc) =
           ((*(float *)(param_3 + 0xc) + fVar14 * fVar8 + fVar7 * 0.5 * fVar8 * fVar8) -
           fVar12 * fVar8) - fVar9 * fVar11;
      goto LAB_0011f46c;
    }
  }
  uVar6 = 0;
LAB_0011f46c:
  plVar4 = *(long **)(param_2 + 0x78);
  if (plVar1 != plVar4) {
    local_20 = (double)(**(code **)(*plVar4 + 0x60))(plVar4,&local_30);
    lVar5 = *(long *)(param_2 + 0x28);
    fVar7 = *(float *)(param_3 + 0x10);
    fVar13 = *(float *)(param_3 + 0x20);
    fVar12 = *(float *)(param_3 + 0x24);
    fVar11 = *(float *)(param_3 + 0x28);
    fVar9 = *(float *)(param_3 + 0x2c);
    fVar8 = (float)*(int *)(lVar5 + 0x164) / 1000.0 - fVar7;
    local_8 = (double)(fVar12 + fVar8 * fVar9);
    local_10 = (double)(fVar13 + fVar8 * fVar11);
    local_18 = dVar10;
    if (*(char *)(param_2 + 0x98) != '\0') {
      local_20 = local_10 + local_20 * param_1;
      local_18 = local_8 + dVar10 * param_1;
    }
    dVar10 = local_18;
    cVar3 = FUN_00120498(&local_20,&local_10);
    if (cVar3 == '\0') {
      uVar6 = 1;
      fVar14 = (float)local_20 - fVar8 * fVar11;
      *(float *)(param_3 + 0x20) = fVar14;
      *(float *)(param_3 + 8) =
           ((*(float *)(param_3 + 8) + fVar13 * fVar8 + fVar11 * 0.5 * fVar8 * fVar8) -
           fVar14 * fVar8) - fVar8 * fVar8 * 0.5 * fVar11;
      fVar7 = (float)*(int *)(lVar5 + 0x164) / 1000.0 - fVar7;
      fVar8 = (float)local_18 - fVar7 * fVar9;
      dVar10 = (double)(ulong)(uint)fVar8;
      *(float *)(param_3 + 0x24) = fVar8;
      *(float *)(param_3 + 0xc) =
           ((*(float *)(param_3 + 0xc) + fVar7 * fVar12 + fVar9 * 0.5 * fVar7 * fVar7) -
           fVar8 * fVar7) - fVar7 * fVar7 * 0.5 * fVar9;
    }
  }
  plVar4 = *(long **)(param_2 + 0x70);
  if (plVar1 != plVar4) {
    local_10 = (double)(**(code **)(*plVar4 + 0x60))(plVar4,&local_30);
    local_8 = dVar10;
    if (*(char *)(param_2 + 0x98) != '\0') {
      local_10 = local_30 + local_10 * param_1;
      local_8 = local_28 + dVar10 * param_1;
    }
    cVar3 = FUN_00120498(&local_10,&local_30);
    if (cVar3 == '\0') {
      lVar5 = *(long *)(param_2 + 0x28);
      uVar6 = 1;
      fVar7 = (float)*(int *)(lVar5 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
      *(float *)(param_3 + 8) =
           ((float)local_10 - *(float *)(param_3 + 0x20) * fVar7) -
           *(float *)(param_3 + 0x28) * fVar7 * fVar7 * 0.5;
      fVar7 = (float)*(int *)(lVar5 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
      *(float *)(param_3 + 0xc) =
           ((float)local_8 - *(float *)(param_3 + 0x24) * fVar7) -
           *(float *)(param_3 + 0x2c) * fVar7 * fVar7 * 0.5;
    }
  }
  return uVar6;
}

