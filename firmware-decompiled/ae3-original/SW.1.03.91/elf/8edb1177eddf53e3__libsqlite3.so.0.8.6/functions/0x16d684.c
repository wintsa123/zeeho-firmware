// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_0016d684
// address: 0x16d684
// body: available
// range: 0x16d684-0x16eb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016d684(undefined8 param_1,long *param_2,uint param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  undefined1 uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  ushort uVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  byte *pbVar22;
  ulong uVar23;
  char *pcVar24;
  char *pcVar25;
  undefined8 uVar26;
  long *plVar27;
  long *plVar28;
  void *pvVar29;
  ulong uVar30;
  undefined1 *puVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  byte *pbVar35;
  undefined8 uVar36;
  long lVar37;
  long *plVar38;
  undefined8 *puVar39;
  code *pcVar40;
  undefined **ppuVar41;
  int extraout_w8;
  int extraout_w8_00;
  uint extraout_w8_01;
  long extraout_x8;
  ulong uVar42;
  ulong extraout_x9;
  ulong extraout_x9_00;
  undefined8 extraout_x10;
  uint extraout_w15;
  long *extraout_x15;
  long *extraout_x15_00;
  long *extraout_x15_01;
  undefined8 extraout_x18;
  undefined8 extraout_x18_00;
  byte *pbVar43;
  long *plVar44;
  long lVar45;
  short sVar46;
  char *pcVar47;
  long *plVar48;
  ulong uVar49;
  undefined8 *puVar50;
  int *piVar51;
  undefined8 *puVar52;
  uint local_58;
  int local_48;
  ulong local_38;
  long local_30;
  ulong local_20;
  undefined1 auStack_10 [8];
  undefined4 local_8;
  undefined4 local_4;
  
  puVar50 = (undefined8 *)*param_2;
  plVar44 = (long *)*puVar50;
  lVar45 = *plVar44;
  if (*(char *)(lVar45 + 0x61) != '\0') {
    return;
  }
  puVar2 = puVar50 + 0x52;
  uVar49 = -(ulong)(param_3 >> 0x1f) & 0xffffffc000000000 | (ulong)param_3 << 6;
  lVar32 = param_2[4] + uVar49;
  pbVar43 = *(byte **)(param_2[4] + uVar49);
  uVar19 = FUN_0011f238(puVar50 + 0x52,*(undefined8 *)(pbVar43 + 0x10));
  bVar4 = *pbVar43;
  if (bVar4 == 0x31) {
    iVar12 = FUN_00149b00(plVar44,pbVar43);
    if (iVar12 != 0) {
      return;
    }
    if ((*(uint *)(pbVar43 + 4) >> 0xb & 1) == 0) {
      uVar20 = FUN_0011efdc(puVar50 + 0x52,*(undefined8 *)(pbVar43 + 0x20));
    }
    else {
      uVar20 = FUN_0011f048(puVar50 + 0x52);
    }
LAB_0016d71c:
    *(undefined8 *)(lVar32 + 0x30) = uVar20;
  }
  else {
    if (bVar4 != 0x32) {
      uVar20 = FUN_0011f238(puVar50 + 0x52,*(undefined8 *)(pbVar43 + 0x18));
      goto LAB_0016d71c;
    }
    *(undefined8 *)(lVar32 + 0x30) = 0;
  }
  *(undefined4 *)(puVar50 + 0x52) = 0;
  local_20 = FUN_0011f15c(puVar50 + 0x52,pbVar43);
  if (*(int *)(puVar50 + 0x52) != 0) {
    *(ushort *)(lVar32 + 0x12) = *(ushort *)(lVar32 + 0x12) | 0x1000;
  }
  if ((*(uint *)(pbVar43 + 4) & 1) == 0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_00116354(puVar2,(long)*(short *)(pbVar43 + 0x34));
    local_20 = local_20 | local_38;
    if (local_38 <= local_20 >> 1) {
      FUN_001454c0(plVar44,"ON clause references tables to its right");
      return;
    }
    local_38 = local_38 - 1;
  }
  *(undefined2 *)(lVar32 + 0x14) = 0;
  *(ulong *)(lVar32 + 0x38) = local_20;
  *(undefined8 *)(lVar32 + 0x18) = 0xffffffffffffffff;
  iVar12 = FUN_0011ef8c(bVar4);
  if (iVar12 == 0) {
    if (*pbVar43 == 0x30) {
      if ((char)param_2[2] == ',') {
        lVar21 = *(long *)(pbVar43 + 0x20);
        lVar33 = 0;
        while( true ) {
          uVar5 = (&DAT_001adf91)[lVar33];
          uVar20 = FUN_0012a48c(lVar45,*(undefined8 *)(pbVar43 + 0x10),0);
          uVar26 = FUN_0012a48c(lVar45,*(undefined8 *)(lVar21 + lVar33 * 0x20 + 8),0);
          uVar20 = FUN_00145c6c(plVar44,uVar5,uVar20,uVar26);
          uVar20 = FUN_00116250(uVar20,pbVar43);
          uVar17 = FUN_0012e598(param_2,uVar20,3);
          FUN_0016d684(param_1,param_2,uVar17);
          lVar32 = param_2[4];
          FUN_0011efb0(lVar32,uVar17,param_3);
          if (lVar33 != 0) break;
          lVar33 = 1;
        }
        goto LAB_0016df78;
      }
    }
    else if (*pbVar43 == 0x2b) {
      puVar50 = (undefined8 *)*param_2;
      plVar27 = (long *)*puVar50;
      lVar21 = *plVar27;
      lVar32 = param_2[4] + uVar49;
      uVar20 = *(undefined8 *)(param_2[4] + uVar49);
      plVar28 = (long *)FUN_0012584c(lVar21,0x230);
      *(long **)(lVar32 + 0x28) = plVar28;
      if (plVar28 != (long *)0x0) {
        *(ushort *)(lVar32 + 0x12) = *(ushort *)(lVar32 + 0x12) | 0x10;
        pvVar29 = memset(plVar28 + 5,0,0x200);
        *plVar28 = (long)puVar50;
        plVar28[1] = 0;
        *(undefined1 *)((long)plVar28 + 0x11) = 0;
        *(undefined8 *)((long)plVar28 + 0x14) = 0x800000000;
        plVar28[4] = (long)pvVar29;
        FUN_0012e6c4(plVar28,uVar20,0x2b);
        FUN_0016eb98(param_1,plVar28);
        if (*(char *)(lVar21 + 0x61) == '\0') {
          local_48 = *(int *)((long)plVar28 + 0x14);
          uVar19 = 0xffffffffffffffff;
          puVar52 = (undefined8 *)plVar28[4];
          local_20 = 0xffffffffffffffff;
          puVar3 = puVar50 + 0x52;
          while (local_48 = local_48 + -1, -1 < local_48 && uVar19 != 0) {
            uVar23 = (ulong)*(ushort *)((long)puVar52 + 0x14);
            if ((*(ushort *)((long)puVar52 + 0x14) & 0x1ff) == 0) {
              plVar48 = (long *)FUN_00125068(lVar21,0x228);
              if (plVar48 != (long *)0x0) {
                puVar52[5] = plVar48;
                *(ushort *)((long)puVar52 + 0x12) = *(ushort *)((long)puVar52 + 0x12) | 0x20;
                *(undefined2 *)((long)puVar52 + 0x14) = 0x400;
                pvVar29 = memset(plVar48 + 5,0,0x200);
                lVar33 = *param_2;
                *(undefined1 *)((long)plVar48 + 0x11) = 0;
                uVar26 = *puVar52;
                *plVar48 = lVar33;
                plVar48[1] = 0;
                *(undefined8 *)((long)plVar48 + 0x14) = 0x800000000;
                plVar48[4] = (long)pvVar29;
                FUN_0012e6c4(plVar48,uVar26,0x2c);
                FUN_0016eb98(param_1,plVar48);
                plVar48[1] = (long)param_2;
                if (*(char *)(lVar21 + 0x61) == '\0') {
                  uVar42 = (ulong)*(uint *)((long)plVar48 + 0x14);
                  puVar39 = (undefined8 *)plVar48[4];
                  uVar23 = 0;
                  for (iVar12 = 0; iVar12 < (int)uVar42; iVar12 = iVar12 + 1) {
                    iVar12 = FUN_0011ef8c(*(undefined1 *)*puVar39);
                    if (iVar12 == 0) {
                      uVar42 = extraout_x9;
                      iVar12 = extraout_w8;
                      if (*(short *)((long)puVar39 + 0x14) == 0x40) goto LAB_0016e180;
                    }
                    else {
LAB_0016e180:
                      uVar42 = FUN_00116354(puVar3,*(undefined4 *)((long)puVar39 + 0x1c));
                      uVar23 = uVar23 | uVar42;
                      uVar42 = extraout_x9_00;
                      iVar12 = extraout_w8_00;
                    }
                    puVar39 = puVar39 + 8;
                  }
                }
                else {
                  uVar23 = 0;
                }
                uVar19 = uVar19 & uVar23;
              }
              local_20 = 0;
            }
            else if ((*(ushort *)((long)puVar52 + 0x12) >> 3 & 1) == 0) {
              uVar42 = FUN_00116354(puVar3,*(undefined4 *)((long)puVar52 + 0x1c));
              if ((extraout_w8_01 >> 1 & 1) != 0) {
                uVar30 = FUN_00116354(puVar3,*(undefined4 *)
                                              (plVar28[4] + (long)*(int *)(puVar52 + 3) * 0x40 +
                                              0x1c));
                uVar42 = uVar42 | uVar30;
              }
              uVar19 = uVar19 & uVar42;
              local_20 = local_20 & uVar42;
              if ((uVar23 & 2) == 0) {
                local_20 = 0;
              }
            }
            puVar52 = puVar52 + 8;
          }
          plVar28[0x45] = uVar19;
          *(undefined2 *)(lVar32 + 0x14) = 0x200;
          if ((uVar19 != 0) &&
             (*(undefined1 *)((long)param_2 + 0x11) = 1, *(int *)((long)plVar28 + 0x14) == 2)) {
            lVar32 = 0;
LAB_0016e390:
            plVar48 = (long *)plVar28[4];
            if (*(short *)((long)plVar48 + 0x14) == 0x400) {
              if ((*(int *)(plVar48[5] + 0x14) <= (int)lVar32) ||
                 (plVar48 = (long *)(*(long *)(plVar48[5] + 0x20) + lVar32 * 0x40),
                 plVar48 == (long *)0x0)) goto LAB_0016e3a4;
            }
            else if (lVar32 != 0) goto LAB_0016e3a4;
            local_30 = 0;
            do {
              lVar33 = plVar28[4];
              plVar38 = (long *)(lVar33 + 0x40);
              if (*(short *)(lVar33 + 0x54) == 0x400) {
                if (*(int *)(*(long *)(lVar33 + 0x68) + 0x14) <= (int)local_30) goto LAB_0016e38c;
                plVar38 = (long *)(*(long *)(*(long *)(lVar33 + 0x68) + 0x20) + local_30 * 0x40);
              }
              else if (local_30 != 0) goto LAB_0016e38c;
              if (plVar38 == (long *)0x0) goto LAB_0016e38c;
              if ((((*(ushort *)((long)plVar48 + 0x14) & 0x3e) != 0) &&
                  ((*(ushort *)((long)plVar38 + 0x14) & 0x3e) != 0)) &&
                 ((uVar11 = *(ushort *)((long)plVar48 + 0x14) | *(ushort *)((long)plVar38 + 0x14),
                  (uVar11 & 0xffe5) == 0 || ((uVar11 & 0xffd9) == 0)))) {
                uVar13 = (uint)uVar11;
                iVar12 = FUN_0014a62c(0,*(undefined8 *)(*plVar48 + 0x10),
                                      *(undefined8 *)(*plVar38 + 0x10),0xffffffff);
                if ((iVar12 == 0) &&
                   (iVar12 = FUN_0014a62c(0,*(undefined8 *)(*plVar48 + 0x18),
                                          *(undefined8 *)(*plVar38 + 0x18),0xffffffff), iVar12 == 0)
                   ) {
                  if (((uVar13 - 1 & uVar13) != 0) && (uVar13 = 0x20, (uVar11 & 0x18) != 0)) {
                    uVar13 = 8;
                  }
                  puVar31 = (undefined1 *)FUN_0012a48c(**(undefined8 **)*param_2,*plVar48,0);
                  if (puVar31 != (undefined1 *)0x0) {
                    iVar12 = 0x35;
                    while (uVar13 != 2 << (ulong)(iVar12 - 0x35U & 0x1f)) {
                      iVar12 = iVar12 + 1;
                    }
                    *puVar31 = (char)iVar12;
                    uVar17 = FUN_0012e598(param_2,puVar31,3);
                    FUN_0016d684(param_1,param_2,uVar17);
                  }
                }
              }
              local_30 = local_30 + 1;
            } while( true );
          }
LAB_0016e3a4:
          if (local_20 != 0) {
            uVar13 = 0;
            uVar19 = 0xffffffff;
            iVar12 = 0;
LAB_0016e410:
            if (((uint)(iVar12 < 2) & (uVar13 ^ 1)) != 0) {
              uVar14 = *(uint *)((long)plVar28 + 0x14);
              plVar48 = (long *)plVar28[4];
              do {
                uVar14 = uVar14 - 1;
                if ((int)uVar14 < 0) goto LAB_0016e3ac;
                uVar15 = *(uint *)((long)plVar48 + 0x1c);
                *(ushort *)((long)plVar48 + 0x12) = *(ushort *)((long)plVar48 + 0x12) & 0xffbf;
                if (uVar15 != (uint)uVar19) {
                  uVar23 = FUN_00116354(puVar50 + 0x52,uVar15);
                  plVar48 = extraout_x15;
                  if ((local_20 & uVar23) != 0) goto code_r0x0016e3f4;
                }
                plVar48 = plVar48 + 8;
              } while( true );
            }
            if (uVar13 != 0) {
              iVar12 = *(int *)((long)plVar28 + 0x14);
              uVar36 = 0;
              plVar28 = (long *)plVar28[4];
              uVar26 = 0;
              while (iVar12 = iVar12 + -1, -1 < iVar12) {
                if ((*(ushort *)((long)plVar28 + 0x12) >> 6 & 1) != 0) {
                  uVar36 = FUN_0012a48c(lVar21,*(undefined8 *)(*plVar28 + 0x18),0);
                  uVar26 = FUN_0013b714(*(undefined8 *)*puVar50,uVar26,uVar36);
                  uVar36 = *(undefined8 *)(*plVar28 + 0x10);
                }
                plVar28 = plVar28 + 8;
              }
              uVar36 = FUN_0012a48c(lVar21,uVar36,0);
              lVar32 = FUN_00145c6c(plVar27,0x31,uVar36,0);
              if (lVar32 == 0) {
                FUN_0012d23c(lVar21,uVar26);
              }
              else {
                uVar20 = FUN_00116250(lVar32,uVar20);
                *(undefined8 *)(lVar32 + 0x20) = uVar26;
                uVar17 = FUN_0012e598(param_2,uVar20,3);
                FUN_0016d684(param_1,param_2,uVar17);
                FUN_0011efb0(param_2[4],uVar17,param_3);
              }
            }
          }
        }
      }
LAB_0016e3ac:
      lVar32 = param_2[4];
LAB_0016df78:
      lVar32 = lVar32 + uVar49;
    }
  }
  else {
    FUN_001151e4(*(undefined8 *)(pbVar43 + 0x10));
    lVar21 = FUN_001151e4(*(undefined8 *)(pbVar43 + 0x18));
    uVar11 = 0x800;
    if ((uVar19 & *(ulong *)(lVar32 + 0x30)) == 0) {
      uVar11 = 0x1fff;
    }
    iVar12 = FUN_0014b4e4(param_1,uVar19,&local_8);
    uVar13 = (uint)bVar4;
    if (iVar12 != 0) {
      *(uint *)(lVar32 + 0x1c) = local_8;
      *(undefined4 *)(lVar32 + 0x28) = local_4;
      if (bVar4 == 0x31) {
        uVar9 = 1;
      }
      else if (bVar4 == 0x32) {
        uVar9 = 0x100;
      }
      else {
        uVar9 = (ushort)(2 << (ulong)(uVar13 - 0x35 & 0x1f));
        if (uVar13 == 0x2d) {
          uVar9 = 0x80;
        }
      }
      *(ushort *)(lVar32 + 0x14) = uVar11 & uVar9;
    }
    if (uVar13 == 0x2d) {
      *(ushort *)(lVar32 + 0x12) = *(ushort *)(lVar32 + 0x12) | 0x800;
    }
    if ((lVar21 == 0) ||
       (iVar12 = FUN_0014b4e4(param_1,*(undefined8 *)(lVar32 + 0x30),&local_8,lVar21,uVar13),
       iVar12 == 0)) goto LAB_0016daac;
    if (*(int *)(lVar32 + 0x1c) < 0) {
      lVar21 = lVar32;
      pbVar22 = pbVar43;
LAB_0016de74:
      sVar46 = 0;
    }
    else {
      pbVar22 = (byte *)FUN_0012a48c(lVar45,pbVar43,0);
      if (*(char *)(lVar45 + 0x61) != '\0') {
        FUN_0012d1c4(lVar45,pbVar22);
        return;
      }
      uVar23 = FUN_0012e598(param_2,pbVar22,3);
      if ((int)uVar23 == 0) {
        return;
      }
      lVar21 = param_2[4] +
               (-(uVar23 >> 0x1f & 1) & 0xffffffc000000000 | (uVar23 & 0xffffffff) << 6);
      FUN_0011efb0(param_2[4],uVar23 & 0xffffffff,param_3);
      if (uVar13 == 0x2d) {
        *(ushort *)(lVar21 + 0x12) = *(ushort *)(lVar21 + 0x12) | 0x800;
      }
      lVar32 = param_2[4] + uVar49;
      *(ushort *)(lVar32 + 0x12) = *(ushort *)(lVar32 + 0x12) | 8;
      if ((*(ushort *)(*plVar44 + 0x5c) >> 7 & 1) != 0) goto LAB_0016de74;
      if (*pbVar22 != 0x35 && *pbVar22 != 0x2d) goto LAB_0016de74;
      if ((*(uint *)(pbVar22 + 4) & 1) != 0) goto LAB_0016de74;
      FUN_0012bc9c(*(undefined8 *)(pbVar22 + 0x10));
      uVar13 = FUN_0012bc9c(*(undefined8 *)(pbVar22 + 0x18));
      if (extraout_w15 != (uVar13 & 0xff)) {
        if (extraout_w15 < 0x43 || (uVar13 & 0xff) < 0x43) goto LAB_0016de74;
      }
      FUN_00148690(plVar44,*(undefined8 *)(pbVar22 + 0x10),*(undefined8 *)(pbVar22 + 0x18));
      iVar12 = FUN_00116698();
      if (iVar12 == 0) {
        iVar12 = FUN_00148bc0(plVar44,*(undefined8 *)(pbVar22 + 0x10),
                              *(undefined8 *)(pbVar22 + 0x18));
        if (iVar12 == 0) goto LAB_0016de74;
      }
      sVar46 = 0x800;
      *(ushort *)(lVar32 + 0x14) = *(ushort *)(lVar32 + 0x14) | 0x800;
    }
    uVar14 = *(uint *)(*(long *)(pbVar22 + 0x18) + 4);
    uVar13 = uVar14 & 0x100;
    if (uVar13 == (*(uint *)(*(long *)(pbVar22 + 0x10) + 4) & 0x100)) {
      if (uVar13 == 0) {
        lVar33 = FUN_00148544(plVar44);
        if (lVar33 != 0) {
          *(uint *)(*(long *)(pbVar22 + 0x10) + 4) =
               *(uint *)(*(long *)(pbVar22 + 0x10) + 4) | 0x100;
        }
      }
      else {
        *(uint *)(*(long *)(pbVar22 + 0x18) + 4) = uVar14 & 0xfffffeff;
      }
    }
    uVar20 = *(undefined8 *)(pbVar22 + 0x10);
    *(undefined8 *)(pbVar22 + 0x10) = *(undefined8 *)(pbVar22 + 0x18);
    *(undefined8 *)(pbVar22 + 0x18) = uVar20;
    if (0x35 < *pbVar22) {
      *pbVar22 = (*pbVar22 - 0x36 ^ 2) + 0x36;
    }
    *(uint *)(lVar21 + 0x1c) = local_8;
    *(undefined4 *)(lVar21 + 0x28) = local_4;
    *(ulong *)(lVar21 + 0x30) = local_38 | uVar19;
    *(ulong *)(lVar21 + 0x38) = local_20;
    bVar4 = *pbVar22;
    if (bVar4 == 0x31) {
      sVar10 = 1;
    }
    else if (bVar4 == 0x32) {
      sVar10 = 0x100;
    }
    else {
      sVar10 = (short)(2 << (ulong)(bVar4 - 0x35 & 0x1f));
      if (bVar4 == 0x2d) {
        sVar10 = 0x80;
      }
    }
    *(ushort *)(lVar21 + 0x14) = sVar46 + sVar10 & uVar11;
  }
