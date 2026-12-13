// 功能：功能未能确认；可见对 sqlite3_value_double、sqlite3_value_int 的调用。
// rea decompile_all
// name: FUN_001a3ea4
// address: 0x1a3ea4
// body: available
// range: 0x1a3ea4-0x1a4233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a3ea4(long param_1,int param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  float *pfVar8;
  undefined8 *puVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  undefined8 local_38;
  long local_30;
  float local_28 [10];
  
  if (*(int *)(param_1 + 0x54) != 0) {
    return 0x206;
  }
  local_30 = 0;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (param_2 < 2) {
LAB_001a41f8:
    bVar2 = false;
LAB_001a41c4:
    iVar5 = 0;
  }
  else {
    puVar9 = param_3 + 3;
    pfVar8 = local_28;
    uVar1 = (uint)*(byte *)(param_1 + 0x25);
    if ((int)(param_2 - 4U) < (int)(uint)*(byte *)(param_1 + 0x25)) {
      uVar1 = param_2 - 4U;
    }
    iVar5 = 0;
    if (*(char *)(param_1 + 0x26) == '\0') {
      for (; iVar5 < (int)uVar1; iVar5 = iVar5 + 2) {
        dVar11 = (double)sqlite3_value_double(*puVar9);
        fVar3 = (float)dVar11;
        if (dVar11 < (double)fVar3) {
          dVar12 = 1.0000001192092896;
          if (0.0 <= dVar11) {
            dVar12 = 0.9999998807907104;
          }
          fVar3 = (float)(dVar11 * dVar12);
        }
        uVar6 = puVar9[1];
        *pfVar8 = fVar3;
        iVar4 = iVar5 + 1;
        dVar11 = (double)sqlite3_value_double(uVar6);
        fVar3 = (float)dVar11;
        if ((double)fVar3 < dVar11) {
          dVar12 = 0.9999998807907104;
          if (0.0 <= dVar11) {
            dVar12 = 1.0000001192092896;
          }
          fVar3 = (float)(dVar11 * dVar12);
        }
        pfVar8[1] = fVar3;
        puVar9 = puVar9 + 2;
        fVar10 = *pfVar8;
        pfVar8 = pfVar8 + 2;
        if (fVar3 < fVar10) goto LAB_001a4164;
      }
    }
    else {
      for (; iVar5 < (int)uVar1; iVar5 = iVar5 + 2) {
        iVar4 = iVar5 + 1;
        fVar3 = (float)sqlite3_value_int(*puVar9);
        *pfVar8 = fVar3;
        fVar3 = (float)sqlite3_value_int(puVar9[1]);
        pfVar8[1] = fVar3;
        if ((int)fVar3 < (int)*pfVar8) goto LAB_001a4164;
        pfVar8 = pfVar8 + 2;
        puVar9 = puVar9 + 2;
      }
    }
    iVar5 = sqlite3_value_type(param_3[2]);
    if (iVar5 == 5) goto LAB_001a41f8;
    local_30 = sqlite3_value_int64(param_3[2]);
    iVar5 = sqlite3_value_type(*param_3);
    if ((iVar5 != 5) && (lVar7 = sqlite3_value_int64(*param_3), lVar7 == local_30)) {
      bVar2 = true;
      goto LAB_001a41c4;
    }
    sqlite3_bind_int64(*(undefined8 *)(param_1 + 0x88),1,local_30);
    iVar4 = sqlite3_step(*(undefined8 *)(param_1 + 0x88));
    iVar5 = sqlite3_reset(*(undefined8 *)(param_1 + 0x88));
    if (iVar4 == 100) {
      iVar5 = sqlite3_vtab_on_conflict(*(undefined8 *)(param_1 + 0x18));
      if (iVar5 != 5) {
        iVar4 = 0;
LAB_001a4164:
        iVar5 = FUN_00188424(param_1,iVar4);
        goto LAB_001a4170;
      }
      iVar5 = FUN_001a3c18(param_1,local_30);
    }
    bVar2 = true;
  }
  iVar4 = sqlite3_value_type(*param_3);
  if (iVar4 != 5) {
    uVar6 = sqlite3_value_int64(*param_3);
    iVar5 = FUN_001a3c18(param_1,uVar6);
  }
  if (!(iVar5 != 0 || param_2 < 2)) {
    local_38 = 0;
    if (bVar2) {
      iVar5 = 0;
    }
    else {
      sqlite3_bind_null(*(undefined8 *)(param_1 + 0x90),1);
      sqlite3_bind_null(*(undefined8 *)(param_1 + 0x90),2);
      sqlite3_step(*(undefined8 *)(param_1 + 0x90));
      iVar5 = sqlite3_reset(*(undefined8 *)(param_1 + 0x90));
      local_30 = sqlite3_last_insert_rowid(*(undefined8 *)(param_1 + 0x18));
    }
    *param_4 = local_30;
    if (iVar5 == 0) {
      iVar5 = FUN_001a2ecc(param_1,&local_30,0,&local_38);
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
        iVar5 = FUN_001a3068(param_1,local_38,&local_30,0);
        iVar4 = FUN_00192400(param_1,local_38);
        if (iVar5 == 0) {
          iVar5 = iVar4;
        }
      }
    }
    if (*(char *)(param_1 + 0x29) != '\0') {
      uVar6 = *(undefined8 *)(param_1 + 0xb8);
      sqlite3_bind_int64(uVar6,1,*param_4);
      for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0x29); iVar5 = iVar5 + 1) {
        sqlite3_bind_value(uVar6,iVar5 + 2,param_3[(int)(*(byte *)(param_1 + 0x25) + 3 + iVar5)]);
      }
      sqlite3_step(uVar6);
      iVar5 = sqlite3_reset(uVar6);
    }
  }
LAB_001a4170:
  FUN_00166080(param_1);
  return iVar5;
}

