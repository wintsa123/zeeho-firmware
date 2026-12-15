// 功能：功能未能确认；根据 iVar18 分派处理分支。
// rea decompile_all
// name: FUN_001a44cc
// address: 0x1a44cc
// body: available
// range: 0x1a44cc-0x1a4ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a44cc(long *param_1)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  char cVar20;
  long lVar21;
  long lVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float local_60 [2];
  uint local_58;
  int local_54;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  lVar8 = *param_1;
  local_58 = 0;
  lVar7 = param_1[2];
  cVar4 = *(char *)(lVar8 + 0x26);
  do {
    puVar9 = (undefined8 *)FUN_0012019c(param_1);
    if ((puVar9 == (undefined8 *)0x0) || (*(char *)(puVar9 + 2) == '\0')) {
      *(bool *)(param_1 + 1) = puVar9 == (undefined8 *)0x0;
      return 0;
    }
    lVar10 = FUN_001a4234(param_1,&local_58);
    if (local_58 != 0) {
      return (ulong)local_58;
    }
    uVar2 = (uint)CONCAT11(*(undefined1 *)(*(long *)(lVar10 + 0x18) + 2),
                           *(undefined1 *)(*(long *)(lVar10 + 0x18) + 3));
    do {
      if (uVar2 <= *(byte *)((long)puVar9 + 0x12)) goto LAB_001a47f0;
      lVar22 = 0;
      dVar25 = -1.0;
      iVar19 = 2;
      lVar1 = *(long *)(lVar10 + 0x18) +
              (long)(int)((uint)*(byte *)(lVar8 + 0x27) * (uint)*(byte *)((long)puVar9 + 0x12) + 4);
      do {
        if ((int)lVar7 <= (int)lVar22) break;
        lVar13 = param_1[3] + lVar22 * 0x18;
        iVar18 = *(int *)(lVar13 + 4);
        if (0x45 < iVar18) {
          lVar21 = *(long *)(lVar13 + 0x10);
          uVar14 = (ulong)*(uint *)(lVar21 + 0x38);
          if ((iVar18 == 0x47) && (*(char *)(puVar9 + 2) == '\x01')) {
            uVar11 = FUN_00117fc8(lVar1);
            *(undefined8 *)(lVar21 + 0x48) = uVar11;
          }
          lVar16 = lVar1 + 8;
          iVar18 = (int)uVar14 + -4;
          lVar17 = lVar1 + 0xc;
          if (cVar4 == '\x01') {
            switch(iVar18) {
            case 6:
              FUN_00117fa0(lVar1 + 0x2c,local_60);
              local_8 = (double)(int)local_60[0];
              FUN_00117fa0(lVar1 + 0x28);
              local_10 = (double)(int)local_60[0];
            case 4:
              FUN_00117fa0(lVar1 + 0x24,local_60);
              local_18 = (double)(int)local_60[0];
              FUN_00117fa0(lVar1 + 0x20);
              local_20 = (double)(int)local_60[0];
            case 2:
              FUN_00117fa0(lVar1 + 0x1c,local_60);
              local_28 = (double)(int)local_60[0];
              FUN_00117fa0(lVar1 + 0x18);
              local_30 = (double)(int)local_60[0];
            case 0:
              FUN_00117fa0(lVar1 + 0x14,local_60);
              local_38 = (double)(int)local_60[0];
              FUN_00117fa0(lVar1 + 0x10);
              local_40 = (double)(int)local_60[0];
            default:
              FUN_00117fa0(lVar17,local_60);
              local_48 = (double)(int)local_60[0];
              FUN_00117fa0(lVar16);
              local_50 = (double)(int)local_60[0];
            }
          }
          else {
            switch(iVar18) {
            case 6:
              FUN_00117fa0(lVar1 + 0x2c,local_60);
              local_8 = (double)local_60[0];
              FUN_00117fa0(lVar1 + 0x28);
              local_10 = (double)local_60[0];
            case 4:
              FUN_00117fa0(lVar1 + 0x24,local_60);
              local_18 = (double)local_60[0];
              FUN_00117fa0(lVar1 + 0x20);
              local_20 = (double)local_60[0];
            case 2:
              FUN_00117fa0(lVar1 + 0x1c,local_60);
              local_28 = (double)local_60[0];
              FUN_00117fa0(lVar1 + 0x18);
              local_30 = (double)local_60[0];
            case 0:
              FUN_00117fa0(lVar1 + 0x14,local_60);
              local_38 = (double)local_60[0];
              FUN_00117fa0(lVar1 + 0x10);
              local_40 = (double)local_60[0];
            default:
              FUN_00117fa0(lVar17,local_60);
              local_48 = (double)local_60[0];
              FUN_00117fa0(lVar16);
              local_50 = (double)local_60[0];
            }
          }
          pcVar15 = *(code **)(lVar13 + 8);
          if (*(int *)(lVar13 + 4) == 0x46) {
            local_54 = 0;
            uVar14 = (*pcVar15)(lVar21,uVar14 & 0xffffffff,&local_50,&local_54);
            iVar18 = 0;
            if (local_54 != 0) {
              iVar18 = iVar19;
            }
            dVar23 = 0.0;
          }
          else {
            uVar11 = *puVar9;
            *(double **)(lVar21 + 0x28) = &local_50;
            bVar6 = *(byte *)(puVar9 + 2);
            *(undefined8 *)(lVar21 + 0x50) = uVar11;
            *(uint *)(lVar21 + 0x3c) = bVar6 - 1;
            *(undefined8 *)(lVar21 + 0x60) = uVar11;
            bVar6 = *(byte *)((long)puVar9 + 0x11);
            *(uint *)(lVar21 + 0x58) = (uint)bVar6;
            *(uint *)(lVar21 + 0x5c) = (uint)bVar6;
            uVar14 = (*pcVar15)(lVar21);
            dVar23 = *(double *)(lVar21 + 0x60);
            iVar18 = iVar19;
            if (*(int *)(lVar21 + 0x5c) < iVar19) {
              iVar18 = *(int *)(lVar21 + 0x5c);
            }
            if ((dVar25 <= dVar23) && (0.0 <= dVar25)) {
              dVar23 = dVar25;
            }
          }
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          local_58 = 0;
          dVar25 = dVar23;
          iVar19 = iVar18;
          goto LAB_001a4778;
        }
        uVar12 = *(uint *)(param_1[3] + lVar22 * 0x18);
        dVar23 = *(double *)(lVar13 + 8);
        if (*(char *)(puVar9 + 2) == '\x01') {
          lVar21 = (long)(int)((uVar12 + 2) * 4);
          lVar13 = lVar1 + lVar21;
          fVar3 = (float)((uint)*(byte *)(lVar13 + 1) * 0x10000 +
                          (uint)*(byte *)(lVar1 + lVar21) * 0x1000000 +
                         (uint)CONCAT11(*(undefined1 *)(lVar13 + 2),*(undefined1 *)(lVar13 + 3)));
          if (cVar4 == '\x01') {
            dVar24 = (double)(int)fVar3;
          }
          else {
            dVar24 = (double)fVar3;
          }
          switch(iVar18) {
          case 0x42:
            if (dVar24 <= dVar23) break;
            goto LAB_001a49dc;
          case 0x43:
            if (dVar23 <= dVar24) goto LAB_001a49dc;
            break;
          case 0x44:
            goto switchD_001a49c4_caseD_44;
          case 0x45:
            if (dVar24 <= dVar23) goto LAB_001a49dc;
            break;
          default:
            if (dVar23 != dVar24) goto LAB_001a49dc;
          }
        }
        else {
          lVar21 = (long)(int)(((uVar12 & 0xfe) + 2) * 4);
          lVar13 = lVar1 + lVar21;
          if (iVar18 - 0x41U < 3) {
            fVar3 = (float)((uint)*(byte *)(lVar13 + 1) * 0x10000 +
                            (uint)*(byte *)(lVar1 + lVar21) * 0x1000000 +
                           (uint)CONCAT11(*(undefined1 *)(lVar13 + 2),*(undefined1 *)(lVar13 + 3)));
            if (cVar4 == '\x01') {
              dVar24 = (double)(int)fVar3;
            }
            else {
              dVar24 = (double)fVar3;
            }
            if (dVar24 <= dVar23) goto LAB_001a4778;
            if (iVar18 != 0x41) goto LAB_001a49dc;
          }
          fVar3 = (float)((uint)*(byte *)(lVar13 + 5) * 0x10000 +
                          (uint)*(byte *)(lVar13 + 4) * 0x1000000 +
                         (uint)CONCAT11(*(undefined1 *)(lVar13 + 6),*(undefined1 *)(lVar13 + 7)));
          if (cVar4 == '\x01') {
            dVar24 = (double)(int)fVar3;
          }
          else {
            dVar24 = (double)fVar3;
          }
switchD_001a49c4_caseD_44:
          if (dVar24 < dVar23) {
LAB_001a49dc:
            iVar19 = 0;
            break;
          }
        }
LAB_001a4778:
        lVar22 = lVar22 + 1;
      } while (iVar19 != 0);
      cVar20 = *(char *)((long)puVar9 + 0x12);
      bVar6 = cVar20 + 1;
      uVar12 = (uint)bVar6;
      *(byte *)((long)puVar9 + 0x12) = bVar6;
    } while (iVar19 == 0);
    cVar5 = *(char *)(puVar9 + 2);
    if ((char)(cVar5 + -1) == '\0') {
      uVar11 = puVar9[1];
    }
    else {
      uVar12 = (uint)bVar6;
      uVar11 = FUN_00117fc8(lVar1);
      cVar20 = '\0';
    }
    if ((int)uVar2 <= (int)uVar12) {
      FUN_001926d4(param_1);
    }
    if (dVar25 < 0.0) {
      dVar25 = 0.0;
    }
    puVar9 = (undefined8 *)FUN_00192830(dVar25,param_1,cVar5 + -1);
    if (puVar9 == (undefined8 *)0x0) {
      return 7;
    }
    puVar9[1] = uVar11;
    *(char *)((long)puVar9 + 0x11) = (char)iVar19;
    *(char *)((long)puVar9 + 0x12) = cVar20;
LAB_001a47f0:
    if (uVar2 <= *(byte *)((long)puVar9 + 0x12)) {
      FUN_001926d4(param_1);
    }
  } while( true );
}

