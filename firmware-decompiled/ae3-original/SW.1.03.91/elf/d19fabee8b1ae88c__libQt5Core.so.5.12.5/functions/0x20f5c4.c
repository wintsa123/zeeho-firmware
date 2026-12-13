// 功能：功能未能确认；可见对 z_adler32、z_crc32 的调用。
// rea decompile_all
// name: z_deflate
// address: 0x20f5c4
// body: available
// range: 0x20f5c4-0x21048f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong z_deflate(long *param_1,uint param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  void *pvVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  byte *pbVar17;
  size_t __n;
  undefined2 *puVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  ulong uVar23;
  
  iVar7 = FUN_0020ef04();
  if ((iVar7 != 0) || (5 < param_2)) {
    return 0xfffffffe;
  }
  plVar21 = (long *)param_1[7];
  if (((param_1[3] == 0) || ((lVar9 = param_1[1], (int)lVar9 != 0 && (*param_1 == 0)))) ||
     (((int)plVar21[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (long)"stream error";
    return 0xfffffffe;
  }
  if ((int)param_1[4] == 0) {
LAB_0020f648:
    param_1[6] = (long)"buffer error";
    return 0xfffffffb;
  }
  iVar7 = *(int *)((long)plVar21 + 0x4c);
  *(uint *)((long)plVar21 + 0x4c) = param_2;
  if (plVar21[5] == 0) {
    if ((int)lVar9 == 0) {
      iVar14 = 0;
      if (param_2 == 5) {
        iVar14 = 9;
      }
      iVar15 = 0;
      if (4 < iVar7) {
        iVar15 = 9;
      }
      if (((int)(param_2 * 2 - iVar14) <= iVar7 * 2 - iVar15) && (param_2 != 4)) goto LAB_0020f648;
    }
  }
  else {
    FUN_0020e158(param_1);
    if ((int)param_1[4] == 0) goto LAB_0020f698;
  }
  if ((int)plVar21[1] == 0x29a) {
    if ((int)param_1[1] != 0) goto LAB_0020f648;
  }
  else if ((int)plVar21[1] == 0x2a) {
    if (((int)plVar21[0x19] < 2) && (iVar7 = *(int *)((long)plVar21 + 0xc4), 1 < iVar7)) {
      if (iVar7 < 6) {
        iVar7 = 1;
      }
      else {
        iVar7 = (iVar7 != 6) + 2;
      }
    }
    else {
      iVar7 = 0;
    }
    uVar8 = *(int *)((long)plVar21 + 0x54) * 0x1000 - 0x7800U | iVar7 << 6;
    if (*(int *)((long)plVar21 + 0xac) != 0) {
      uVar8 = uVar8 | 0x20;
    }
    FUN_0020dc90(plVar21,(uVar8 / 0x1f) * 0x1f + 0x1f);
    if (*(int *)((long)plVar21 + 0xac) != 0) {
      uVar13 = FUN_0020dc90(plVar21,*(undefined4 *)((long)param_1 + 0x62));
      FUN_0020dc90(uVar13,(short)param_1[0xc]);
    }
    lVar9 = z_adler32(0,0,0);
    param_1[0xc] = lVar9;
    *(undefined4 *)(plVar21 + 1) = 0x71;
    FUN_0020e158(param_1);
    if (plVar21[5] != 0) goto LAB_0020f698;
  }
  if ((int)plVar21[1] == 0x39) {
    lVar9 = z_crc32(0,0,0);
    lVar16 = plVar21[2];
    param_1[0xc] = lVar9;
    lVar9 = plVar21[5];
    plVar21[5] = lVar9 + 1;
    *(undefined1 *)(lVar16 + lVar9) = 0x1f;
    lVar9 = plVar21[5];
    plVar21[5] = lVar9 + 1;
    *(undefined1 *)(plVar21[2] + lVar9) = 0x8b;
    lVar9 = plVar21[5];
    plVar21[5] = lVar9 + 1;
    *(undefined1 *)(plVar21[2] + lVar9) = 8;
    piVar10 = (int *)plVar21[7];
    lVar9 = plVar21[5];
    if (piVar10 == (int *)0x0) {
      plVar21[5] = lVar9 + 1;
      *(undefined1 *)(plVar21[2] + lVar9) = 0;
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(undefined1 *)(plVar21[2] + lVar9) = 0;
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(undefined1 *)(plVar21[2] + lVar9) = 0;
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(undefined1 *)(plVar21[2] + lVar9) = 0;
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(undefined1 *)(plVar21[2] + lVar9) = 0;
      if (*(int *)((long)plVar21 + 0xc4) == 9) {
        cVar6 = '\x02';
      }
      else if ((int)plVar21[0x19] < 2) {
        cVar6 = (*(int *)((long)plVar21 + 0xc4) < 2) << 2;
      }
      else {
        cVar6 = '\x04';
      }
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = cVar6;
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(undefined1 *)(plVar21[2] + lVar9) = 3;
      *(undefined4 *)(plVar21 + 1) = 0x71;
      FUN_0020e158(param_1);
      if (plVar21[5] != 0) goto LAB_0020f698;
    }
    else {
      iVar7 = *piVar10;
      lVar20 = *(long *)(piVar10 + 10);
      iVar14 = piVar10[0x11];
      lVar19 = *(long *)(piVar10 + 6);
      lVar16 = *(long *)(piVar10 + 0xe);
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) =
           (iVar7 != 0) + (iVar14 != 0) * '\x02' + (lVar20 != 0) * '\b' + (lVar19 != 0) * '\x04' +
           (lVar16 != 0) * '\x10';
      uVar13 = *(undefined8 *)(plVar21[7] + 8);
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = (char)uVar13;
      lVar9 = plVar21[5];
      uVar13 = *(undefined8 *)(plVar21[7] + 8);
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = (char)((ulong)uVar13 >> 8);
      lVar9 = plVar21[5];
      uVar13 = *(undefined8 *)(plVar21[7] + 8);
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = (char)((ulong)uVar13 >> 0x10);
      lVar9 = plVar21[5];
      uVar13 = *(undefined8 *)(plVar21[7] + 8);
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = (char)((ulong)uVar13 >> 0x18);
      if (*(int *)((long)plVar21 + 0xc4) == 9) {
        cVar6 = '\x02';
      }
      else if ((int)plVar21[0x19] < 2) {
        cVar6 = (*(int *)((long)plVar21 + 0xc4) < 2) << 2;
      }
      else {
        cVar6 = '\x04';
      }
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = cVar6;
      uVar2 = *(undefined4 *)(plVar21[7] + 0x14);
      lVar9 = plVar21[5];
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = (char)uVar2;
      if (*(long *)(plVar21[7] + 0x18) != 0) {
        uVar2 = *(undefined4 *)(plVar21[7] + 0x20);
        lVar9 = plVar21[5];
        plVar21[5] = lVar9 + 1;
        *(char *)(plVar21[2] + lVar9) = (char)uVar2;
        lVar9 = plVar21[5];
        uVar2 = *(undefined4 *)(plVar21[7] + 0x20);
        plVar21[5] = lVar9 + 1;
        *(char *)(plVar21[2] + lVar9) = (char)((uint)uVar2 >> 8);
      }
      if (*(int *)(plVar21[7] + 0x44) != 0) {
        lVar9 = z_crc32(param_1[0xc],plVar21[2],(int)plVar21[5]);
        param_1[0xc] = lVar9;
      }
      *(undefined4 *)(plVar21 + 1) = 0x45;
      plVar21[8] = 0;
    }
  }
  if ((int)plVar21[1] == 0x45) {
    if (*(long *)(plVar21[7] + 0x18) != 0) {
      uVar22 = plVar21[5];
      uVar8 = (uint)*(ushort *)(plVar21[7] + 0x20) - (int)plVar21[8];
      while( true ) {
        uVar23 = (ulong)uVar8;
        lVar9 = plVar21[5];
        pvVar12 = (void *)(*(long *)(plVar21[7] + 0x18) + plVar21[8]);
        if (lVar9 + uVar23 <= (ulong)plVar21[3]) break;
        uVar3 = (int)plVar21[3] - (int)lVar9;
        memcpy((void *)(plVar21[2] + lVar9),pvVar12,(ulong)uVar3);
        uVar23 = plVar21[3];
        iVar7 = *(int *)(plVar21[7] + 0x44);
        plVar21[5] = uVar23;
        if ((iVar7 != 0) && (uVar22 < uVar23)) {
          lVar9 = z_crc32(param_1[0xc],plVar21[2] + uVar22,(int)uVar23 - (int)uVar22);
          param_1[0xc] = lVar9;
        }
        plVar21[8] = plVar21[8] + (ulong)uVar3;
        FUN_0020e158(param_1);
        if (plVar21[5] != 0) goto LAB_0020f698;
        uVar8 = uVar8 - uVar3;
        uVar22 = 0;
      }
      memcpy((void *)(plVar21[2] + lVar9),pvVar12,uVar23);
      iVar7 = *(int *)(plVar21[7] + 0x44);
      uVar23 = uVar23 + plVar21[5];
      plVar21[5] = uVar23;
      if ((iVar7 != 0) && (uVar22 < uVar23)) {
        lVar9 = z_crc32(param_1[0xc],plVar21[2] + uVar22,(int)uVar23 - (int)uVar22);
        param_1[0xc] = lVar9;
      }
      plVar21[8] = 0;
    }
    *(undefined4 *)(plVar21 + 1) = 0x49;
  }
  if ((int)plVar21[1] == 0x49) {
    if (*(long *)(plVar21[7] + 0x28) != 0) {
      uVar22 = plVar21[5];
      do {
        uVar23 = plVar21[5];
        if (uVar23 == plVar21[3]) {
          if ((*(int *)(plVar21[7] + 0x44) != 0) && (uVar22 < uVar23)) {
            lVar9 = z_crc32(param_1[0xc],plVar21[2] + uVar22,(int)uVar23 - (int)uVar22);
            param_1[0xc] = lVar9;
          }
          FUN_0020e158(param_1);
          uVar22 = plVar21[5];
          if (uVar22 != 0) goto LAB_0020f698;
        }
        lVar16 = *(long *)(plVar21[7] + 0x28);
        lVar9 = plVar21[8];
        plVar21[8] = lVar9 + 1;
        cVar6 = *(char *)(lVar16 + lVar9);
        lVar9 = plVar21[5];
        plVar21[5] = lVar9 + 1;
        *(char *)(plVar21[2] + lVar9) = cVar6;
      } while (cVar6 != '\0');
      if ((*(int *)(plVar21[7] + 0x44) != 0) && (uVar22 < (ulong)plVar21[5])) {
        lVar9 = z_crc32(param_1[0xc],plVar21[2] + uVar22,(int)plVar21[5] - (int)uVar22);
        param_1[0xc] = lVar9;
      }
      plVar21[8] = 0;
    }
    *(undefined4 *)(plVar21 + 1) = 0x5b;
  }
  if ((int)plVar21[1] == 0x5b) {
    if (*(long *)(plVar21[7] + 0x38) != 0) {
      uVar22 = plVar21[5];
      do {
        uVar23 = plVar21[5];
        if (uVar23 == plVar21[3]) {
          if ((*(int *)(plVar21[7] + 0x44) != 0) && (uVar22 < uVar23)) {
            lVar9 = z_crc32(param_1[0xc],plVar21[2] + uVar22,(int)uVar23 - (int)uVar22);
            param_1[0xc] = lVar9;
          }
          FUN_0020e158(param_1);
          uVar22 = plVar21[5];
          if (uVar22 != 0) goto LAB_0020f698;
        }
        lVar16 = *(long *)(plVar21[7] + 0x38);
        lVar9 = plVar21[8];
        plVar21[8] = lVar9 + 1;
        cVar6 = *(char *)(lVar16 + lVar9);
        lVar9 = plVar21[5];
        plVar21[5] = lVar9 + 1;
        *(char *)(plVar21[2] + lVar9) = cVar6;
      } while (cVar6 != '\0');
      if ((*(int *)(plVar21[7] + 0x44) != 0) && (uVar22 < (ulong)plVar21[5])) {
        lVar9 = z_crc32(param_1[0xc],plVar21[2] + uVar22,(int)plVar21[5] - (int)uVar22);
        param_1[0xc] = lVar9;
      }
    }
    *(undefined4 *)(plVar21 + 1) = 0x67;
  }
  if ((int)plVar21[1] == 0x67) {
    if (*(int *)(plVar21[7] + 0x44) != 0) {
      if (((ulong)plVar21[3] < plVar21[5] + 2U) && (FUN_0020e158(param_1), plVar21[5] != 0))
      goto LAB_0020f698;
      lVar9 = plVar21[5];
      lVar16 = param_1[0xc];
      plVar21[5] = lVar9 + 1;
      *(char *)(plVar21[2] + lVar9) = (char)lVar16;
      lVar16 = plVar21[5];
      lVar9 = param_1[0xc];
      plVar21[5] = lVar16 + 1;
      *(char *)(plVar21[2] + lVar16) = (char)((ulong)lVar9 >> 8);
      lVar9 = z_crc32(0,0,0);
      param_1[0xc] = lVar9;
    }
    *(undefined4 *)(plVar21 + 1) = 0x71;
    FUN_0020e158(param_1);
    if (plVar21[5] != 0) goto LAB_0020f698;
  }
  if (((int)param_1[1] == 0) && (*(int *)((long)plVar21 + 0xb4) == 0)) {
    if (param_2 == 0) {
      return 0;
    }
    if ((int)plVar21[1] == 0x29a) goto LAB_002102f8;
  }
  if (*(int *)((long)plVar21 + 0xc4) == 0) {
    uVar8 = FUN_0020ea64(plVar21,param_2);
  }
  else {
    if ((int)plVar21[0x19] == 2) {
      do {
        do {
          if ((*(int *)((long)plVar21 + 0xb4) == 0) &&
             (FUN_0020df4c(plVar21), *(int *)((long)plVar21 + 0xb4) == 0)) {
            if (param_2 != 0) goto LAB_00210058;
            goto LAB_0020fe80;
          }
          *(undefined4 *)(plVar21 + 0x14) = 0;
          bVar4 = *(byte *)(plVar21[0xc] + (ulong)*(uint *)((long)plVar21 + 0xac));
          uVar8 = *(uint *)((long)plVar21 + 0x170c);
          *(undefined2 *)(plVar21[0x2e2] + (ulong)uVar8 * 2) = 0;
          *(uint *)((long)plVar21 + 0x170c) = uVar8 + 1;
          *(byte *)(plVar21[0x2e0] + (ulong)uVar8) = bVar4;
          *(short *)((long)plVar21 + (ulong)bVar4 * 4 + 0xd4) =
               *(short *)((long)plVar21 + (ulong)bVar4 * 4 + 0xd4) + 1;
          *(int *)((long)plVar21 + 0xb4) = *(int *)((long)plVar21 + 0xb4) + -1;
          uVar8 = *(int *)((long)plVar21 + 0xac) + 1;
          *(uint *)((long)plVar21 + 0xac) = uVar8;
        } while (*(int *)((long)plVar21 + 0x170c) != (int)plVar21[0x2e1] + -1);
        uVar22 = plVar21[0x13];
        if ((long)uVar22 < 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = plVar21[0xc] + (uVar22 & 0xffffffff);
        }
        FUN_00217184(plVar21,lVar9,uVar8 - uVar22,0);
        plVar21[0x13] = (ulong)*(uint *)((long)plVar21 + 0xac);
        FUN_0020e158(*plVar21);
      } while (*(int *)(*plVar21 + 0x20) != 0);
    }
    else {
      if ((int)plVar21[0x19] != 3) {
        uVar8 = (*(code *)(&PTR_FUN_004f3000)[(long)*(int *)((long)plVar21 + 0xc4) * 2])
                          (plVar21,param_2);
        goto LAB_0020fb3c;
      }
      do {
        do {
          if (*(uint *)((long)plVar21 + 0xb4) < 0x103) {
            FUN_0020df4c(plVar21);
            if (*(uint *)((long)plVar21 + 0xb4) < 0x103) {
              if (param_2 == 0) goto LAB_0020fe80;
              if (*(uint *)((long)plVar21 + 0xb4) == 0) goto LAB_00210058;
            }
          }
          uVar8 = *(uint *)((long)plVar21 + 0xb4);
          *(undefined4 *)(plVar21 + 0x14) = 0;
          lVar9 = plVar21[0xc];
          if ((uVar8 < 3) || (uVar3 = *(uint *)((long)plVar21 + 0xac), uVar3 == 0)) {
LAB_0020ffcc:
            uVar8 = *(uint *)((long)plVar21 + 0x170c);
            iVar7 = uVar8 + 1;
            pbVar17 = (byte *)(plVar21[0x2e0] + (ulong)uVar8);
            puVar18 = (undefined2 *)(plVar21[0x2e2] + (ulong)uVar8 * 2);
LAB_0020ffe8:
            bVar4 = *(byte *)(lVar9 + (ulong)*(uint *)((long)plVar21 + 0xac));
            *puVar18 = 0;
            *(int *)((long)plVar21 + 0x170c) = iVar7;
            *pbVar17 = bVar4;
            *(short *)((long)plVar21 + (ulong)bVar4 * 4 + 0xd4) =
                 *(short *)((long)plVar21 + (ulong)bVar4 * 4 + 0xd4) + 1;
            bVar5 = (int)plVar21[0x2e1] + -1 == *(int *)((long)plVar21 + 0x170c);
            *(int *)((long)plVar21 + 0xb4) = *(int *)((long)plVar21 + 0xb4) + -1;
            *(int *)((long)plVar21 + 0xac) = *(int *)((long)plVar21 + 0xac) + 1;
          }
          else {
            lVar19 = (ulong)uVar3 - 1;
            lVar16 = lVar9 + lVar19;
            cVar6 = *(char *)(lVar9 + lVar19);
            if ((*(char *)(lVar16 + 1) != cVar6) ||
               ((*(char *)(lVar16 + 2) != cVar6 || (*(char *)(lVar16 + 3) != cVar6))))
            goto LAB_0020ffcc;
            pcVar11 = (char *)(lVar16 + 3);
            pcVar1 = (char *)(lVar9 + (ulong)uVar3 + 0x102);
            while( true ) {
              if (pcVar11[1] != cVar6) {
                pcVar11 = pcVar11 + 1;
                goto LAB_002100dc;
              }
              if (pcVar11[2] != cVar6) break;
              if (pcVar11[3] != cVar6) {
                pcVar11 = pcVar11 + 3;
                goto LAB_002100dc;
              }
              if (pcVar11[4] != cVar6) {
                pcVar11 = pcVar11 + 4;
                goto LAB_002100dc;
              }
              if (pcVar11[5] != cVar6) {
                pcVar11 = pcVar11 + 5;
                goto LAB_002100dc;
              }
              if (pcVar11[6] != cVar6) {
                pcVar11 = pcVar11 + 6;
                goto LAB_002100dc;
              }
              if (pcVar11[7] != cVar6) {
                pcVar11 = pcVar11 + 7;
                goto LAB_002100dc;
              }
              pcVar11 = pcVar11 + 8;
              if ((*pcVar11 != cVar6) || (pcVar1 <= pcVar11)) goto LAB_002100dc;
            }
            pcVar11 = pcVar11 + 2;
LAB_002100dc:
            uVar3 = 0x102 - ((int)pcVar1 - (int)pcVar11);
            lVar16 = plVar21[0x2e0];
            uVar22 = (ulong)*(uint *)((long)plVar21 + 0x170c);
            if (uVar3 <= uVar8) {
              uVar8 = uVar3;
            }
            *(uint *)(plVar21 + 0x14) = uVar8;
            iVar7 = *(uint *)((long)plVar21 + 0x170c) + 1;
            puVar18 = (undefined2 *)(plVar21[0x2e2] + uVar22 * 2);
            pbVar17 = (byte *)(lVar16 + uVar22);
            if (uVar8 < 3) goto LAB_0020ffe8;
            *(undefined2 *)(plVar21[0x2e2] + uVar22 * 2) = 1;
            *(int *)((long)plVar21 + 0x170c) = iVar7;
            *(char *)(lVar16 + uVar22) = (char)(uVar8 - 3);
            *(short *)((long)plVar21 +
                      (ulong)(byte)(&DAT_003eb9e4)[(int)(uVar8 - 3 & 0xff)] * 4 + 0x4d8) =
                 *(short *)((long)plVar21 +
                           (ulong)(byte)(&DAT_003eb9e4)[(int)(uVar8 - 3 & 0xff)] * 4 + 0x4d8) + 1;
            *(short *)(plVar21 + 0x139) = (short)plVar21[0x139] + 1;
            lVar9 = plVar21[0x14];
            bVar5 = (int)plVar21[0x2e1] + -1 == *(int *)((long)plVar21 + 0x170c);
            *(undefined4 *)(plVar21 + 0x14) = 0;
            *(int *)((long)plVar21 + 0xac) = *(int *)((long)plVar21 + 0xac) + (int)lVar9;
            *(int *)((long)plVar21 + 0xb4) = *(int *)((long)plVar21 + 0xb4) - (int)lVar9;
          }
        } while (!bVar5);
        uVar22 = plVar21[0x13];
        if ((long)uVar22 < 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = plVar21[0xc] + (uVar22 & 0xffffffff);
        }
        FUN_00217184(plVar21,lVar9,*(uint *)((long)plVar21 + 0xac) - uVar22,0);
        plVar21[0x13] = (ulong)*(uint *)((long)plVar21 + 0xac);
        FUN_0020e158(*plVar21);
      } while (*(int *)(*plVar21 + 0x20) != 0);
    }
LAB_0020fe80:
    uVar8 = 0;
  }
LAB_0020fb3c:
  if (uVar8 - 2 < 2) {
    *(undefined4 *)(plVar21 + 1) = 0x29a;
  }
  if ((uVar8 & 0xfffffffd) == 0) {
    if ((int)param_1[4] != 0) {
      return 0;
    }
LAB_0020f698:
    *(undefined4 *)((long)plVar21 + 0x4c) = 0xffffffff;
    return 0;
  }
  if (uVar8 == 1) {
    if (param_2 == 1) {
      FUN_002170a8(plVar21);
    }
    else if ((param_2 != 5) && (FUN_00216f6c(plVar21,0,0,0), param_2 == 3)) {
      pvVar12 = (void *)plVar21[0xf];
      __n = (ulong)(*(int *)((long)plVar21 + 0x84) - 1) * 2;
      *(undefined2 *)((long)pvVar12 + __n) = 0;
      memset(pvVar12,0,__n);
      if (*(int *)((long)plVar21 + 0xb4) == 0) {
        plVar21[0x13] = 0;
        *(undefined4 *)((long)plVar21 + 0xac) = 0;
        *(undefined4 *)((long)plVar21 + 0x172c) = 0;
      }
    }
    FUN_0020e158(param_1);
    if ((int)param_1[4] == 0) goto LAB_0020f698;
  }
LAB_002102f8:
  if (param_2 != 4) {
    return 0;
  }
  if ((int)plVar21[6] < 1) {
    return 1;
  }
  uVar22 = param_1[0xc];
  if ((int)plVar21[6] == 2) {
    lVar9 = plVar21[5];
    plVar21[5] = lVar9 + 1;
    *(char *)(plVar21[2] + lVar9) = (char)uVar22;
    lVar16 = plVar21[5];
    lVar9 = param_1[0xc];
    plVar21[5] = lVar16 + 1;
    *(char *)(plVar21[2] + lVar16) = (char)((ulong)lVar9 >> 8);
    lVar16 = plVar21[5];
    lVar9 = param_1[0xc];
    plVar21[5] = lVar16 + 1;
    *(char *)(plVar21[2] + lVar16) = (char)((ulong)lVar9 >> 0x10);
    lVar16 = plVar21[5];
    lVar9 = param_1[0xc];
    plVar21[5] = lVar16 + 1;
    *(char *)(plVar21[2] + lVar16) = (char)((ulong)lVar9 >> 0x18);
    lVar9 = plVar21[5];
    lVar16 = param_1[2];
    plVar21[5] = lVar9 + 1;
    *(char *)(plVar21[2] + lVar9) = (char)lVar16;
    lVar16 = plVar21[5];
    lVar9 = param_1[2];
    plVar21[5] = lVar16 + 1;
    *(char *)(plVar21[2] + lVar16) = (char)((ulong)lVar9 >> 8);
    lVar16 = plVar21[5];
    lVar9 = param_1[2];
    plVar21[5] = lVar16 + 1;
    *(char *)(plVar21[2] + lVar16) = (char)((ulong)lVar9 >> 0x10);
    lVar16 = plVar21[5];
    lVar9 = param_1[2];
    plVar21[5] = lVar16 + 1;
    *(char *)(plVar21[2] + lVar16) = (char)((ulong)lVar9 >> 0x18);
  }
  else {
    uVar13 = FUN_0020dc90(plVar21,uVar22 >> 0x10 & 0xffffffff);
    FUN_0020dc90(uVar13,(short)param_1[0xc]);
  }
  FUN_0020e158(param_1);
  if (0 < (int)plVar21[6]) {
    *(int *)(plVar21 + 6) = -(int)plVar21[6];
  }
  return (ulong)(plVar21[5] == 0);
LAB_00210058:
  *(undefined4 *)((long)plVar21 + 0x172c) = 0;
  if (param_2 == 4) {
    uVar22 = plVar21[0x13];
    if ((long)uVar22 < 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = plVar21[0xc] + (uVar22 & 0xffffffff);
    }
    FUN_00217184(plVar21,lVar9,*(uint *)((long)plVar21 + 0xac) - uVar22,1);
    plVar21[0x13] = (ulong)*(uint *)((long)plVar21 + 0xac);
    FUN_0020e158(*plVar21);
    if (*(int *)(*plVar21 + 0x20) == 0) {
      uVar8 = 2;
    }
    else {
      uVar8 = 3;
    }
  }
  else if (*(int *)((long)plVar21 + 0x170c) == 0) {
    uVar8 = 1;
  }
  else {
    uVar22 = plVar21[0x13];
    if ((long)uVar22 < 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = plVar21[0xc] + (uVar22 & 0xffffffff);
    }
    FUN_00217184(plVar21,lVar9,*(uint *)((long)plVar21 + 0xac) - uVar22,0);
    plVar21[0x13] = (ulong)*(uint *)((long)plVar21 + 0xac);
    FUN_0020e158(*plVar21);
    uVar8 = (uint)(*(int *)(*plVar21 + 0x20) != 0);
  }
  goto LAB_0020fb3c;
}

