// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 2 处的操作。
// rea decompile_all
// name: FUN_001251d8
// address: 0x1251d8
// body: available
// range: 0x1251d8-0x1254d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001251d8(long *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  
  if (*(int *)(param_1[0x47] + 0x6c) == 0) {
    puVar10 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x100);
    param_1[0x4f] = (long)puVar10;
    *puVar10 = &LAB_00124c64;
    puVar10[1] = FUN_00124c78;
    *(undefined4 *)(puVar10 + 2) = 0;
  }
  else {
    puVar10 = (undefined8 *)param_1[0x4f];
  }
  if (*(int *)((long)param_1 + 0x18c) != 0) {
    puVar11 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar11 + 5) = 0x1a;
    (*(code *)*puVar11)(param_1);
  }
  if (*(int *)((long)param_1 + 100) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 1 < (int)param_1[0x34];
  }
  lVar16 = param_1[0x26];
  lVar15 = 0;
  do {
    if ((int)param_1[7] <= (int)lVar15) {
      return;
    }
    iVar8 = *(int *)(lVar16 + 8);
    iVar2 = *(int *)(lVar16 + 0x24);
    iVar3 = (int)param_1[0x34];
    iVar4 = (int)param_1[0x33];
    iVar5 = *(int *)((long)param_1 + 0x19c);
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = (iVar2 * *(int *)(lVar16 + 0xc)) / iVar3;
    }
    *(int *)((long)puVar10 + lVar15 * 4 + 0xc0) = iVar6;
    if (*(int *)(lVar16 + 0x34) == 0) {
      puVar12 = &LAB_00124dd0;
LAB_00125304:
      puVar10[lVar15 + 0xd] = puVar12;
    }
    else {
      iVar7 = 0;
      if (iVar3 != 0) {
        iVar7 = (iVar8 * iVar2) / iVar3;
      }
      if (iVar7 == iVar4 && iVar6 == iVar5) {
        puVar12 = &LAB_00124dc8;
        goto LAB_00125304;
      }
      iVar8 = iVar7 * 2;
      if (iVar8 == iVar4) {
        if (iVar6 == iVar5) {
          if ((bVar1) && (2 < *(uint *)(lVar16 + 0x2c))) {
            iVar8 = FUN_0012c934();
            if (iVar8 == 0) {
              puVar12 = &LAB_00124e20;
            }
            else {
              puVar12 = &DAT_0012c940;
            }
          }
          else {
            iVar8 = FUN_0012c910();
            if (iVar8 == 0) {
              puVar12 = &LAB_00124dd8;
            }
            else {
              puVar12 = &DAT_0012c928;
            }
          }
          puVar10[lVar15 + 0xd] = puVar12;
        }
        else {
          if (iVar8 == iVar7) goto LAB_00125478;
          if (iVar5 != iVar6 * 2) goto LAB_001254a4;
          if ((bVar1) && (2 < *(uint *)(lVar16 + 0x2c))) {
            iVar8 = FUN_0012c92c();
            if (iVar8 == 0) {
              puVar12 = &LAB_00124f54;
            }
            else {
              puVar12 = &DAT_0012c93c;
            }
            puVar10[lVar15 + 0xd] = puVar12;
            goto LAB_00125494;
          }
LAB_001253f4:
          iVar8 = FUN_0012c908();
          if (iVar8 == 0) {
            puVar10[lVar15 + 0xd] = FUN_0012514c;
          }
          else {
            puVar10[lVar15 + 0xd] = &DAT_0012c924;
          }
        }
      }
      else {
        if (iVar7 == iVar4) {
LAB_00125478:
          if (iVar5 == iVar6 * 2) {
            if (bVar1) {
              puVar10[lVar15 + 0xd] = &LAB_00124ed0;
LAB_00125494:
              *(undefined4 *)(puVar10 + 2) = 1;
              goto LAB_00125374;
            }
            if (iVar8 == iVar4) goto LAB_001253f4;
          }
        }
LAB_001254a4:
        iVar8 = 0;
        if (iVar7 != 0) {
          iVar8 = iVar4 / iVar7;
        }
        if (iVar4 == iVar8 * iVar7) {
          iVar2 = 0;
          if (iVar6 != 0) {
            iVar2 = iVar5 / iVar6;
          }
          if (iVar5 == iVar2 * iVar6) {
            puVar10[lVar15 + 0xd] = FUN_00125068;
            *(char *)((long)puVar10 + lVar15 + 0xe8) = (char)iVar8;
            *(char *)((long)puVar10 + lVar15 + 0xf2) = (char)iVar2;
            goto LAB_00125374;
          }
        }
        puVar11 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar11 + 5) = 0x27;
        (*(code *)*puVar11)(param_1);
      }
LAB_00125374:
      if (*(int *)(param_1[0x47] + 0x6c) == 0) {
        pcVar14 = *(code **)(param_1[1] + 0x10);
        uVar9 = FUN_0012b7c4((int)param_1[0x11],(long)(int)param_1[0x33]);
        uVar13 = (*pcVar14)(param_1,1,uVar9,*(undefined4 *)((long)param_1 + 0x19c));
        puVar10[lVar15 + 3] = uVar13;
      }
    }
    lVar16 = lVar16 + 0x60;
    lVar15 = lVar15 + 1;
  } while( true );
}