LAB_0016daac:
  if ((((char)param_2[2] == ',') && (*pbVar43 == 0x9d)) && (*(int **)(pbVar43 + 0x20) != (int *)0x0)
     ) {
    lVar33 = *plVar44;
    iVar12 = **(int **)(pbVar43 + 0x20);
    lVar21 = FUN_00128a84(lVar33,*(undefined8 *)(pbVar43 + 8),iVar12,1,0);
    if ((lVar21 != 0) && ((*(uint *)(lVar21 + 4) >> 2 & 1) != 0)) {
      lVar34 = *(long *)(pbVar43 + 0x20);
      if (iVar12 < 3) {
        local_8._3_1_ = '\0';
LAB_0016db0c:
        local_8 = CONCAT13(local_8._3_1_,**(undefined3 **)(lVar21 + 8));
        local_58 = *(uint *)(lVar21 + 4) & 8;
        pcVar24 = *(char **)(lVar34 + 0x28);
        pcVar25 = (char *)FUN_001151e4(*(undefined8 *)(lVar34 + 8));
        cVar7 = *pcVar25;
        if (cVar7 == -0x70) {
          if ((*(uint *)(lVar33 + 0x30) >> 0x17 & 1) == 0) {
            sVar46 = *(short *)(pcVar25 + 0x30);
            local_20 = FUN_00139cf8(plVar44[0x25],(int)sVar46);
            if ((local_20 == 0) || (iVar12 = sqlite3_value_type(), iVar12 != 3)) {
              pbVar22 = (byte *)0x0;
            }
            else {
              pbVar22 = (byte *)sqlite3_value_text(local_20);
            }
            FUN_0011dcf0(plVar44[2] + 0x10c,(int)sVar46);
            goto LAB_0016db88;
          }
LAB_0016e848:
          local_20 = 0;
LAB_0016e854:
          bVar6 = false;
          lVar21 = 0;
          pbVar22 = (byte *)0x0;
        }
        else {
          if (cVar7 != 'j') goto LAB_0016e848;
          local_20 = 0;
          pbVar22 = *(byte **)(pcVar25 + 8);
LAB_0016db88:
          if (pbVar22 != (byte *)0x0) {
            uVar13 = local_8 >> 0x18;
            iVar12 = 0;
            while( true ) {
              bVar4 = pbVar22[iVar12];
              uVar14 = (uint)bVar4;
              if ((bVar4 == 0) || (uVar14 = local_8 & 0xff, bVar4 == uVar14)) break;
              uVar15 = (uint)bVar4;
              uVar14 = local_8 >> 8 & 0xff;
              if ((uVar15 == uVar14) || (uVar14 = local_8 >> 0x10 & 0xff, uVar15 == uVar14)) break;
              iVar16 = iVar12 + 1;
              if ((uVar13 == uVar15) && (pbVar22[iVar16] != 0)) {
                iVar16 = iVar12 + 2;
              }
              iVar12 = iVar16;
            }
            if (((iVar12 != 0) && (pbVar22[(long)iVar12 + -1] != 0xff)) &&
               ((iVar12 != 1 || (*pbVar22 != uVar13)))) {
              if ((local_8 & 0xff) == uVar14) {
                bVar6 = pbVar22[(long)iVar12 + 1] == 0;
              }
              else {
                bVar6 = false;
              }
              lVar21 = FUN_0012575c(lVar33,0x6a,pbVar22);
              if (lVar21 != 0) {
                pbVar35 = *(byte **)(lVar21 + 8);
                iVar16 = 0;
                pbVar35[iVar12] = 0;
                lVar34 = 1;
                do {
                  lVar37 = lVar34;
                  if (pbVar35[iVar16] == uVar13) {
                    iVar16 = iVar16 + 1;
                  }
                  lVar34 = (long)iVar16;
                  iVar16 = iVar16 + 1;
                  pbVar35[lVar37 + -1] = pbVar35[lVar34];
                  lVar34 = lVar37 + 1;
                } while (iVar16 < iVar12);
                pbVar35[(int)lVar37] = 0;
                bVar4 = *pbVar35;
                if ((((((byte)(&DAT_001aa320)[(int)(uint)bVar4] >> 2 & 1) != 0) || (bVar4 == 0x2d))
                    || ((bVar4 == 0x2f && ((int)lVar37 == 1)))) &&
                   (((*pcVar24 != -0x62 || (cVar8 = FUN_0012bc9c(pcVar24), cVar8 != 'B')) ||
                    (*(int *)(*(long *)(pcVar24 + 0x40) + 0x54) != 0)))) {
                  FUN_0012d1c4(lVar33,lVar21);
                  FUN_00127ef0(local_20);
                  goto LAB_0016dcc8;
                }
              }
              if (cVar7 == -0x70) {
                lVar33 = plVar44[2];
                FUN_0011dcf0(lVar33 + 0x10c,(long)*(short *)(pcVar25 + 0x30));
                if ((bVar6) && (*(char *)(*(long *)(pcVar25 + 8) + 1) != '\0')) {
                  uVar17 = FUN_001154cc(plVar44);
                  FUN_0016a2f8(plVar44,pcVar25,uVar17);
                  lVar33 = FUN_00114ba8(lVar33,*(int *)(lVar33 + 0xb8) + -1);
                  *(undefined4 *)(lVar33 + 0xc) = 0;
                  FUN_0011e894(plVar44,uVar17);
                }
              }
              goto LAB_0016e6f8;
            }
            goto LAB_0016e854;
          }
          bVar6 = false;
          lVar21 = 0;
        }
LAB_0016e6f8:
        FUN_00127ef0(local_20);
        if (pbVar22 != (byte *)0x0) {
          uVar20 = *(undefined8 *)(*(long *)(pbVar43 + 0x20) + 0x28);
          lVar33 = FUN_0012a48c(lVar45,lVar21,0);
          if ((local_58 == 0) && (*(char *)(*plVar44 + 0x61) == '\0')) {
            *(ushort *)(lVar32 + 0x12) = *(ushort *)(lVar32 + 0x12) | 0x400;
            lVar32 = 0;
            while( true ) {
              bVar4 = *(byte *)(*(long *)(lVar21 + 8) + lVar32);
              uVar13 = (uint)bVar4;
              if (uVar13 == 0) break;
              *(byte *)(*(long *)(lVar21 + 8) + lVar32) =
                   bVar4 & ((&DAT_001aa320)[(int)uVar13] & 0x20 ^ 0xff);
              *(undefined *)(*(long *)(lVar33 + 8) + lVar32) = (&DAT_001aa420)[(int)uVar13];
              lVar32 = lVar32 + 1;
            }
          }
          if (*(char *)(lVar45 + 0x61) == '\0') {
            lVar32 = *(long *)(lVar33 + 8);
            iVar12 = FUN_0011a6a4(lVar32);
            bVar4 = *(byte *)(lVar32 + (long)iVar12 + -1);
            if (local_58 == 0) {
              if (bVar4 == 0x40) {
                bVar6 = false;
              }
              bVar4 = (&DAT_001aa420)[(int)(uint)bVar4];
            }
            *(byte *)(lVar32 + (long)iVar12 + -1) = bVar4 + 1;
          }
          pcVar24 = "BINARY";
          if (local_58 == 0) {
            pcVar24 = "NOCASE";
          }
          uVar26 = FUN_0012a48c(lVar45,uVar20,0);
          uVar26 = FUN_0012ac18(plVar44,uVar26,pcVar24);
          uVar26 = FUN_00145c6c(plVar44,0x39,uVar26,lVar21);
          uVar26 = FUN_00116250(uVar26,pbVar43);
          uVar17 = FUN_0012e598(param_2,uVar26,0x103);
          FUN_0016d684(param_1,param_2,uVar17);
          uVar20 = FUN_0012a48c(lVar45,uVar20,0);
          uVar20 = FUN_0012ac18(plVar44,uVar20,pcVar24);
          uVar20 = FUN_00145c6c(plVar44,0x38,uVar20,lVar33);
          uVar20 = FUN_00116250(uVar20,pbVar43);
          uVar18 = FUN_0012e598(param_2,uVar20,0x103);
          FUN_0016d684(param_1,param_2,uVar18);
          lVar32 = param_2[4] + uVar49;
          if (bVar6) {
            FUN_0011efb0(param_2[4],uVar17,param_3);
            FUN_0011efb0(param_2[4],uVar18,param_3);
          }
        }
      }
      else if (**(char **)(lVar34 + 0x48) == 'j') {
        pcVar24 = *(char **)(*(char **)(lVar34 + 0x48) + 8);
        cVar7 = *pcVar24;
        if ((cVar7 != '\0') && (pcVar24[1] == '\0')) {
          local_8._3_1_ = cVar7;
          goto LAB_0016db0c;
        }
      }
    }
  }
