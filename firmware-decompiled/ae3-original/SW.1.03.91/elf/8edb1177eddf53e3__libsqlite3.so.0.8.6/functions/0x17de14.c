// 功能：功能未能确认；可见对 sqlite3_stricmp、strcmp 的调用。
// rea decompile_all
// name: FUN_0017de14
// address: 0x17de14
// body: available
// range: 0x17de14-0x17f747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017de14(long *param_1,long param_2,undefined8 *param_3,long *param_4,uint param_5,
                 long *param_6)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  code *pcVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  undefined8 uVar30;
  char *pcVar31;
  ulong uVar32;
  int *piVar33;
  long **pplVar34;
  undefined1 *puVar35;
  long lVar36;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x9;
  long extraout_x9_00;
  uint extraout_w10;
  uint extraout_w10_00;
  uint *puVar37;
  ulong uVar38;
  ulong extraout_x11;
  ulong extraout_x11_00;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  uint extraout_w13;
  long extraout_x14;
  int iVar39;
  uint *puVar40;
  undefined8 uVar41;
  uint local_190;
  int local_16c;
  undefined4 local_168;
  int local_160;
  undefined4 local_14c;
  int *local_130;
  uint local_120;
  int local_11c;
  undefined4 local_104;
  undefined4 local_100;
  uint local_fc;
  undefined1 local_f8 [4];
  int local_f4;
  int local_f0;
  int local_ec;
  undefined8 local_e8;
  long *local_d8;
  long lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long *local_a0;
  undefined8 local_98;
  long **local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_50 [44];
  undefined4 local_24;
  short local_20;
  
  lVar22 = *param_1;
  local_104 = 0;
  local_100 = 0;
  if (((int)param_1[6] != 0) || (*(char *)(lVar22 + 0x61) != '\0')) {
    lVar27 = 0;
    local_130 = (int *)0x0;
    goto LAB_0017f4a0;
  }
  local_f4 = 0;
  if (((param_3 == (undefined8 *)0x0) || ((*(uint *)((long)param_3 + 0xc) >> 9 & 1) == 0)) ||
     (param_3[10] != 0)) {
    local_130 = (int *)0x0;
  }
  else {
    local_130 = (int *)*param_3;
    *param_3 = 0;
    FUN_0012da98(lVar22,param_3);
    param_3 = (undefined8 *)0x0;
  }
  puVar23 = (undefined8 *)FUN_0017c4bc(param_1,param_2);
  if (puVar23 != (undefined8 *)0x0) {
    uVar9 = FUN_0011ecc4(lVar22,puVar23[0xe]);
    iVar10 = FUN_001455f8(param_1,0x12,*puVar23,0,
                          *(undefined8 *)
                           (*(long *)(lVar22 + 0x20) +
                           (-(ulong)(uVar9 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar9 << 5)));
    if (iVar10 == 0) {
      local_190 = *(uint *)(puVar23 + 8);
      lVar24 = FUN_00124160(param_1,puVar23,0x74,0,&local_fc);
      lVar25 = puVar23[3];
      iVar10 = FUN_00173640(param_1,puVar23);
      if (((iVar10 == 0) && (iVar10 = FUN_00147020(param_1,puVar23,local_fc), iVar10 == 0)) &&
         (lVar26 = FUN_0013a18c(param_1), lVar26 != 0)) {
        if (*(char *)((long)param_1 + 0x1e) == '\0') {
          *(byte *)(lVar26 + 0xc1) = *(byte *)(lVar26 + 0xc1) | 0x20;
        }
        FUN_00162c44(param_1,param_3 != (undefined8 *)0x0 || lVar24 != 0,uVar9);
        if (((param_4 == (long *)0x0) && (param_3 != (undefined8 *)0x0)) &&
           ((param_1[0x30] == 0 && (param_3[0xd] == 0)))) {
          lVar27 = *param_1;
          lVar28 = FUN_001160f8(param_1,puVar23);
          if ((lVar28 != 0) || (*(int *)((long)puVar23 + 0x54) != 0)) goto LAB_0017e488;
          if (param_5 == 0xb) {
            if (*(short *)((long)puVar23 + 0x44) < 0) {
              uVar11 = 2;
            }
            else {
              uVar11 = (uint)*(byte *)((long)puVar23 + 0x4c);
              if (uVar11 == 0xb) {
                uVar11 = 2;
              }
            }
          }
          else {
            uVar11 = param_5;
          }
          piVar33 = (int *)param_3[5];
          if ((((((((*piVar33 != 1) || (*(long *)(piVar33 + 0xc) != 0)) || (param_3[6] != 0)) ||
                 ((param_3[9] != 0 || (param_3[7] != 0)))) || (param_3[0xc] != 0)) ||
               (((param_3[10] != 0 || ((*(uint *)((long)param_3 + 0xc) & 1) != 0)) ||
                ((*(int *)*param_3 != 1 ||
                 (((**(char **)((int *)*param_3 + 2) != -0x58 ||
                   (puVar29 = (undefined8 *)FUN_0017b8ac(param_1,0,piVar33 + 2),
                   puVar29 == (undefined8 *)0x0)) || (puVar23 == puVar29)))))))) ||
              ((((*(uint *)(puVar23 + 8) ^ 0x20) >> 5 & 1) !=
                ((*(uint *)(puVar29 + 8) ^ 0x20) >> 5 & 1) || (*(int *)((long)puVar29 + 0x54) != 0))
              )) || ((puVar29[3] != 0 ||
                     ((*(short *)((long)puVar23 + 0x46) != *(short *)((long)puVar29 + 0x46) ||
                      (*(short *)((long)puVar23 + 0x44) != *(short *)((long)puVar29 + 0x44)))))))
          goto LAB_0017e488;
          for (lVar28 = 0; (int)lVar28 < (int)*(short *)((long)puVar23 + 0x46); lVar28 = lVar28 + 1)
          {
            lVar36 = puVar23[1] + lVar28 * 0x20;
            lVar2 = puVar29[1] + lVar28 * 0x20;
            if (((*(char *)(lVar36 + 0x19) != *(char *)(lVar2 + 0x19)) ||
                (iVar10 = sqlite3_stricmp(*(undefined8 *)(lVar36 + 0x10),
                                          *(undefined8 *)(lVar2 + 0x10)), iVar10 != 0)) ||
               ((*(char *)(lVar36 + 0x18) != '\0' && (*(char *)(lVar2 + 0x18) == '\0'))))
            goto LAB_0017e488;
            if ((int)lVar28 != 0) {
              lVar36 = *(long *)(lVar36 + 8);
              if (((lVar36 == 0) != (*(long *)(lVar2 + 8) == 0)) ||
                 ((lVar36 != 0 &&
                  (iVar10 = strcmp(*(char **)(lVar36 + 8),*(char **)(*(long *)(lVar2 + 8) + 8)),
                  iVar10 != 0)))) goto LAB_0017e488;
            }
          }
          lVar28 = puVar23[2];
          local_11c = 0;
          for (; lVar28 != 0; lVar28 = *(long *)(lVar28 + 0x28)) {
            lVar36 = puVar29[2];
            if (*(char *)(lVar28 + 0x62) != '\0') {
              local_11c = 1;
            }
            while( true ) {
              if (lVar36 == 0) goto LAB_0017e488;
              iVar10 = FUN_001102e4(lVar28,lVar36);
              if (iVar10 != 0) break;
              lVar36 = *(long *)(lVar36 + 0x28);
            }
          }
          if (((puVar23[6] != 0) &&
              (iVar10 = FUN_0014a8cc(puVar29[6],puVar23[6],0xffffffff), iVar10 != 0)) ||
             ((((*(uint *)(lVar27 + 0x30) >> 0xe & 1) != 0 && (puVar23[4] != 0)) ||
              ((*(uint *)(lVar27 + 0x30) >> 7 & 1) != 0)))) goto LAB_0017e488;
          uVar12 = FUN_0011ecc4(lVar27,puVar29[0xe]);
          uVar30 = FUN_0013a18c(param_1);
          FUN_00162c0c(param_1,uVar12);
          iVar39 = *(int *)((long)param_1 + 0x34);
          *(int *)((long)param_1 + 0x34) = iVar39 + 2;
          iVar10 = iVar39 + 1;
          iVar13 = FUN_0012523c(param_1,uVar9,puVar23);
          uVar14 = FUN_001154cc(param_1);
          uVar15 = FUN_001154cc(param_1);
          FUN_00147958(param_1,iVar10,uVar9,puVar23,0x6e);
          if ((*(uint *)(lVar27 + 0x2c) >> 2 & 1) == 0) {
            if ((((*(short *)((long)puVar23 + 0x44) < 0) && (puVar23[2] != 0)) || (local_11c != 0))
               || (1 < uVar11 - 1)) {
              uVar16 = FUN_0013a0f4(uVar30,0x24,iVar10,0);
              local_11c = FUN_0013a1bc(uVar30,0xb);
              FUN_00124204(uVar30,uVar16);
            }
          }
          else {
            local_11c = 0;
          }
          if ((*(uint *)(puVar29 + 8) >> 5 & 1) == 0) {
            FUN_00147958(param_1,iVar39,uVar12,puVar29,0x6d);
            local_160 = FUN_0013a0f4(uVar30,0x24,iVar39,0);
            if (*(short *)((long)puVar23 + 0x44) < 0) {
              if (puVar23[2] == 0) {
                uVar41 = 0x79;
                iVar13 = iVar10;
              }
              else {
                uVar41 = 0x81;
                iVar13 = iVar39;
              }
              uVar16 = FUN_0013a0f4(uVar30,uVar41,iVar13,uVar15);
            }
            else {
              uVar16 = FUN_0013a0f4(uVar30,0x81,iVar39,uVar15);
              uVar17 = FUN_0013a098(uVar30,0x1f,iVar10,0,uVar15);
              FUN_0011026c(param_1,uVar11,puVar23);
              FUN_00124204(uVar30,uVar17);
              if (0 < iVar13) {
                FUN_0013a0f4(param_1[2],0x98,iVar13,uVar15);
              }
            }
            FUN_0013a098(uVar30,0x80,iVar39,uVar14,1);
            if ((*(uint *)(lVar27 + 0x2c) >> 2 & 1) == 0) {
              uVar41 = 0x29;
            }
            else {
              uVar41 = 0x39;
              FUN_0013a76c(uVar30,0x83,iVar10);
            }
            FUN_0013a214(uVar30,0x7a,iVar10,uVar14,uVar15,puVar23,0xfffffffa);
            FUN_00114b84(uVar30,uVar41);
            FUN_0013a0f4(uVar30,5,iVar39,uVar16);
            FUN_0013a0f4(uVar30,0x75,iVar39,0);
            FUN_0013a0f4(uVar30,0x75,iVar10,0);
          }
          else {
            FUN_00139d54(param_1,uVar9,*(undefined4 *)(puVar23 + 7),1,*puVar23);
            FUN_00139d54(param_1,uVar12,*(undefined4 *)(puVar29 + 7),0,*puVar29);
            local_160 = 0;
          }
          for (lVar28 = puVar23[2]; lVar28 != 0; lVar28 = *(long *)(lVar28 + 0x28)) {
            lVar36 = puVar29[2];
            while( true ) {
              if (lVar36 == 0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0x17e638);
                (*pcVar7)();
              }
              iVar13 = FUN_001102e4(lVar28,lVar36);
              if (iVar13 != 0) break;
              lVar36 = *(long *)(lVar36 + 0x28);
            }
            FUN_0013a098(uVar30,0x6d,iVar39,*(undefined4 *)(lVar36 + 0x58),uVar12);
            FUN_0014791c(param_1,lVar36);
            FUN_0013a098(uVar30,0x6e,iVar10,*(undefined4 *)(lVar28 + 0x58),uVar9);
            FUN_0014791c(param_1,lVar28);
            FUN_00114b84(uVar30,1);
            iVar13 = FUN_0013a0f4(uVar30,0x24,iVar39,0);
            FUN_0013a098(uVar30,0x80,iVar39,uVar14,1);
            if ((*(uint *)(lVar27 + 0x2c) >> 2 & 1) == 0) {
LAB_0017e6e0:
              uVar11 = 0;
            }
            else {
              uVar38 = 0;
              do {
                uVar32 = uVar38;
                if ((int)(uint)*(ushort *)(lVar36 + 0x60) <= (int)uVar38) break;
                iVar20 = sqlite3_stricmp("BINARY",*(undefined8 *)
                                                   (*(long *)(lVar36 + 0x40) + uVar38 * 8));
                uVar32 = uVar38 & 0xffffffff;
                uVar38 = uVar38 + 1;
              } while (iVar20 == 0);
              if ((uint)uVar32 != (uint)*(ushort *)(lVar36 + 0x60)) goto LAB_0017e6e0;
              uVar11 = 0x10;
              FUN_0013a76c(uVar30,0x83,iVar10);
            }
            if (((*(uint *)(puVar29 + 8) >> 5 & 1) != 0) && ((*(byte *)(lVar28 + 99) & 3) == 2)) {
              uVar11 = uVar11 | 1;
            }
            FUN_0013a0f4(uVar30,0x85,iVar10,uVar14);
            FUN_00114b84(uVar30,uVar11 | 8);
            FUN_0013a0f4(uVar30,5,iVar39,iVar13 + 1);
            FUN_00124204(uVar30,iVar13);
            FUN_0013a0f4(uVar30,0x75,iVar39,0);
            FUN_0013a0f4(uVar30,0x75,iVar10,0);
          }
          if (local_160 != 0) {
            FUN_00124204(uVar30,local_160);
          }
          uVar41 = FUN_0011e894(param_1,uVar15);
          FUN_0011e894(uVar41,uVar14);
          if (local_11c != 0) {
            FUN_0010fb90(param_1);
            FUN_0013a0f4(uVar30,0x45,0,0);
            FUN_00124204(uVar30,local_11c);
            FUN_0013a0f4(uVar30,0x75,iVar10,0);
            goto LAB_0017e488;
          }
          lVar27 = 0;
LAB_0017f444:
          if ((*(char *)((long)param_1 + 0x1e) == '\0') && (param_1[0x15] == 0)) {
            FUN_0010fb90(param_1);
          }
          if (local_11c != 0) {
            FUN_0013a0f4(lVar26,0x51,local_11c,1);
            FUN_00129094(lVar26,1);
            FUN_00139198(lVar26,0,0,"rows inserted",0);
          }
          goto LAB_0017f4a0;
        }
LAB_0017e488:
        iVar18 = FUN_0012523c(param_1,uVar9,puVar23);
        iVar13 = (int)param_1[7];
        lVar27 = (long)*(short *)((long)puVar23 + 0x46);
        iVar20 = *(int *)((long)puVar23 + 0x54);
        iVar10 = iVar13 + 1;
        iVar39 = *(short *)((long)puVar23 + 0x46) + 1 + iVar13;
        *(int *)(param_1 + 7) = iVar39;
        if (iVar20 == 0) {
          iVar39 = iVar10;
        }
        else {
          *(int *)(param_1 + 7) = iVar39 + 1;
          iVar39 = iVar13 + 2;
        }
        local_190 = local_190 & 0x20;
        uVar11 = (*(uint *)(puVar23 + 8) ^ 0x80) >> 7 & 1;
        if (param_4 == (long *)0x0) {
          local_120 = 0xffffffff;
        }
        else {
          uVar3 = *(uint *)(param_4 + 1);
          uVar38 = (ulong)uVar3;
          for (lVar28 = 0; (int)lVar28 < (int)uVar3; lVar28 = lVar28 + 1) {
            *(undefined4 *)(*param_4 + lVar28 * 0x10 + 8) = 0xffffffff;
          }
          local_120 = 0xffffffff;
          for (lVar28 = 0; (int)lVar28 < (int)uVar38; lVar28 = lVar28 + 1) {
            lVar36 = 0;
            uVar30 = *(undefined8 *)(*param_4 + lVar28 * 0x10);
            do {
              if ((int)lVar27 <= (int)lVar36) {
                iVar13 = FUN_0011e6f4(uVar30);
                if ((iVar13 != 0) && (local_190 == 0)) {
                  uVar11 = 0;
                  lVar28 = extraout_x8;
                  lVar27 = extraout_x9;
                  uVar38 = extraout_x11;
                  local_120 = extraout_w10;
                  goto LAB_0017e830;
                }
                FUN_001454c0(param_1,"table %S has no column named %s",param_2,0,extraout_x12);
                *(undefined1 *)((long)param_1 + 0x1d) = 1;
                goto LAB_0017e574;
              }
              iVar13 = FUN_00112fe0(uVar30,*(undefined8 *)(puVar23[1] + lVar36 * 0x20));
              lVar36 = lVar36 + 1;
              lVar27 = extraout_x9_00;
              uVar30 = extraout_x12_00;
            } while (iVar13 != 0);
            sVar5 = *(short *)((long)puVar23 + 0x44);
            if (extraout_w10_00 != extraout_w13) {
              uVar11 = 0;
            }
            *(uint *)(extraout_x14 + 8) = extraout_w13;
            if ((int)sVar5 == extraout_w13) {
              local_120 = extraout_w10_00;
            }
            lVar28 = extraout_x8_00;
            uVar38 = extraout_x11_00;
LAB_0017e830:
          }
        }
        if (param_3 == (undefined8 *)0x0) {
          local_98 = 0;
          local_90 = (long **)0x0;
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_a0 = param_1;
          if (local_130 == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            iVar13 = *local_130;
            iVar20 = FUN_00145ad4();
            if (iVar20 != 0) goto LAB_0017e574;
          }
          iVar20 = -1;
          local_160 = 0;
          bVar6 = false;
        }
        else {
          iVar13 = (int)param_1[7] + 1;
          *(int *)(param_1 + 7) = iVar13;
          iVar20 = *(int *)(lVar26 + 0xb8);
          FUN_0013a098(lVar26,0xd,iVar13,0,iVar20 + 1);
          local_f8[0] = 0xd;
          local_f0 = iVar39 + 1;
          if (uVar11 == 0) {
            local_f0 = 0;
          }
          local_ec = (int)*(short *)((long)puVar23 + 0x46);
          local_e8 = 0;
          local_f4 = iVar13;
          iVar19 = FUN_001674a4(param_1,param_3,local_f8);
          iVar21 = local_f0;
          if (((iVar19 != 0) || (*(char *)(lVar22 + 0x61) != '\0')) || ((int)param_1[6] != 0))
          goto LAB_0017e574;
          local_160 = local_f0;
          FUN_0013a778(lVar26,iVar13);
          FUN_00124204(lVar26,iVar20);
          iVar13 = *(int *)*param_3;
          if (lVar24 == 0) {
            lVar27 = FUN_0013a18c(param_1);
            uVar38 = (ulong)*(uint *)(lVar27 + 0xb8);
            if (*(int *)((long)puVar23 + 0x54) == 0) {
              lVar28 = 0;
            }
            else {
              lVar28 = FUN_0011ee18(*param_1,puVar23[0xc]);
            }
            iVar19 = 1;
            while( true ) {
              iVar20 = 0;
              bVar6 = false;
              if ((int)uVar38 <= iVar19) break;
              pcVar31 = (char *)FUN_00114ba8(lVar27,iVar19);
              if (*pcVar31 == 'm') {
                if (uVar9 == *(uint *)(pcVar31 + 0xc)) {
                  if (*(int *)(pcVar31 + 8) == *(int *)(puVar23 + 7)) goto LAB_0017ea1c;
                  for (lVar36 = puVar23[2]; lVar36 != 0; lVar36 = *(long *)(lVar36 + 0x28)) {
                    if (*(int *)(pcVar31 + 8) == *(int *)(lVar36 + 0x58)) goto LAB_0017ea1c;
                  }
                }
              }
              else if ((*pcVar31 == -0x5c) && (*(long *)(pcVar31 + 0x10) == lVar28))
              goto LAB_0017ea1c;
              iVar19 = iVar19 + 1;
            }
          }
          else {
LAB_0017ea1c:
            iVar20 = *(int *)((long)param_1 + 0x34);
            *(int *)((long)param_1 + 0x34) = iVar20 + 1;
            uVar12 = FUN_001154cc(param_1);
            uVar14 = FUN_001154cc(param_1);
            FUN_0013a0f4(lVar26,0x71,iVar20,iVar13);
            uVar15 = FUN_0013a76c(lVar26,0xe,local_f4);
            FUN_0013a098(lVar26,0x66,iVar21,iVar13,uVar12);
            FUN_0013a0f4(lVar26,0x79,iVar20,uVar14);
            FUN_0013a098(lVar26,0x7a,iVar20,uVar12,uVar14);
            FUN_0013a828(lVar26,uVar15);
            FUN_00124204(lVar26,uVar15);
            uVar30 = FUN_0011e894(param_1,uVar12);
            FUN_0011e894(uVar30,uVar14);
            bVar6 = true;
          }
        }
        if (0 < iVar13 && param_4 == (long *)0x0) {
          local_120 = (uint)*(short *)((long)puVar23 + 0x44);
        }
        iVar21 = 0;
        for (lVar27 = 0; (int)lVar27 < (int)*(short *)((long)puVar23 + 0x46); lVar27 = lVar27 + 1) {
          iVar21 = iVar21 + (*(byte *)(puVar23[1] + lVar27 * 0x20 + 0x1b) >> 1 & 1);
        }
        if (iVar13 == 0 || param_4 != (long *)0x0) {
          if ((param_4 == (long *)0x0) || ((int)param_4[1] == iVar13)) goto LAB_0017eb70;
          FUN_001454c0(param_1,"%d values for %d columns",iVar13);
        }
        else {
          iVar21 = *(short *)((long)puVar23 + 0x46) - iVar21;
          if (iVar21 == iVar13) {
LAB_0017eb70:
            if ((((*(uint *)(lVar22 + 0x30) >> 7 & 1) == 0) ||
                (*(char *)((long)param_1 + 0x1e) != '\0')) || (param_1[0x15] != 0)) {
              local_11c = 0;
            }
            else {
              local_11c = (int)param_1[7] + 1;
              *(int *)(param_1 + 7) = local_11c;
              FUN_0013a0f4(lVar26,0x46,0);
            }
            if (lVar25 == 0) {
              iVar21 = FUN_00147a18(param_1,puVar23,0x6e,0,0xffffffff,0,&local_104,&local_100);
              lVar27 = FUN_00125068(lVar22,-(ulong)(iVar21 + 1U >> 0x1f) & 0xfffffffc00000000 |
                                           (ulong)(iVar21 + 1U) << 2);
              if (lVar27 == 0) goto LAB_0017f4a0;
              lVar36 = puVar23[2];
              for (lVar28 = 0; (int)lVar28 < iVar21; lVar28 = lVar28 + 1) {
                uVar4 = *(ushort *)(lVar36 + 0x60);
                iVar19 = (int)param_1[7] + 1;
                lVar36 = *(long *)(lVar36 + 0x28);
                *(int *)(param_1 + 7) = iVar19;
                *(int *)(lVar27 + lVar28 * 4) = iVar19;
                *(uint *)(param_1 + 7) = (int)param_1[7] + (uint)uVar4;
              }
            }
            else {
              lVar27 = 0;
            }
            if (param_6 != (long *)0x0) {
              *(undefined4 *)(param_2 + 0x48) = local_104;
              param_6[5] = param_2;
              *(undefined4 *)((long)param_6 + 0x34) = local_104;
              *(int *)(param_6 + 6) = iVar39 + 1;
              *(undefined4 *)(param_6 + 7) = local_100;
              if (*param_6 != 0) {
                local_c8 = 0;
                uStack_c0 = 0;
                local_b8 = 0;
                uStack_b0 = 0;
                local_a8 = 0;
                local_d8 = param_1;
                lStack_d0 = param_2;
                iVar21 = FUN_00145ad4(&local_d8);
                if ((iVar21 == 0) && (iVar21 = FUN_001459ec(&local_d8,param_6[1]), iVar21 == 0)) {
                  lVar28 = *(long *)(param_2 + 0x28);
                  puVar40 = (uint *)*param_6;
                  uVar12 = *(undefined4 *)(param_2 + 0x48);
                  if ((((*(uint *)(lVar28 + 0x40) >> 5 & 1) != 0) ||
                      ((*puVar40 != 1 || (**(char **)(puVar40 + 2) != -0x62)))) ||
                     (*(short *)(*(char **)(puVar40 + 2) + 0x30) != -1)) {
                    memset(&local_a0,0,0xa0);
                    local_a0 = (long *)CONCAT71(local_a0._1_7_,0x66);
                    local_50[0] = 0x9e;
                    local_90 = (long **)local_50;
                    local_24 = uVar12;
                    for (lVar28 = *(long *)(lVar28 + 0x10); lVar28 != 0;
                        lVar28 = *(long *)(lVar28 + 0x28)) {
                      if (((*(char *)(lVar28 + 0x62) != '\0') &&
                          (*puVar40 == (uint)*(ushort *)(lVar28 + 0x5e))) &&
                         ((*(long *)(lVar28 + 0x48) == 0 ||
                          ((param_6[1] != 0 &&
                           (iVar21 = FUN_0014a62c(param_1,param_6[1],*(long *)(lVar28 + 0x48),uVar12
                                                 ), iVar21 == 0)))))) {
                        uVar9 = (uint)*(ushort *)(lVar28 + 0x5e);
                        uVar38 = 0;
                        do {
                          if ((int)uVar9 <= (int)uVar38) {
                            param_6[4] = lVar28;
                            goto LAB_0017ed9c;
                          }
                          local_98 = *(undefined8 *)(*(long *)(lVar28 + 0x40) + uVar38 * 8);
                          sVar5 = *(short *)(*(long *)(lVar28 + 8) + uVar38 * 2);
                          if (sVar5 == -2) {
                            pplVar34 = *(long ***)
                                        (*(long *)(lVar28 + 0x50) +
                                         (-((uVar38 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                                         (uVar38 & 0xffffffff) << 5) + 8);
                            if (*(char *)pplVar34 != 'f') {
                              local_90 = pplVar34;
                              goto LAB_0017ee90;
                            }
                          }
                          else {
                            local_90 = (long **)local_50;
                            local_20 = sVar5;
LAB_0017ee90:
                            pplVar34 = &local_a0;
                          }
                          puVar37 = puVar40 + 2;
                          iVar21 = 0;
                          do {
                            iVar19 = FUN_0014a62c(param_1,*(undefined8 *)puVar37,pplVar34,uVar12);
                            if (iVar19 < 2) break;
                            iVar21 = iVar21 + 1;
                            puVar37 = puVar37 + 8;
                          } while (iVar21 < (int)uVar9);
                          uVar38 = uVar38 + 1;
                        } while (iVar21 < (int)uVar9);
                      }
                    }
                    FUN_001454c0(param_1,
                                 "ON CONFLICT clause does not match any PRIMARY KEY or UNIQUE constraint"
                                );
                  }
                }
              }
            }
LAB_0017ed9c:
            if (bVar6) {
              local_14c = FUN_0013a76c(lVar26,0x24,iVar20);
              uVar12 = *(undefined4 *)(lVar26 + 0xb8);
            }
            else if (param_3 == (undefined8 *)0x0) {
              uVar12 = 0;
              local_14c = 0;
            }
            else {
              uVar12 = FUN_0013a76c(lVar26,0xe,local_f4);
              local_14c = uVar12;
            }
            uVar14 = FUN_00139e74(*(undefined8 *)(lVar26 + 0x18));
            if ((local_fc & 1) != 0) {
              iVar21 = FUN_00115500(param_1,*(short *)((long)puVar23 + 0x46) + 1);
              if ((int)local_120 < 0) {
                FUN_0013a0f4(lVar26,0x46,0xffffffff,iVar21);
              }
              else {
                if (bVar6) {
                  FUN_0013a098(lVar26,0x5a,iVar20,local_120,iVar21);
                }
                else {
                  FUN_0016b1e8(param_1,*(undefined8 *)
                                        ((long)local_130 +
                                        (-(ulong)(local_120 >> 0x1f) & 0xffffffe000000000 |
                                        (ulong)local_120 << 5) + 8),iVar21);
                }
                uVar15 = FUN_0013a76c(lVar26,0x33,iVar21);
                FUN_0013a0f4(lVar26,0x46,0xffffffff,iVar21);
                FUN_00124204(lVar26,uVar15);
                FUN_0013a76c(lVar26,0xf,iVar21);
              }
              uVar38 = 0;
              lVar28 = 0;
              while (iVar19 = (int)lVar28, iVar19 < *(short *)((long)puVar23 + 0x46)) {
                if (param_4 != (long *)0x0) {
                  uVar32 = 0;
                  do {
                    uVar38 = uVar32 & 0xffffffff;
                    if ((int)param_4[1] <= (int)uVar32) break;
                    lVar36 = uVar32 * 0x10;
                    uVar32 = uVar32 + 1;
                  } while (*(int *)(*param_4 + lVar36 + 8) != iVar19);
                }
                bVar8 = (bool)(bVar6 ^ 1);
                if (local_130 != (int *)0x0) {
                  bVar8 = false;
                }
                uVar9 = (uint)uVar38;
                if ((bVar8) || ((param_4 != (long *)0x0 && ((int)param_4[1] <= (int)uVar9)))) {
                  FUN_0016b1e8(param_1,*(undefined8 *)(puVar23[1] + lVar28 * 0x20 + 8),
                               iVar21 + 1 + iVar19);
                }
                else {
                  iVar19 = iVar21 + 1 + iVar19;
                  if (bVar6) {
                    FUN_0013a098(lVar26,0x5a,iVar20,uVar38);
                  }
                  else {
                    lVar36 = param_1[2];
                    puVar35 = *(undefined1 **)
                               ((long)local_130 +
                               (-(uVar38 >> 0x1f) & 0xffffffe000000000 | uVar38 << 5) + 8);
                    FUN_0016b1e8(param_1,puVar35,iVar19);
                    iVar1 = (int)param_1[7] + 1;
                    *(int *)(param_1 + 7) = iVar1;
                    FUN_0013a0f4(lVar36,0x4e,iVar19,iVar1);
                    puVar35[0x36] = *puVar35;
                    *puVar35 = 0xa4;
                    *(int *)(puVar35 + 0x2c) = iVar1;
                    *(uint *)(puVar35 + 4) = *(uint *)(puVar35 + 4) & 0xffffefff;
                  }
                }
                lVar28 = lVar28 + 1;
                if (param_4 == (long *)0x0) {
                  uVar9 = uVar9 + 1;
                }
                uVar38 = (ulong)uVar9;
              }
              if (lVar25 == 0) {
                FUN_0013a344(lVar26,puVar23,iVar21 + 1);
              }
              FUN_00180464(param_1,lVar24,0x74,0,1,puVar23,
                           (iVar21 - *(short *)((long)puVar23 + 0x46)) + -1,param_5,uVar14);
              FUN_0011e8b8(param_1,iVar21,*(short *)((long)puVar23 + 0x46) + 1);
            }
            if (lVar25 == 0) {
              local_168 = 0;
              if (*(int *)((long)puVar23 + 0x54) == 0) {
                if (-1 < (int)local_120) goto LAB_0017f0f8;
LAB_0017f724:
                if (local_190 != 0) goto LAB_0017f2f8;
                FUN_0013a098(lVar26,0x79,local_104,iVar39,iVar18);
LAB_0017f2c8:
                local_168 = 1;
              }
              else {
                FUN_0013a0f4(lVar26,0x49,0,iVar10);
                if ((int)local_120 < 0) {
                  if (*(int *)((long)puVar23 + 0x54) == 0) goto LAB_0017f724;
LAB_0017f2f8:
                  FUN_0013a0f4(lVar26,0x49,0,iVar39);
                }
                else {
LAB_0017f0f8:
                  if (bVar6) {
                    FUN_0013a098(lVar26,0x5a,iVar20,local_120,iVar39);
                  }
                  else if (param_3 == (undefined8 *)0x0) {
                    FUN_0016b1e8(param_1,*(undefined8 *)
                                          ((long)local_130 +
                                          (-(ulong)(local_120 >> 0x1f) & 0xffffffe000000000 |
                                          (ulong)local_120 << 5) + 8),iVar39);
                    pcVar31 = (char *)FUN_00114ba8(lVar26,0xffffffff);
                    if ((*pcVar31 == 'I') && (*(int *)((long)puVar23 + 0x54) == 0)) {
                      *pcVar31 = 'y';
                      *(undefined4 *)(pcVar31 + 4) = local_104;
                      *(int *)(pcVar31 + 8) = iVar39;
                      *(int *)(pcVar31 + 0xc) = iVar18;
                      goto LAB_0017f2c8;
                    }
                  }
                  else {
                    FUN_0013a0f4(lVar26,0x4e,local_120 + local_160,iVar39);
                  }
                  if (*(int *)((long)puVar23 + 0x54) == 0) {
                    uVar15 = FUN_0013a76c(lVar26,0x33,iVar39);
                    FUN_0013a098(lVar26,0x79,local_104,iVar39,iVar18);
                    FUN_00124204(lVar26,uVar15);
                  }
                  else {
                    FUN_0013a0f4(lVar26,0x32,iVar39,*(int *)(lVar26 + 0xb8) + 2);
                  }
                  FUN_0013a76c(lVar26,0xf,iVar39);
                }
              }
              if (0 < iVar18) {
                FUN_0013a0f4(param_1[2],0x98,iVar18,iVar39);
              }
              local_16c = 0;
              for (lVar25 = 0; iVar18 = (int)lVar25, iVar18 < *(short *)((long)puVar23 + 0x46);
                  lVar25 = lVar25 + 1) {
                iVar21 = iVar39 + 1 + iVar18;
                if (*(short *)((long)puVar23 + 0x44) == iVar18) {
                  FUN_0013a76c(lVar26,0x4a);
                }
                else {
                  if (param_4 == (long *)0x0) {
                    if ((*(byte *)(puVar23[1] + lVar25 * 0x20 + 0x1b) >> 1 & 1) == 0) {
                      uVar38 = (ulong)(uint)(iVar18 - local_16c);
                    }
                    else {
                      local_16c = local_16c + 1;
                      uVar38 = 0xffffffff;
                    }
                  }
                  else {
                    uVar32 = 0;
                    do {
                      uVar38 = uVar32 & 0xffffffff;
                      if ((int)param_4[1] <= (int)uVar32) break;
                      lVar28 = uVar32 * 0x10;
                      uVar32 = uVar32 + 1;
                    } while (*(int *)(*param_4 + lVar28 + 8) != iVar18);
                  }
                  iVar18 = (int)uVar38;
                  if ((iVar18 < 0 || iVar13 == 0) ||
                     ((param_4 != (long *)0x0 && ((int)param_4[1] <= iVar18)))) {
                    FUN_0016b25c(param_1,*(undefined8 *)(puVar23[1] + lVar25 * 0x20 + 8));
                  }
                  else if (bVar6) {
                    FUN_0013a098(lVar26,0x5a,iVar20,uVar38,iVar21);
                  }
                  else if (param_3 == (undefined8 *)0x0) {
                    FUN_0016b1e8(param_1,*(undefined8 *)
                                          ((long)local_130 +
                                          (-(uVar38 >> 0x1f) & 0xffffffe000000000 | uVar38 << 5) + 8
                                          ),iVar21);
                  }
                  else if (local_160 != iVar39 + 1) {
                    FUN_0013a0f4(lVar26,0x4f,iVar18 + local_160,iVar21);
                  }
                }
              }
              if (*(int *)((long)puVar23 + 0x54) == 0) {
                FUN_00111a18(param_1,puVar23,lVar27,local_104,local_100,iVar10,0,~local_120 >> 0x1f,
                             param_5 & 0xff,uVar14,&local_a0,0,param_6);
                FUN_0017c528(param_1,puVar23,0,iVar10,0,0);
                if ((int)local_a0 == 0) {
LAB_0017f6d8:
                  bVar8 = true;
                }
                else {
                  bVar8 = false;
                  if (lVar24 == 0) {
                    if ((*(uint *)(lVar22 + 0x30) >> 0xe & 1) == 0) goto LAB_0017f6d8;
                    lVar25 = FUN_00115c04(puVar23);
                    bVar8 = lVar25 == 0;
                  }
                }
                FUN_0010f674(param_1,puVar23,local_104,local_100,iVar10,lVar27,0,local_168,bVar8);
              }
              else {
                uVar30 = FUN_0011ee18(lVar22,puVar23[0xc]);
                FUN_00150104(param_1,puVar23);
                FUN_0013a214(lVar26,10,1,*(short *)((long)puVar23 + 0x46) + 2,iVar10,uVar30,
                             0xfffffff4);
                uVar9 = param_5;
                if (param_5 == 0xb) {
                  uVar9 = 2;
                }
                FUN_00114b84(lVar26,uVar9);
                FUN_00115bec(param_1);
              }
            }
            if (local_11c != 0) {
              FUN_0013a0f4(lVar26,0x53,local_11c,1);
            }
            if (lVar24 != 0) {
              FUN_00180464(param_1,lVar24,0x74,0,2,puVar23,
                           (iVar39 + -1) - (int)*(short *)((long)puVar23 + 0x46),param_5,uVar14);
            }
            FUN_00114b68(lVar26,uVar14);
            if (bVar6) {
              FUN_0013a0f4(lVar26,5,iVar20,uVar12);
              FUN_00124204(lVar26,local_14c);
              FUN_0013a76c(lVar26,0x75,iVar20);
            }
            else if (param_3 != (undefined8 *)0x0) {
              FUN_0013a828(lVar26,uVar12);
              FUN_00124204(lVar26,local_14c);
            }
            goto LAB_0017f444;
          }
          FUN_001454c0(param_1,"table %S has %d columns but %d values were supplied",param_2,0,
                       iVar21,iVar13);
        }
      }
    }
  }
LAB_0017e574:
  lVar27 = 0;
LAB_0017f4a0:
  FUN_0012d900(lVar22,param_2);
  FUN_0012d23c(lVar22,local_130);
  if (param_6 != (long *)0x0) {
    FUN_0012d338(lVar22,param_6);
  }
  FUN_0012da98(lVar22,param_3);
  FUN_00127394(lVar22,param_4);
  FUN_001269e8(lVar22,lVar27);
  return;
}

