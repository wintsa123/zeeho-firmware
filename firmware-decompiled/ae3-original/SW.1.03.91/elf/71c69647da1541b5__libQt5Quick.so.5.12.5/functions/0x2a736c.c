// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002a736c
// address: 0x2a736c
// body: available
// range: 0x2a736c-0x2a764f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002a736c(long *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  long lVar15;
  
  cVar7 = FUN_00229bf8(*param_1);
  if (cVar7 != '\0') {
    puVar13 = (undefined8 *)*param_1;
    if ((*(uint *)(puVar13 + 1) & 0x7fffffff) == 0) {
      lVar8 = QArrayData::allocate(0x40,8,0,2);
      *param_1 = lVar8;
    }
    else {
      iVar4 = *(int *)((long)puVar13 + 4);
      uVar6 = *(uint *)(puVar13 + 1) & 0x7fffffff;
      cVar7 = FUN_00229bf8(puVar13);
      if (uVar6 == 0) {
        puVar13 = &QArrayData::shared_null;
      }
      else if ((uVar6 == (*(uint *)(*param_1 + 8) & 0x7fffffff)) && (cVar7 == '\0')) {
        puVar10 = (undefined4 *)
                  ((long)puVar13 + puVar13[2] + (long)*(int *)((long)puVar13 + 4) * 0x40);
        puVar14 = (undefined4 *)((long)puVar13 + puVar13[2] + (long)iVar4 * 0x40);
        if (*(int *)(*param_1 + 4) < iVar4) {
          for (; puVar14 != puVar10; puVar10 = puVar10 + 0x10) {
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              *(undefined8 *)(puVar10 + 2) = 0;
              *(undefined8 *)(puVar10 + 4) = 0;
              *(undefined8 *)(puVar10 + 6) = 0;
              *(undefined8 *)(puVar10 + 8) = 0;
              *(undefined8 *)(puVar10 + 10) = 0;
              *(undefined8 *)(puVar10 + 0xc) = 0;
              *(undefined8 **)(puVar10 + 0xe) = &QArrayData::shared_null;
            }
          }
        }
        else {
          for (; puVar14 != puVar10; puVar14 = puVar14 + 0x10) {
            FUN_002a9f4c(puVar14 + 0xe);
          }
        }
        *(int *)((long)puVar13 + 4) = iVar4;
      }
      else {
        puVar13 = (undefined8 *)QArrayData::allocate(0x40,8,uVar6,0);
        puVar10 = (undefined4 *)((long)puVar13 + puVar13[2]);
        lVar8 = *param_1;
        lVar15 = *(long *)(lVar8 + 0x10);
        *(int *)((long)puVar13 + 4) = iVar4;
        puVar14 = (undefined4 *)(lVar8 + lVar15);
        iVar5 = iVar4;
        if (*(int *)(lVar8 + 4) < iVar4) {
          iVar5 = *(int *)(lVar8 + 4);
        }
        puVar1 = (undefined4 *)(lVar8 + lVar15 + (long)iVar5 * 0x40);
        if (cVar7 == '\0') {
          puVar11 = puVar10;
          for (puVar9 = puVar14; puVar1 != puVar9; puVar9 = puVar9 + 0x10) {
            if (puVar11 != (undefined4 *)0x0) {
              uVar2 = *(undefined8 *)(puVar9 + 4);
              uVar3 = *(undefined8 *)(puVar9 + 6);
              *puVar11 = *puVar9;
              uVar12 = *(undefined8 *)(puVar9 + 2);
              *(undefined8 *)(puVar11 + 4) = uVar2;
              *(undefined8 *)(puVar11 + 6) = uVar3;
              uVar2 = *(undefined8 *)(puVar9 + 8);
              uVar3 = *(undefined8 *)(puVar9 + 10);
              *(undefined8 *)(puVar11 + 2) = uVar12;
              *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(puVar9 + 0xc);
              uVar12 = *(undefined8 *)(puVar9 + 0xe);
              *(undefined8 *)(puVar11 + 8) = uVar2;
              *(undefined8 *)(puVar11 + 10) = uVar3;
              *(undefined8 *)(puVar11 + 0xe) = uVar12;
              *(undefined8 **)(puVar9 + 0xe) = &QArrayData::shared_null;
            }
            puVar11 = puVar11 + 0x10;
          }
        }
        else {
          puVar11 = puVar10;
          for (puVar9 = puVar14; puVar1 != puVar9; puVar9 = puVar9 + 0x10) {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = *puVar9;
              *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar9 + 2);
              uVar2 = *(undefined8 *)(puVar9 + 6);
              *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar9 + 4);
              *(undefined8 *)(puVar11 + 6) = uVar2;
              uVar2 = *(undefined8 *)(puVar9 + 10);
              *(undefined8 *)(puVar11 + 8) = *(undefined8 *)(puVar9 + 8);
              *(undefined8 *)(puVar11 + 10) = uVar2;
              *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(puVar9 + 0xc);
              FUN_002aa054(puVar11 + 0xe,puVar9 + 0xe);
            }
            puVar11 = puVar11 + 0x10;
          }
        }
        lVar8 = *param_1;
        puVar10 = (undefined4 *)((long)puVar10 + ((long)puVar1 - (long)puVar14));
        if (*(int *)(lVar8 + 4) < iVar4) {
          for (; puVar10 !=
                 (undefined4 *)
                 ((long)puVar13 + puVar13[2] + (long)*(int *)((long)puVar13 + 4) * 0x40);
              puVar10 = puVar10 + 0x10) {
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              *(undefined8 *)(puVar10 + 2) = 0;
              *(undefined8 *)(puVar10 + 4) = 0;
              *(undefined8 *)(puVar10 + 6) = 0;
              *(undefined8 *)(puVar10 + 8) = 0;
              *(undefined8 *)(puVar10 + 10) = 0;
              *(undefined8 *)(puVar10 + 0xc) = 0;
              *(undefined8 **)(puVar10 + 0xe) = &QArrayData::shared_null;
            }
          }
        }
        *(byte *)((long)puVar13 + 0xb) =
             *(byte *)((long)puVar13 + 0xb) & 0x7f | *(byte *)(lVar8 + 0xb) & 0x80;
      }
      if ((undefined8 *)*param_1 != puVar13) {
        cVar7 = FUN_00217750();
        if (cVar7 == '\0') {
          FUN_002a6de4(*param_1);
        }
        *param_1 = (long)puVar13;
      }
    }
  }
  return *param_1 + *(long *)(*param_1 + 0x10) + (long)param_2 * 0x40;
}