LAB_0016dcc8:
  if ((char)param_2[2] != ',') goto LAB_0016dd58;
  bVar4 = *pbVar43;
  if (bVar4 == 0x9d) {
    piVar51 = *(int **)(pbVar43 + 0x20);
    if ((piVar51 == (int *)0x0) || (*piVar51 != 2)) goto LAB_0016dd58;
    pcVar47 = *(char **)(piVar51 + 10);
    if ((*pcVar47 == -0x62) && (*(int *)(*(long *)(pcVar47 + 0x40) + 0x54) != 0)) {
      uVar20 = *(undefined8 *)(pbVar43 + 8);
      ppuVar41 = &PTR_s_match_001b2fdc_0x11_001c96c0;
      lVar21 = 0;
      do {
        iVar12 = FUN_00112fe0(uVar20,ppuVar41[lVar21 * 2]);
        if (iVar12 == 0) {
          pcVar25 = *(char **)(piVar51 + 2);
          uVar14 = (uint)*(byte *)(ppuVar41 + (long)(int)extraout_x8 * 2 + 1);
          goto LAB_0016dd48;
        }
        lVar21 = extraout_x8 + 1;
        uVar20 = extraout_x10;
      } while (lVar21 != 4);
    }
    pcVar47 = *(char **)(piVar51 + 2);
    if ((*pcVar47 != -0x62) || (*(int *)(*(long *)(pcVar47 + 0x40) + 0x54) == 0)) goto LAB_0016dd58;
    lVar21 = FUN_0011ee18(lVar45,*(undefined8 *)(*(long *)(pcVar47 + 0x40) + 0x60));
    pcVar40 = *(code **)(**(long **)(lVar21 + 0x10) + 0x90);
    if ((pcVar40 == (code *)0x0) ||
       (uVar14 = (*pcVar40)(*(long **)(lVar21 + 0x10),2,*(undefined8 *)(pbVar43 + 8),auStack_10,
                            &local_8), (int)uVar14 < 0x96)) goto LAB_0016dd58;
    pcVar25 = *(char **)(piVar51 + 10);
    uVar14 = uVar14 & 0xff;
LAB_0016dd48:
    uVar13 = 1;
  }
  else {
    if ((bVar4 != 0x9c && bVar4 != 0x34) && (bVar4 != 0x33)) goto LAB_0016dd58;
    pcVar24 = *(char **)(pbVar43 + 0x10);
    pcVar25 = *(char **)(pbVar43 + 0x18);
    if (*pcVar24 == -0x62) {
      uVar13 = (uint)(*(int *)(*(long *)(pcVar24 + 0x40) + 0x54) != 0);
    }
    else {
      uVar13 = 0;
    }
    pcVar47 = pcVar24;
    if (((pcVar25 != (char *)0x0) && (*pcVar25 == -0x62)) &&
       (*(int *)(*(long *)(pcVar25 + 0x40) + 0x54) != 0)) {
      uVar13 = uVar13 + 1;
      pcVar47 = pcVar25;
      pcVar25 = pcVar24;
    }
    if (bVar4 == 0x34) {
      uVar14 = 0x44;
    }
    else if (bVar4 == 0x9c || bVar4 == 0x34) {
      uVar14 = 0x45;
    }
    else {
      uVar14 = 0;
      if (bVar4 == 0x33) {
        uVar14 = 0x46;
      }
    }
  }
  while( true ) {
    pcVar24 = pcVar47;
    uVar13 = uVar13 - 1;
    if (uVar13 == 0xffffffff) break;
    uVar19 = FUN_0011f238(puVar2,pcVar25);
    uVar23 = FUN_0011f238(puVar2,pcVar24);
    if ((uVar19 & uVar23) == 0) {
      uVar20 = FUN_0012a48c(lVar45,pcVar25,0);
      lVar32 = FUN_00145c6c(plVar44,0x2e,0,uVar20);
      if (((*(uint *)(pbVar43 + 4) & 1) != 0) && (lVar32 != 0)) {
        *(uint *)(lVar32 + 4) = *(uint *)(lVar32 + 4) | 1;
      }
      uVar23 = FUN_0012e598(param_2,lVar32,3);
      lVar32 = param_2[4];
      lVar21 = lVar32 + (-(uVar23 >> 0x1f & 1) & 0xffffffc000000000 | (uVar23 & 0xffffffff) << 6);
      *(ulong *)(lVar21 + 0x30) = uVar19;
      *(undefined4 *)(lVar21 + 0x1c) = *(undefined4 *)(pcVar24 + 0x2c);
      *(int *)(lVar21 + 0x28) = (int)*(short *)(pcVar24 + 0x30);
      *(undefined2 *)(lVar21 + 0x14) = 0x40;
      local_20._0_1_ = (undefined1)uVar14;
      *(undefined1 *)(lVar21 + 0x17) = (undefined1)local_20;
      FUN_0011efb0(lVar32,uVar23 & 0xffffffff,param_3);
      lVar32 = param_2[4] + uVar49;
      *(ushort *)(lVar32 + 0x12) = *(ushort *)(lVar32 + 0x12) | 8;
      *(undefined8 *)(lVar21 + 0x38) = *(undefined8 *)(lVar32 + 0x38);
    }
    pcVar47 = pcVar25;
    pcVar25 = pcVar24;
  }
