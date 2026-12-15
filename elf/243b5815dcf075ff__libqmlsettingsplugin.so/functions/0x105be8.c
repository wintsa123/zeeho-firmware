// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_00105be8
// address: 0x105be8
// body: available
// range: 0x105be8-0x105e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7a86f7f955b5b9079e1126357a537f9c20c3596af80e0f12d0cbf47e3c3850a3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105be8(long *param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  size_t __n;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  puVar11 = (uint *)*param_1;
  uVar2 = *puVar11;
  if (param_3 == 0) {
    puVar11 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar11[2] & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    puVar8 = (undefined8 *)((long)puVar11 + *(long *)(puVar11 + 4) + (long)(int)puVar11[1] * 8);
    puVar7 = (undefined8 *)((long)puVar11 + *(long *)(puVar11 + 4) + (long)(int)param_2 * 8);
    if ((int)puVar11[1] < (int)param_2) {
      for (; puVar7 != puVar8; puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = &QArrayData::shared_null;
        }
      }
    }
    else {
      for (; puVar8 != puVar7; puVar7 = puVar7 + 1) {
        FUN_00105970();
      }
    }
    puVar11[1] = param_2;
  }
  else {
    puVar11 = (uint *)QArrayData::allocate(8,8,(long)(int)param_3);
    lVar6 = *param_1;
    lVar9 = *(long *)(lVar6 + 0x10);
    puVar11[1] = param_2;
    puVar8 = (undefined8 *)(lVar6 + lVar9);
    uVar4 = param_2;
    if ((int)*(uint *)(lVar6 + 4) < (int)param_2) {
      uVar4 = *(uint *)(lVar6 + 4);
    }
    puVar1 = (undefined8 *)(lVar6 + lVar9 + (long)(int)uVar4 * 8);
    puVar7 = (undefined8 *)((long)puVar11 + *(long *)(puVar11 + 4));
    if (uVar2 < 2) {
      __n = (long)puVar1 - (long)puVar8;
      memcpy(puVar7,puVar8,__n);
      puVar7 = (undefined8 *)((long)puVar7 + __n);
      lVar6 = *param_1;
      iVar3 = *(int *)(lVar6 + 4);
      if ((int)param_2 < iVar3) {
        lVar10 = *(long *)(lVar6 + 0x10);
        for (lVar9 = lVar6 + lVar10 + (long)(int)param_2 * 8;
            lVar9 != lVar6 + lVar10 + (long)iVar3 * 8; lVar9 = lVar9 + 8) {
          FUN_00105970();
        }
      }
    }
    else {
      puVar13 = puVar7;
      for (puVar12 = puVar8; puVar12 != puVar1; puVar12 = puVar12 + 1) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = *puVar12;
          FUN_001058fc();
        }
        puVar13 = puVar13 + 1;
      }
      puVar7 = (undefined8 *)((long)puVar7 + ((long)puVar12 - (long)puVar8));
    }
    lVar6 = *param_1;
    if (*(int *)(lVar6 + 4) < (int)param_2) {
      for (; puVar7 != (undefined8 *)
                       ((long)puVar11 + *(long *)(puVar11 + 4) + (long)(int)puVar11[1] * 8);
          puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = &QArrayData::shared_null;
        }
      }
    }
    *(byte *)((long)puVar11 + 0xb) =
         *(byte *)((long)puVar11 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
  }
  if (puVar11 != (uint *)*param_1) {
    cVar5 = FUN_001040e8();
    if (cVar5 == '\0') {
      if (param_3 == 0 || 1 < uVar2) {
        FUN_0010460c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,8);
      }
    }
    *param_1 = (long)puVar11;
  }
  return;
}

