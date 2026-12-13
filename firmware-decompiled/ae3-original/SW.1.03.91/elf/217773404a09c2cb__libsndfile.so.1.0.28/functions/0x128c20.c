// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_00128c20
// address: 0x128c20
// body: available
// range: 0x128c20-0x12975f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00128c20(long param_1,ulong *param_2,long param_3,uint param_4,uint *param_5)

{
  undefined2 *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  void *__s;
  byte bVar5;
  undefined1 uVar6;
  char cVar7;
  short sVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  undefined2 *puVar22;
  uint uVar23;
  uint *puVar24;
  uint local_d8;
  int local_c8;
  int iStack_c4;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  undefined1 auStack_a8 [40];
  undefined2 local_80 [32];
  undefined2 local_40 [32];
  
  uVar19 = *(uint *)(param_1 + 0xc01c);
  if ((param_2 == (ulong *)0x0 || param_3 == 0) || (param_5 == (uint *)0x0)) {
LAB_00128c60:
    uVar19 = 0xffffffce;
  }
  else {
    if (uVar19 != 0) {
      *(undefined2 *)(param_1 + 0x18) = 0;
      *param_5 = param_4;
      uVar21 = (ulong)param_4;
      local_d8 = 0;
switchD_00128d00_default:
      if (param_2[1] <= *param_2) goto LAB_00128c60;
      uVar15 = (uint)*(byte *)(param_1 + 6);
      uVar6 = FUN_00126a24(param_2,3);
      switch(uVar6) {
      case 0:
      case 3:
        uVar10 = FUN_00126a24(param_2,4);
        *(ushort *)(param_1 + 0x18) =
             (ushort)(1 << (ulong)(uVar10 & 0x1f)) | *(ushort *)(param_1 + 0x18);
        sVar8 = FUN_001269d0(param_2,0xc);
        if (sVar8 != 0) goto LAB_00128c60;
        uVar10 = FUN_001269d0(param_2,4);
        uVar23 = (uVar10 & 0xff) >> 1 & 3;
        if (uVar23 == 3) goto LAB_00128c60;
        uVar13 = (uint)*(byte *)(param_1 + 5) + uVar23 * -8;
        if ((uVar10 & 0xff) >> 3 != 0) {
          iVar11 = FUN_001269d0(param_2,0x10);
          uVar12 = FUN_001269d0(param_2,0x10);
          uVar12 = iVar11 << 0x10 | uVar12;
          uVar21 = (ulong)uVar12;
          if (0xfff < uVar12) {
LAB_00128d94:
            uVar19 = 0xfffc;
            goto LAB_00128d98;
          }
        }
        uVar12 = (uint)uVar21;
        if ((uVar10 & 1) == 0) {
          FUN_001269d0(param_2,8);
          FUN_001269d0(param_2,8);
          uVar18 = FUN_001269d0(param_2,8);
          uVar10 = FUN_001269d0(param_2,8);
          for (lVar20 = 0; (uint)lVar20 < (uVar10 & 0x1f); lVar20 = lVar20 + 1) {
            uVar9 = FUN_001269d0(param_2,0x10);
            local_80[lVar20] = uVar9;
          }
          if (uVar23 != 0) {
            local_c0 = *param_2;
            uStack_b8 = param_2[1];
            local_b0 = param_2[2];
            FUN_00126b64(param_2,uVar23 * 8 * uVar12);
          }
          puVar22 = (undefined2 *)(param_1 + 0x801c);
          FUN_00126cf8(auStack_a8,*(undefined1 *)(param_1 + 7),uVar15 * ((uVar10 & 0xff) >> 5) >> 2,
                       *(undefined1 *)(param_1 + 8),uVar21,uVar21,*(undefined2 *)(param_1 + 10));
          uVar15 = FUN_00126d40(auStack_a8,param_2,puVar22,uVar21,uVar13,&local_c8);
          if (uVar15 != 0) {
            return uVar15;
          }
          if ((uVar18 >> 4 & 0xf) != 0) {
            FUN_001274b4(puVar22,puVar22,uVar21,0,0x1f,uVar13,0);
          }
          FUN_001274b4(puVar22,param_1 + 0x1c,uVar21,local_80,uVar10 & 0x1f,uVar13,
                       (uint)uVar18 & 0xf);
          if (uVar23 != 0) {
            puVar1 = puVar22 + uVar21;
            for (; puVar22 != puVar1; puVar22 = puVar22 + 1) {
              uVar9 = FUN_001269d0(&local_c0,uVar23 * 8);
              *puVar22 = uVar9;
            }
          }
        }
        else {
          uVar15 = 0x20 - uVar13;
          puVar24 = (uint *)(param_1 + 0x1c);
          if (uVar13 < 0x11) {
            puVar2 = puVar24 + uVar21;
            for (; puVar2 != puVar24; puVar24 = puVar24 + 1) {
              iVar11 = FUN_001269d0(param_2,uVar13);
              *puVar24 = (iVar11 << (ulong)(uVar15 & 0x1f)) >> (uVar15 & 0x1f);
            }
          }
          else {
            puVar2 = puVar24 + uVar21;
            for (; puVar24 != puVar2; puVar24 = puVar24 + 1) {
              iVar11 = FUN_001269d0(param_2,0x10);
              uVar10 = FUN_001269d0(param_2,uVar13 - 0x10);
              *puVar24 = (iVar11 << 0x10) >> (uVar15 & 0x1f) | uVar10;
            }
          }
          local_c8 = uVar12 * uVar13;
          uVar23 = 0;
        }
        bVar5 = *(byte *)(param_1 + 5);
        if (bVar5 == 0x14) {
          FUN_001286f8(param_1 + 0x1c,param_3 + (ulong)local_d8 * 4,uVar19,uVar21);
        }
        else if (bVar5 < 0x15) {
          if (bVar5 == 0x10) {
            piVar16 = (int *)(param_1 + 0x1c);
            uVar18 = 0;
            piVar3 = piVar16 + uVar21;
            for (; piVar16 != piVar3; piVar16 = piVar16 + 1) {
              lVar20 = uVar18 * 4;
              uVar18 = (ulong)((int)uVar18 + uVar19);
              *(int *)(param_3 + lVar20 + (ulong)local_d8 * 4) = *piVar16 << 0x10;
            }
          }
        }
        else if (bVar5 == 0x18) {
          lVar20 = param_3 + (ulong)local_d8 * 4;
          if (uVar23 == 0) {
            FUN_00128690(param_1 + 0x1c,lVar20,uVar19,uVar21);
          }
          else {
            FUN_001286bc(param_1 + 0x1c,param_1 + 0x801c,lVar20,uVar19,uVar21,uVar23);
          }
        }
        else if (bVar5 == 0x20) {
          lVar20 = param_3 + (ulong)local_d8 * 4;
          if (uVar23 == 0) {
            FUN_00128724(param_1 + 0x1c,lVar20,uVar19,uVar21);
          }
          else {
            FUN_00128750(param_1 + 0x1c,param_1 + 0x801c,lVar20,uVar19,uVar21,uVar23);
          }
        }
        *param_5 = uVar12;
        local_d8 = local_d8 + 1;
        goto switchD_00128d00_default;
      case 1:
        if (uVar19 < local_d8 + 2) {
          uVar15 = 0;
          goto LAB_0012968c;
        }
        uVar10 = FUN_00126a24(param_2,4);
        *(ushort *)(param_1 + 0x18) =
             (ushort)(1 << (ulong)(uVar10 & 0x1f)) | *(ushort *)(param_1 + 0x18);
        sVar8 = FUN_001269d0(param_2,0xc);
        if (sVar8 != 0) goto LAB_00128c60;
        uVar10 = FUN_001269d0(param_2,4);
        uVar23 = (uVar10 & 0xff) >> 1 & 3;
        if (uVar23 == 3) goto LAB_00128c60;
        bVar5 = *(byte *)(param_1 + 5);
        if ((uVar10 & 0xff) >> 3 != 0) {
          iVar11 = FUN_001269d0(param_2,0x10);
          uVar13 = FUN_001269d0(param_2,0x10);
          uVar13 = iVar11 << 0x10 | uVar13;
          uVar21 = (ulong)uVar13;
          if (0xfff < uVar13) goto LAB_00128d94;
        }
        uVar13 = (uint)uVar21;
        if ((uVar10 & 1) == 0) {
          uVar6 = FUN_001269d0(param_2,8);
          cVar7 = FUN_001269d0(param_2,8);
          iVar11 = (int)cVar7;
          uVar18 = FUN_001269d0(param_2,8);
          uVar10 = FUN_001269d0(param_2,8);
          for (lVar20 = 0; (uint)lVar20 < (uVar10 & 0x1f); lVar20 = lVar20 + 1) {
            uVar9 = FUN_001269d0(param_2,0x10);
            local_80[lVar20] = uVar9;
          }
          uVar17 = FUN_001269d0(param_2,8);
          uVar12 = FUN_001269d0(param_2,8);
          for (lVar20 = 0; (uint)lVar20 < (uVar12 & 0x1f); lVar20 = lVar20 + 1) {
            uVar9 = FUN_001269d0(param_2,0x10);
            local_40[lVar20] = uVar9;
          }
          if (uVar23 != 0) {
            local_c0 = *param_2;
            uStack_b8 = param_2[1];
            local_b0 = param_2[2];
            FUN_00126b64(param_2,uVar23 * 0x10 * uVar13);
          }
          iVar4 = (uint)bVar5 + uVar23 * -8 + 1;
          FUN_00126cf8(auStack_a8,*(undefined1 *)(param_1 + 7),((uVar10 & 0xff) >> 5) * uVar15 >> 2,
                       *(undefined1 *)(param_1 + 8),uVar21,uVar21,*(undefined2 *)(param_1 + 10));
          puVar22 = (undefined2 *)(param_1 + 0x801c);
          uVar14 = FUN_00126d40(auStack_a8,param_2,puVar22,uVar21,iVar4,&local_c8);
          if (uVar14 != 0) {
            return uVar14;
          }
          if ((uVar18 >> 4 & 0xf) != 0) {
            FUN_001274b4(puVar22,puVar22,uVar21,0,0x1f,iVar4,0);
          }
          FUN_001274b4(puVar22,param_1 + 0x1c,uVar21,local_80,uVar10 & 0x1f,iVar4,(uint)uVar18 & 0xf
                      );
          FUN_00126cf8(auStack_a8,*(undefined1 *)(param_1 + 7),((uVar12 & 0xff) >> 5) * uVar15 >> 2,
                       *(undefined1 *)(param_1 + 8),uVar21,uVar21,*(undefined2 *)(param_1 + 10));
          uVar15 = FUN_00126d40(auStack_a8,param_2,puVar22,uVar21,iVar4,&iStack_c4);
          if (uVar15 != 0) {
            return uVar15;
          }
          if ((uVar17 >> 4 & 0xf) != 0) {
            FUN_001274b4(puVar22,puVar22,uVar21,0,0x1f,iVar4,0);
          }
          FUN_001274b4(puVar22,param_1 + 0x401c,uVar21,local_40,uVar12 & 0x1f,iVar4,
                       (uint)uVar17 & 0xf);
          if (uVar23 != 0) {
            for (uVar15 = 0; uVar15 < uVar13 * 2; uVar15 = uVar15 + 2) {
              uVar9 = FUN_001269d0(&local_c0,uVar23 * 8);
              *puVar22 = uVar9;
              uVar9 = FUN_001269d0(&local_c0,uVar23 * 8);
              puVar22[1] = uVar9;
              puVar22 = puVar22 + 2;
            }
          }
        }
        else {
          bVar5 = *(byte *)(param_1 + 5);
          uVar15 = 0x20 - bVar5;
          if (bVar5 < 0x11) {
            for (puVar24 = (uint *)(param_1 + 0x1c);
                puVar24 + 1 != (uint *)(param_1 + 0x20 + uVar21 * 4); puVar24 = puVar24 + 1) {
              iVar11 = FUN_001269d0(param_2,(uint)bVar5);
              *puVar24 = (iVar11 << (ulong)(uVar15 & 0x1f)) >> (uVar15 & 0x1f);
              iVar11 = FUN_001269d0(param_2,bVar5);
              puVar24[0x1000] = (iVar11 << (ulong)(uVar15 & 0x1f)) >> (uVar15 & 0x1f);
            }
          }
          else {
            for (puVar24 = (uint *)(param_1 + 0x1c);
                puVar24 + 1 != (uint *)(param_1 + 0x20 + uVar21 * 4); puVar24 = puVar24 + 1) {
              iVar11 = FUN_001269d0(param_2,0x10);
              uVar10 = FUN_001269d0(param_2,bVar5 - 0x10);
              *puVar24 = (uint)(iVar11 << 0x10) >> (ulong)(uVar15 & 0x1f) | uVar10;
              uVar10 = FUN_001269d0(param_2,0x10);
              uVar23 = FUN_001269d0(param_2,bVar5 - 0x10);
              puVar24[0x1000] = uVar10 >> (ulong)(uVar15 & 0x1f) | uVar23;
            }
          }
          local_c8 = uVar13 * bVar5;
          uVar6 = 0;
          iVar11 = 0;
          uVar23 = 0;
          iStack_c4 = local_c8;
        }
        bVar5 = *(byte *)(param_1 + 5);
        if (bVar5 == 0x14) {
          FUN_00128408(param_1 + 0x1c,param_1 + 0x401c,param_3 + (ulong)local_d8 * 4,uVar19,uVar21,
                       uVar6,iVar11);
        }
        else if (bVar5 < 0x15) {
          if (bVar5 == 0x10) {
            FUN_0012838c(param_1 + 0x1c,param_1 + 0x401c,param_3 + (ulong)local_d8 * 4,uVar19,uVar21
                         ,uVar6,iVar11);
          }
        }
        else if (bVar5 == 0x18) {
          FUN_00128484(param_1 + 0x1c,param_1 + 0x401c,param_3 + (ulong)local_d8 * 4,uVar19,uVar21,
                       uVar6,iVar11,param_1 + 0x801c,uVar23);
        }
        else if (bVar5 == 0x20) {
          FUN_001285b8(param_1 + 0x1c,param_1 + 0x401c,param_3 + (ulong)local_d8 * 4,uVar19,uVar21,
                       uVar6,iVar11,param_1 + 0x801c,uVar23);
        }
        *param_5 = uVar13;
        local_d8 = local_d8 + 2;
        goto switchD_00128d00_default;
      case 2:
      case 5:
        goto switchD_00128d00_caseD_2;
      case 4:
        FUN_00126a24(param_2,4);
        cVar7 = FUN_00126a6c(param_2);
        uVar15 = FUN_00126a24(param_2,8);
        uVar15 = uVar15 & 0xff;
        if (uVar15 == 0xff) {
          uVar15 = FUN_00126a24(param_2,8);
          uVar15 = (uVar15 & 0xff) + 0xff;
        }
        if (cVar7 != '\0') {
          FUN_00126c8c(param_2,0);
        }
        break;
      case 6:
        uVar15 = FUN_00126a24(param_2,4);
        uVar15 = uVar15 & 0xff;
        if (uVar15 == 0xf) {
          uVar15 = FUN_00126a24(param_2,8);
          uVar15 = (uVar15 & 0xff) + 0xe;
        }
        break;
      case 7:
        FUN_00126c8c(param_2,0);
        return 0;
      default:
        goto switchD_00128d00_default;
      }
      FUN_00126b64(param_2,uVar15 << 3);
      if (param_2[1] < *param_2) {
        uVar15 = 0xffffffce;
        goto LAB_0012968c;
      }
      goto switchD_00128d00_default;
    }
    uVar19 = 0xfffd;
LAB_00128d98:
    uVar19 = uVar19 | 0xffef0000;
  }
  return uVar19;
switchD_00128d00_caseD_2:
  uVar15 = 0xffeffffb;
LAB_0012968c:
  for (lVar20 = 0; local_d8 + (int)lVar20 < uVar19; lVar20 = lVar20 + 1) {
    __s = (void *)(param_3 + ((ulong)local_d8 + lVar20) * 4);
    if (uVar19 == 1) {
      memset(__s,0,uVar21 << 2);
    }
    else {
      for (uVar18 = 0; (uint)uVar18 < uVar19 * (int)uVar21; uVar18 = (ulong)((uint)uVar18 + uVar19))
      {
        *(undefined4 *)((long)__s + uVar18 * 4) = 0;
      }
    }
  }
  return uVar15;
}