LAB_0016dd58:
  if (((char)param_2[2] == ',') && (*pbVar43 == 0x35 || *pbVar43 == 0x2d)) {
    lVar45 = *(long *)(pbVar43 + 0x10);
    iVar12 = FUN_0011520c(lVar45);
    if (1 < iVar12) {
      lVar21 = *(long *)(pbVar43 + 0x18);
      iVar16 = FUN_0011520c(lVar21);
      if ((iVar16 == iVar12) &&
         (((*(uint *)(lVar45 + 4) >> 0xb & 1) == 0 || ((*(uint *)(lVar21 + 4) >> 0xb & 1) == 0)))) {
        iVar16 = 0;
        do {
          uVar20 = FUN_00145ddc(plVar44,*(undefined8 *)(pbVar43 + 0x10),iVar16);
          iVar1 = iVar16 + 1;
          uVar26 = FUN_00145ddc(plVar44,*(undefined8 *)(pbVar43 + 0x18),iVar16);
          uVar20 = FUN_00145c6c(plVar44,*pbVar43,uVar20,uVar26);
          uVar20 = FUN_00116250(uVar20,pbVar43);
          uVar17 = FUN_0012e598(param_2,uVar20,1);
          FUN_0016d684(param_1,param_2,uVar17);
          iVar16 = iVar1;
        } while (iVar1 < iVar12);
        lVar32 = param_2[4] + uVar49;
        *(undefined2 *)(lVar32 + 0x14) = 0;
        *(ushort *)(lVar32 + 0x12) = *(ushort *)(lVar32 + 0x12) | 6;
      }
    }
  }
  if (((((char)param_2[2] == ',') && (*pbVar43 == 0x31)) && (*(int *)(lVar32 + 0x20) == 0)) &&
     ((**(char **)(pbVar43 + 0x10) == -0x5b &&
      (iVar12 = 0, *(long *)(*(long *)(pbVar43 + 0x20) + 0x50) == 0)))) {
    while (iVar16 = FUN_0011520c(*(undefined8 *)(pbVar43 + 0x10)), iVar12 < iVar16) {
      uVar19 = FUN_0012e598(param_2,pbVar43,2);
      iVar12 = iVar12 + 1;
      *(int *)(param_2[4] +
               (-(uVar19 >> 0x1f & 1) & 0xffffffc000000000 | (uVar19 & 0xffffffff) << 6) + 0x20) =
           iVar12;
      FUN_0016d684(param_1,param_2,uVar19 & 0xffffffff);
      FUN_0011efb0(param_2[4],uVar19 & 0xffffffff,param_3);
    }
  }
  *(ulong *)(param_2[4] + uVar49 + 0x30) = *(ulong *)(param_2[4] + uVar49 + 0x30) | local_38;
  return;
