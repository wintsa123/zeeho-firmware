// 功能：功能未能确认；可见对 QVariant、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00253544
// address: 0x253544
// body: available
// range: 0x253544-0x253853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00253544(long *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  char cVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint *puVar13;
  QArrayData *pQVar14;
  QArrayData *pQVar15;
  undefined8 *puVar16;
  long lVar17;
  
  puVar13 = (uint *)*param_1;
  uVar3 = *puVar13;
  if (param_3 == 0) {
    puVar13 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar13[2] & 0x7fffffff) == param_3) && (uVar3 < 2)) {
    puVar8 = (undefined8 *)((long)puVar13 + *(long *)(puVar13 + 4) + (long)(int)puVar13[1] * 0x20);
    puVar16 = (undefined8 *)((long)puVar13 + *(long *)(puVar13 + 4) + (long)(int)param_2 * 0x20);
    if ((int)puVar13[1] < (int)param_2) {
      for (; puVar8 != puVar16; puVar8 = puVar8 + 4) {
        if (puVar8 != (undefined8 *)0x0) {
          puVar8[2] = 0;
          puVar8[3] = 0;
          *puVar8 = &QArrayData::shared_null;
          puVar8[1] = 0;
          *(undefined4 *)(puVar8 + 2) = 0x80000000;
          *(undefined4 *)(puVar8 + 3) = 0xffffffff;
        }
      }
    }
    else {
      for (; puVar8 != puVar16; puVar16 = puVar16 + 4) {
        QVariant::~QVariant((QVariant *)(puVar16 + 1));
        FUN_0021778c(puVar16);
      }
    }
    puVar13[1] = param_2;
  }
  else {
    puVar13 = (uint *)QArrayData::allocate(0x20,8,(long)(int)param_3);
    lVar10 = *param_1;
    lVar17 = *(long *)(lVar10 + 0x10);
    puVar8 = (undefined8 *)((long)puVar13 + *(long *)(puVar13 + 4));
    puVar13[1] = param_2;
    puVar16 = (undefined8 *)(lVar10 + lVar17);
    uVar6 = param_2;
    if ((int)*(uint *)(lVar10 + 4) < (int)param_2) {
      uVar6 = *(uint *)(lVar10 + 4);
    }
    puVar2 = (undefined8 *)(lVar10 + lVar17 + (long)(int)uVar6 * 0x20);
    if (uVar3 < 2) {
      puVar11 = puVar8;
      for (puVar12 = puVar16; puVar2 != puVar12; puVar12 = puVar12 + 4) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = *puVar12;
          *puVar12 = &QArrayData::shared_null;
          puVar11[1] = puVar12[1];
          *(uint *)(puVar11 + 2) =
               *(uint *)(puVar11 + 2) & 0xc0000000 | *(uint *)(puVar12 + 2) & 0x3fffffff;
          bVar1 = *(byte *)((long)puVar11 + 0x13) & 0x3f |
                  (*(byte *)((long)puVar12 + 0x13) >> 6 & 1) << 6;
          *(byte *)((long)puVar11 + 0x13) = *(byte *)((long)puVar11 + 0x13) & 0x80 | bVar1;
          *(byte *)((long)puVar11 + 0x13) = bVar1 | *(byte *)((long)puVar12 + 0x13) & 0x80;
          puVar12[1] = 0;
          *(undefined4 *)(puVar12 + 2) = 0x80000000;
          *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar12 + 3);
          *(undefined4 *)((long)puVar11 + 0x1c) = *(undefined4 *)((long)puVar12 + 0x1c);
        }
        puVar11 = puVar11 + 4;
      }
    }
    else {
      puVar11 = puVar8;
      for (puVar12 = puVar16; puVar2 != puVar12; puVar12 = puVar12 + 4) {
        if (puVar11 != (undefined8 *)0x0) {
          piVar9 = (int *)*puVar12;
          *puVar11 = piVar9;
          if ((*piVar9 != 0) && (*piVar9 != -1)) {
            do {
              cVar7 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar5) {
                *piVar9 = *piVar9 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
          QVariant::QVariant((QVariant *)(puVar11 + 1),(QVariant *)(puVar12 + 1));
          *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar12 + 3);
          *(undefined4 *)((long)puVar11 + 0x1c) = *(undefined4 *)((long)puVar12 + 0x1c);
        }
        puVar11 = puVar11 + 4;
      }
    }
    lVar10 = *param_1;
    puVar8 = (undefined8 *)((long)puVar8 + ((long)puVar2 - (long)puVar16));
    if (*(int *)(lVar10 + 4) < (int)param_2) {
      for (; puVar8 != (undefined8 *)
                       ((long)puVar13 + *(long *)(puVar13 + 4) + (long)(int)puVar13[1] * 0x20);
          puVar8 = puVar8 + 4) {
        if (puVar8 != (undefined8 *)0x0) {
          puVar8[2] = 0;
          puVar8[3] = 0;
          *puVar8 = &QArrayData::shared_null;
          puVar8[1] = 0;
          *(undefined4 *)(puVar8 + 2) = 0x80000000;
          *(undefined4 *)(puVar8 + 3) = 0xffffffff;
        }
      }
    }
    *(byte *)((long)puVar13 + 0xb) =
         *(byte *)((long)puVar13 + 0xb) & 0x7f | *(byte *)(lVar10 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != puVar13) {
    cVar7 = FUN_00217750();
    if (cVar7 == '\0') {
      pQVar15 = (QArrayData *)*param_1;
      lVar10 = *(long *)(pQVar15 + 0x10);
      iVar4 = *(int *)(pQVar15 + 4);
      for (pQVar14 = pQVar15 + lVar10; pQVar14 != pQVar15 + lVar10 + (long)iVar4 * 0x20;
          pQVar14 = pQVar14 + 0x20) {
        QVariant::~QVariant((QVariant *)(pQVar14 + 8));
        FUN_0021778c(pQVar14);
      }
      QArrayData::deallocate(pQVar15,0x20,8);
    }
    *param_1 = (long)puVar13;
  }
  return;
}