LAB_0016e38c:
  lVar32 = lVar32 + 1;
  goto LAB_0016e390;
code_r0x0016e3f4:
  lVar32 = extraout_x15[5];
  uVar13 = 1;
  uVar26 = extraout_x18;
  for (; (uVar13 & ~uVar14 >> 0x1f) != 0; uVar14 = uVar14 - 1) {
    if (uVar15 == *(uint *)((long)plVar48 + 0x1c)) {
      if ((int)lVar32 == (int)plVar48[5]) {
        cVar7 = FUN_0012bc9c(*(undefined8 *)(*plVar48 + 0x18));
        cVar8 = FUN_0012bc9c(*(undefined8 *)(*extraout_x15_00 + 0x10));
        plVar48 = extraout_x15_01;
        uVar26 = extraout_x18_00;
        if (cVar7 == '\0' || cVar8 == cVar7) {
          uVar11 = *(ushort *)((long)extraout_x15_01 + 0x12) | 0x40;
          goto LAB_0016e4cc;
        }
      }
      uVar13 = 0;
    }
    else {
      uVar11 = *(ushort *)((long)plVar48 + 0x12) & 0xffbf;
LAB_0016e4cc:
      *(ushort *)((long)plVar48 + 0x12) = uVar11;
      uVar13 = 1;
    }
    plVar48 = plVar48 + 8;
  }
  uVar19 = (ulong)uVar15;
  iVar12 = (int)uVar26 + 1;
  goto LAB_0016e410;
}

