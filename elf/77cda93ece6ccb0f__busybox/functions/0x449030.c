// 功能：功能未能确认；根据 uVar10 分派处理分支。
// rea decompile_all
// name: FUN_00449030
// address: 0x449030
// body: available
// range: 0x449030-0x449173 inclusive
// range: 0x449178-0x4491c3 inclusive
// range: 0x4491c8-0x44931b inclusive
// range: 0x449320-0x44942b inclusive
// range: 0x449430-0x4494c3 inclusive
// range: 0x4494c8-0x4494e3 inclusive
// range: 0x4494e8-0x44950b inclusive
// range: 0x449510-0x449593 inclusive
// range: 0x449598-0x44969b inclusive
// range: 0x4496a0-0x4496cb inclusive
// range: 0x4496d0-0x44975b inclusive
// range: 0x449760-0x44976b inclusive
// range: 0x449770-0x44981b inclusive
// range: 0x449820-0x4498db inclusive
// range: 0x4498e0-0x44990b inclusive
// range: 0x449910-0x44995b inclusive
// range: 0x449960-0x4499a3 inclusive
// range: 0x4499a8-0x4499eb inclusive
// range: 0x4499f0-0x449bb3 inclusive
// range: 0x449bb8-0x449c2b inclusive
// range: 0x449c30-0x449f43 inclusive
// range: 0x449f48-0x44a183 inclusive
// range: 0x44a188-0x44a2b3 inclusive
// range: 0x44a2b8-0x44a2f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00449030(uint *param_1,uint *param_2,uint *param_3,int param_4,ulong param_5,
                 undefined8 *param_6,undefined8 param_7)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  uint *puVar17;
  long lVar18;
  uint *puVar19;
  byte *pbVar21;
  byte *pbVar20;
  long lVar22;
  int iVar23;
  uint uVar24;
  ulong uVar25;
  uint *puVar26;
  ulong uVar27;
  undefined1 *puVar28;
  uint uVar29;
  uint *puVar30;
  int *piVar31;
  int *piVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  byte abStack_29a0 [128];
  uint local_2824;
  uint local_2820;
  undefined1 auStack_2810 [2048];
  undefined1 auStack_2010 [8];
  undefined8 local_2008;
  uint *local_2000;
  int local_1ff8;
  
  lVar18 = tpidr_el0;
  uVar38 = param_5 & 0xffffffff;
  uVar16 = *(undefined8 *)(**(long **)((undefined *)0x30 + lVar18) + 200);
  uVar29 = (uint)param_5;
  uVar9 = 0x2f;
  if ((param_5 & 1) == 0) {
    uVar9 = 0;
  }
  uVar1 = uVar29 & 0xfffffffb;
  local_2820 = (uint)((uVar38 ^ 2) >> 1) & 1;
  uVar7 = uVar29;
  if ((param_5 & 1) == 0) {
    uVar7 = uVar1;
  }
LAB_004490c8:
  uVar10 = *param_1;
joined_r0x004490d0:
  if (uVar10 == 0) {
    if ((param_2 == param_3) || (((uVar29 >> 3 & 1) != 0 && (*param_2 == 0x2f)))) {
      return 0;
    }
    return 1;
  }
  puVar17 = (uint *)((long)param_1 + 4);
  if ((uVar29 >> 4 & 1) != 0) {
    uVar10 = FUN_004630b8(uVar10);
  }
  switch(uVar10) {
  case 0x21:
  case 0x2b:
  case 0x40:
    if ((((uVar29 >> 5 & 1) != 0) && (*(uint *)((long)param_1 + 4) == 0x28)) &&
       (uVar11 = FUN_00448990(uVar10,puVar17,param_2,param_3,param_4,uVar38,param_7),
       uVar11 != 0xffffffff)) {
      return uVar11;
    }
  default:
switchD_0044918c_caseD_22:
    if (param_2 == param_3) {
      return 1;
    }
LAB_004490fc:
    uVar11 = *param_2;
    if ((param_5 & 0x10) != 0) {
      uVar11 = FUN_004630b8();
    }
LAB_00449108:
    if (uVar11 != uVar10) {
      return 1;
    }
    goto LAB_00449110;
  case 0x2a:
    goto switchD_0044918c_caseD_2a;
  case 0x2f:
    if ((uVar29 & 5) != 5) goto switchD_0044918c_caseD_22;
    if (param_2 == param_3) {
      return 1;
    }
    if (*param_2 != 0x2f) {
      return 1;
    }
    param_4 = 1;
    goto LAB_00449114;
  case 0x3f:
    if ((((uVar29 >> 5 & 1) != 0) && (*(uint *)((long)param_1 + 4) == 0x28)) &&
       (uVar10 = FUN_00448990(0x3f,puVar17,param_2,param_3,param_4,uVar38,param_7),
       uVar10 != 0xffffffff)) {
      return uVar10;
    }
    if (param_2 == param_3) {
      return 1;
    }
    if (*param_2 == 0x2f) {
      if ((param_5 & 1) != 0) {
        return 1;
      }
    }
    else if (param_4 != 0 && *param_2 == 0x2e) {
      return 1;
    }
    goto LAB_00449110;
  case 0x5b:
    if (DAT_00529314 == 0) {
      lVar37 = FUN_0041a800("POSIXLY_CORRECT");
      DAT_00529314 = -(uint)(lVar37 == 0) | 1;
    }
    if (param_2 == param_3) {
      return 1;
    }
    local_2824 = *param_2;
    if (local_2824 == 0x2e) {
      if (param_4 != 0) {
        return 1;
      }
    }
    else if ((local_2824 == 0x2f) && ((param_5 & 1) != 0)) {
      return 1;
    }
    uVar11 = *(uint *)((long)param_1 + 4);
    if ((uVar11 == 0x21) || ((int)DAT_00529314 < 0 && uVar11 == 0x5e)) {
      puVar30 = (uint *)((long)param_1 + 8);
      uVar11 = *(uint *)((long)param_1 + 8);
      bVar6 = true;
    }
    else {
      bVar6 = false;
      puVar30 = puVar17;
    }
    if ((param_5 & 0x10) != 0) {
      local_2824 = FUN_004630b8(local_2824);
    }
    puVar30 = puVar30 + 1;
    lVar37 = (long)param_3 - (long)param_2 >> 2;
LAB_00449248:
    if ((local_2820 & uVar11 == 0x5c) != 0) {
      uVar12 = *puVar30;
      if (uVar12 == 0) {
        return 1;
      }
      if ((param_5 & 0x10) != 0) {
        uVar12 = FUN_004630b8(uVar12);
      }
      puVar19 = puVar30 + 1;
      uVar13 = puVar30[1];
joined_r0x00449284:
      uVar11 = uVar13;
      if (uVar11 == 0x2d) {
        if (puVar19[1] == 0 || puVar19[1] == 0x5d) goto joined_r0x004495c4;
      }
      else {
joined_r0x004495c4:
        if (local_2824 == uVar12) {
          uVar11 = *puVar19;
          goto LAB_004495d0;
        }
      }
      puVar30 = puVar19 + 1;
      bVar8 = false;
      goto LAB_0044929c;
    }
    puVar19 = puVar30;
    if (uVar11 != 0x5b) {
      if (uVar11 != 0) {
        uVar13 = *puVar30;
LAB_0044926c:
        if ((param_5 & 0x10) == 0) {
          uVar12 = uVar11;
        }
        else {
          uVar12 = FUN_004630b8(uVar11);
        }
        goto joined_r0x00449284;
      }
      goto LAB_004490fc;
    }
    uVar13 = *puVar30;
    if (uVar13 == 0x3a) {
      lVar33 = 0;
      puVar26 = puVar30;
      while( true ) {
        uVar11 = puVar26[1];
        if (uVar11 == 0x3a) break;
        if (0x18 < uVar11 - 0x61) goto LAB_004497ac;
        *(uint *)(auStack_2010 + lVar33 * 4 + 8) = uVar11;
        lVar33 = lVar33 + 1;
        puVar26 = puVar26 + 1;
        if (lVar33 == 0x800) {
          return 1;
        }
      }
      if (puVar26[2] != 0x5d) goto LAB_004497ac;
      puVar30 = (uint *)&local_2008;
      *(undefined4 *)(auStack_2010 + lVar33 * 4 + 8) = 0;
      puVar28 = auStack_2810;
      uVar11 = (uint)local_2008;
      while( true ) {
        if (((uVar11 & 0xffffffdf) == 0x40 || 0x5e < uVar11 - 0x20) ||
            (uVar11 == 0x24 || auStack_2010 == puVar28)) {
          return 1;
        }
        *puVar28 = (char)uVar11;
        puVar30 = puVar30 + 1;
        uVar11 = *puVar30;
        if (uVar11 == 0) break;
        puVar28 = puVar28 + 1;
      }
      puVar28[1] = 0;
      lVar33 = FUN_004631a8(auStack_2810);
      if (lVar33 == 0) {
        return 1;
      }
      iVar14 = FUN_00463260(*param_2,lVar33);
      if (iVar14 == 0) {
        puVar30 = puVar26 + 4;
        uVar11 = puVar26[3];
        goto LAB_004492a4;
      }
      puVar19 = puVar26 + 3;
      uVar11 = puVar26[3];
      goto LAB_004495d0;
    }
    if (uVar13 != 0x3d) {
      if (uVar13 == 0x2e) {
        uVar27 = 0;
        puVar26 = puVar30;
        do {
          if (puVar26[1] == 0x2e) {
            if (puVar26[2] == 0x5d) goto code_r0x004496f8;
          }
          else if (puVar26[1] == 0) {
            return 1;
          }
          uVar27 = uVar27 + 1;
          puVar26 = puVar26 + 1;
        } while( true );
      }
      goto LAB_0044926c;
    }
    uVar11 = puVar30[1];
    if (uVar11 != 0) {
      lVar33 = **(long **)((undefined *)0x30 + lVar18);
      local_2008 = (uint *)CONCAT44(local_2008._4_4_,uVar11);
      if ((puVar30[2] == 0x3d) && (puVar30[3] == 0x5d)) {
        if (*(int *)(lVar33 + 0x40) == 0) {
          bVar8 = uVar11 == *param_2;
LAB_004497f8:
          if (bVar8) {
LAB_0044a2d0:
            uVar11 = puVar30[4];
            puVar19 = puVar30 + 4;
            goto LAB_004495d0;
          }
        }
        else {
          uVar2 = *(undefined8 *)(lVar33 + 0x88);
          lVar36 = *(long *)(lVar33 + 0x90);
          lVar22 = *(long *)(lVar33 + 0x98);
          lVar33 = *(long *)(lVar33 + 0xa0);
          uVar11 = FUN_0047a2c8(uVar2);
          if ((int)uVar11 < 0) {
            puVar19 = (uint *)(lVar22 + (long)(int)-uVar11 * 4);
            while( true ) {
              while( true ) {
                uVar12 = puVar19[1];
                uVar11 = *puVar19;
                while (lVar35 = (long)(int)uVar12, -1 < (int)uVar11) {
                  if (lVar35 == 0) goto LAB_00449e8c;
                  puVar19 = puVar19 + lVar35 + 2;
                  uVar12 = puVar19[1];
                  uVar11 = *puVar19;
                }
                if (lVar35 == 1) break;
                puVar19 = puVar19 + lVar35 * 2 + 2;
              }
              if (((int)puVar19[2] <= local_2008._4_4_) && (local_2008._4_4_ <= (int)puVar19[3]))
              break;
              puVar19 = puVar19 + 4;
            }
            uVar11 = *(uint *)(lVar33 + ((long)(int)-uVar11 +
                                        (long)(int)(local_2008._4_4_ - puVar19[2])) * 4);
          }
LAB_00449e8c:
          if (uVar11 != 0) {
            iVar14 = *(int *)(lVar36 + (ulong)(uVar11 & 0xffffff) * 4);
            uVar12 = FUN_0047a2c8(uVar2,*param_2);
            if ((int)uVar12 < 0) {
              puVar19 = (uint *)(lVar22 + (long)(int)-uVar12 * 4);
LAB_0044a1d4:
              do {
                while( true ) {
                  uVar27 = (ulong)(int)puVar19[1];
                  uVar12 = *puVar19;
                  if ((int)uVar12 < 0) break;
                  if (uVar27 == 0 || lVar37 == 1) {
                    uVar34 = 0;
LAB_0044a22c:
                    if (uVar27 == uVar34) goto LAB_00449ebc;
                  }
                  else if (*(uint *)((long)param_2 + 4) == puVar19[2]) {
                    uVar25 = 0;
                    puVar26 = (uint *)((long)param_2 + 8);
                    do {
                      uVar34 = uVar25 + 1;
                      if (uVar27 <= uVar34 || lVar37 - 1U <= uVar34) break;
                      lVar22 = uVar25 + 3;
                      uVar13 = *puVar26;
                      uVar25 = uVar34;
                      puVar26 = puVar26 + 1;
                    } while (puVar19[lVar22] == uVar13);
                    goto LAB_0044a22c;
                  }
                  puVar19 = puVar19 + uVar27 + 2;
                }
                if (uVar27 != 1) {
                  if ((lVar37 != 1) && (*(uint *)((long)param_2 + 4) == puVar19[2])) {
                    uVar34 = 0;
                    puVar26 = (uint *)((long)param_2 + 8);
                    do {
                      uVar25 = uVar34 + 1;
                      if (uVar27 - 1 <= uVar25) goto LAB_0044a288;
                      if (lVar37 - 1U == uVar25) break;
                      lVar22 = uVar34 + 3;
                      uVar13 = *puVar26;
                      uVar34 = uVar25;
                      puVar26 = puVar26 + 1;
                    } while (puVar19[lVar22] == uVar13);
                  }
LAB_0044a2b8:
                  puVar19 = puVar19 + uVar27 * 2 + 2;
                  goto LAB_0044a1d4;
                }
LAB_0044a288:
                uVar13 = *(uint *)((long)param_2 + uVar27 * 4);
                puVar26 = puVar19 + uVar27 + 1;
                if ((int)uVar13 < (int)*puVar26) goto LAB_0044a2b8;
                puVar19 = puVar19 + uVar27 * 2 + 2;
              } while ((int)puVar19[-1] < (int)uVar13);
              uVar12 = *(uint *)(lVar33 + ((long)(int)-uVar12 + (long)(int)(uVar13 - *puVar26)) * 4)
              ;
            }
LAB_00449ebc:
            if (((uVar12 != 0) && ((int)uVar12 >> 0x18 == (int)uVar11 >> 0x18)) &&
               (iVar14 == *(int *)(lVar36 + (ulong)(uVar12 & 0xffffff) * 4))) {
              bVar8 = iVar14 == 0;
              if (iVar14 < 1) goto LAB_004497f8;
              uVar11 = (uVar11 & 0xffffff) + 1;
              uVar12 = (uVar12 & 0xffffff) + 1;
              if (*(int *)(lVar36 + (long)(int)uVar12 * 4) ==
                  *(int *)(lVar36 + (long)(int)uVar11 * 4)) {
                iVar23 = 0;
                piVar31 = (int *)(lVar36 + (long)(int)uVar11 * 4 + 4);
                do {
                  iVar23 = iVar23 + 1;
                  if (iVar14 == iVar23) goto LAB_0044a2d0;
                  piVar32 = piVar31 + 1;
                  iVar5 = *piVar31;
                  piVar31 = piVar32;
                } while (iVar5 == piVar32[((ulong)uVar12 - (ulong)uVar11) + -1]);
              }
            }
          }
        }
        uVar11 = puVar30[4];
        puVar30 = puVar30 + 5;
        goto LAB_004492a4;
      }
    }
LAB_004497ac:
    uVar12 = 0x5b;
    uVar11 = uVar13;
    goto joined_r0x004495c4;
  case 0x5c:
    if ((uVar29 >> 1 & 1) == 0) {
      uVar10 = *(uint *)((long)param_1 + 4);
      puVar17 = (uint *)((long)param_1 + 8);
      if (uVar10 == 0) {
        return 1;
      }
      if ((param_5 & 0x10) != 0) {
        uVar10 = FUN_004630b8(uVar10);
        if (param_2 == param_3) {
          return 1;
        }
        goto LAB_004491b8;
      }
      if (param_2 == param_3) {
        return 1;
      }
      uVar11 = *param_2;
    }
    else {
      if (param_2 == param_3) {
        return 1;
      }
      if ((param_5 & 0x10) == 0) {
        uVar11 = *param_2;
      }
      else {
LAB_004491b8:
        uVar11 = FUN_004630b8(*param_2);
      }
    }
    goto LAB_00449108;
  }
code_r0x004496f8:
  uVar11 = puVar26[3];
  puVar19 = puVar26 + 3;
  bVar8 = false;
  if (uVar11 == 0x2d) {
    bVar8 = puVar26[4] != 0;
  }
  lVar33 = **(long **)((undefined *)0x30 + lVar18);
  if (*(int *)(lVar33 + 0x40) != 0) {
    lVar22 = -(uVar27 + 0xf & 0xfffffffffffffff0);
    uVar12 = 0;
    if (uVar27 != 0) {
      do {
        uVar13 = uVar12 + 1;
        abStack_29a0[(ulong)uVar12 + lVar22 + 0x80] = (byte)puVar30[uVar13];
        uVar12 = uVar13;
      } while (uVar13 < uVar27);
    }
    uVar34 = uVar27 & 0xffffffff;
    uVar12 = (uint)uVar27;
    iVar14 = *(int *)(lVar33 + 0xa8);
    pbVar21 = abStack_29a0 + lVar22 + 0x80;
    if (0 < (long)uVar27) {
      do {
        pbVar20 = pbVar21 + 1;
        uVar12 = (uint)*pbVar21 + (int)uVar34 * 8;
        uVar34 = (ulong)uVar12;
        pbVar21 = pbVar20;
      } while (pbVar20 != abStack_29a0 + uVar27 + lVar22 + 0x80);
    }
    iVar23 = 0;
    if (iVar14 != 0) {
      iVar23 = (int)uVar12 / iVar14;
    }
    iVar23 = uVar12 - iVar23 * iVar14;
    lVar35 = (long)(iVar23 * 2);
    lVar36 = *(long *)(lVar33 + 0xb0) + lVar35 * 4;
    uVar13 = *(uint *)(*(long *)(lVar33 + 0xb0) + lVar35 * 4);
    if (uVar13 != 0) {
      iVar14 = iVar14 + -2;
      lVar33 = *(long *)(lVar33 + 0xb8);
      iVar5 = 0;
      if (iVar14 != 0) {
        iVar5 = (int)uVar12 / iVar14;
      }
      iVar14 = (uVar12 - iVar5 * iVar14) + 1;
      iVar5 = iVar14 * 2;
      do {
        if (uVar12 == uVar13) {
          iVar3 = *(int *)(lVar36 + 4);
          bVar4 = *(byte *)(lVar33 + iVar3);
          if ((uVar27 == bVar4) &&
             (iVar15 = FUN_00401540(abStack_29a0 + lVar22 + 0x80,lVar33 + (long)iVar3 + 1,uVar27),
             iVar15 == 0)) {
            iVar3 = bVar4 + 1 + iVar3;
            lVar22 = (long)(int)(iVar3 + (uint)*(byte *)(lVar33 + iVar3) + 4 & 0xfffffffc);
            lVar33 = lVar33 + lVar22 + 4;
            if (bVar8) {
              iVar14 = *(int *)(lVar33 + lVar22 * 4);
              goto LAB_00449dec;
            }
            iVar14 = *(int *)(lVar33 + lVar22 * 4);
            lVar22 = 0;
            goto LAB_00449ddc;
          }
        }
        lVar36 = lVar36 + (long)iVar5 * 4;
        uVar13 = *(uint *)(lVar36 + (((iVar14 + iVar23) * 2 - lVar35) - (long)iVar5) * 4);
      } while (uVar13 != 0);
    }
    if (uVar27 != 1) {
      return 1;
    }
    if (bVar8) {
      bVar4 = abStack_29a0[lVar22 + 0x80];
    }
    else {
      bVar4 = abStack_29a0[lVar22 + 0x80];
      if (*param_2 == (uint)bVar4) {
LAB_0044a1b4:
        uVar11 = puVar26[3];
        goto LAB_004495d0;
      }
    }
    uVar12 = (uint)bVar4;
    bVar8 = false;
    goto LAB_00449dfc;
  }
  if (uVar27 != 1) {
    return 1;
  }
  if (bVar8) {
    uVar12 = puVar30[1];
  }
  else {
    uVar12 = puVar30[1];
    if (*param_2 == uVar12) goto LAB_004495d0;
  }
  puVar30 = puVar26 + 4;
  bVar8 = false;
  goto LAB_0044929c;
  while (uVar2 = lVar22 * 4, lVar22 = lVar22 + 1,
        *(uint *)((long)param_2 + uVar2) == *(uint *)(lVar33 + lVar22 * 4)) {
LAB_00449ddc:
    if (iVar14 <= (int)lVar22) {
      if ((int)lVar22 == iVar14) goto LAB_0044a1b4;
      break;
    }
  }
LAB_00449dec:
  bVar8 = true;
  uVar12 = *(uint *)(lVar33 + (long)(iVar14 + 1) * 4);
LAB_00449dfc:
  puVar30 = puVar26 + 4;
LAB_0044929c:
  if (uVar11 != 0x2d) goto LAB_004492a4;
  uVar13 = *puVar30;
  if (uVar13 == 0x5d) goto LAB_00449248;
  uVar11 = FUN_0047a328(uVar16,local_2824);
  puVar26 = puVar30 + 1;
  puVar19 = puVar26;
  if (uVar11 != 0xffffffff) {
    if (bVar8) {
      if (uVar13 == 0x5b) goto LAB_004498b0;
LAB_0044964c:
      if ((local_2820 & uVar13 == 0x5c) != 0) {
        uVar13 = puVar30[1];
        puVar26 = puVar30 + 2;
      }
      puVar19 = puVar26;
      if (uVar13 == 0) {
        return 1;
      }
    }
    else {
      uVar12 = FUN_0047a328(uVar16,uVar12);
      if (uVar13 != 0x5b) goto LAB_0044964c;
LAB_004498b0:
      if (puVar30[1] == 0x2e) {
        uVar27 = 0;
        do {
          uVar13 = puVar19[1];
          if (uVar13 == 0x2e) {
            if (puVar19[2] == 0x5d) goto code_r0x00449b7c;
          }
          else if (uVar13 == 0) {
            return 1;
          }
          uVar27 = uVar27 + 1;
          puVar19 = puVar19 + 1;
        } while( true );
      }
    }
    if ((param_5 & 0x10) != 0) {
      uVar13 = FUN_004630b8(uVar13);
    }
LAB_00449684:
    if (uVar12 == 0xffffffff || uVar12 <= uVar11) {
      uVar13 = FUN_0047a328(uVar16,uVar13);
      if (uVar13 == 0xffffffff) {
        if (uVar12 == uVar11) goto LAB_00449a44;
      }
      else {
LAB_00449a38:
        if (uVar12 <= uVar13 && uVar11 <= uVar13) {
LAB_00449a44:
          uVar11 = *puVar19;
          goto LAB_004495d0;
        }
      }
    }
  }
LAB_00449690:
  puVar30 = puVar19 + 1;
  uVar11 = *puVar19;
LAB_004492a4:
  if (uVar11 == 0x5d) goto code_r0x004492ac;
  goto LAB_00449248;
code_r0x00449b7c:
  puVar19 = puVar19 + 3;
  lVar33 = **(long **)((undefined *)0x30 + lVar18);
  if (*(int *)(lVar33 + 0x40) != 0) {
    lVar22 = -(uVar27 + 0xf & 0xfffffffffffffff0);
    uVar13 = 0;
    if (uVar27 != 0) {
      do {
        uVar24 = uVar13 + 1;
        abStack_29a0[(ulong)uVar13 + lVar22 + 0x80] = (byte)puVar26[uVar24];
        uVar13 = uVar24;
      } while (uVar24 < uVar27);
    }
    uVar34 = uVar27 & 0xffffffff;
    uVar13 = (uint)uVar27;
    iVar14 = *(int *)(lVar33 + 0xa8);
    pbVar21 = abStack_29a0 + lVar22 + 0x80;
    if (0 < (long)uVar27) {
      do {
        pbVar20 = pbVar21 + 1;
        uVar13 = (uint)*pbVar21 + (int)uVar34 * 8;
        uVar34 = (ulong)uVar13;
        pbVar21 = pbVar20;
      } while (pbVar20 != abStack_29a0 + uVar27 + lVar22 + 0x80);
    }
    iVar23 = 0;
    if (iVar14 != 0) {
      iVar23 = (int)uVar13 / iVar14;
    }
    iVar23 = uVar13 - iVar23 * iVar14;
    lVar35 = (long)(iVar23 * 2);
    lVar36 = *(long *)(lVar33 + 0xb0) + lVar35 * 4;
    uVar24 = *(uint *)(*(long *)(lVar33 + 0xb0) + lVar35 * 4);
    if (uVar24 == 0) {
      return 1;
    }
    iVar14 = iVar14 + -2;
    lVar33 = *(long *)(lVar33 + 0xb8);
    iVar5 = 0;
    if (iVar14 != 0) {
      iVar5 = (int)uVar13 / iVar14;
    }
    iVar14 = (uVar13 - iVar5 * iVar14) + 1;
    iVar5 = iVar14 * 2;
    do {
      if (uVar24 == uVar13) {
        iVar3 = *(int *)(lVar36 + 4);
        bVar4 = *(byte *)(lVar33 + iVar3);
        if ((uVar27 == bVar4) &&
           (iVar15 = FUN_00401540(abStack_29a0 + lVar22 + 0x80,lVar33 + (long)iVar3 + 1,uVar27),
           iVar15 == 0)) goto code_r0x0044a114;
      }
      lVar36 = lVar36 + (long)iVar5 * 4;
      uVar24 = *(uint *)(lVar36 + (((iVar14 + iVar23) * 2 - lVar35) - (long)iVar5) * 4);
      if (uVar24 == 0) {
        return 1;
      }
    } while( true );
  }
  if (uVar27 != 1) {
    return 1;
  }
  uVar13 = puVar30[2];
  goto LAB_00449684;
code_r0x0044a114:
  iVar3 = bVar4 + 1 + iVar3;
  lVar22 = (long)(int)(iVar3 + (uint)*(byte *)(lVar33 + iVar3) + 4 & 0xfffffffb);
  lVar33 = lVar33 + lVar22 + 4;
  uVar13 = *(uint *)(lVar33 + (long)(*(int *)(lVar33 + lVar22 * 4) + 1) * 4);
  if (uVar12 == 0xffffffff || uVar12 <= uVar11) goto LAB_00449a38;
  goto LAB_00449690;
LAB_004495d0:
  puVar17 = puVar19 + 1;
  if (uVar11 != 0x5d) {
    if (uVar11 == 0) {
      return 1;
    }
    if ((local_2820 & uVar11 == 0x5c) == 0) {
      bVar8 = uVar11 == 0x5b;
      uVar11 = puVar19[1];
      if (bVar8) {
        if (uVar11 == 0x3a) {
          puVar17 = puVar19 + 2;
          uVar10 = puVar19[2];
          while (uVar10 != 0x3a) {
            if (0x18 < uVar10 - 0x61) goto LAB_00449a8c;
            puVar17 = puVar17 + 1;
            uVar10 = *puVar17;
            if (puVar19 + 0x801 == puVar17) {
              return 1;
            }
          }
          if (puVar17[1] == 0x5d) {
            uVar11 = puVar17[2];
            puVar19 = puVar17 + 2;
          }
          else {
LAB_00449a8c:
            uVar11 = 0x3a;
            puVar19 = puVar19 + 1;
          }
        }
        else if (uVar11 == 0x3d) {
          if (puVar19[2] == 0) {
            return 1;
          }
          if (puVar19[3] != 0x3d) {
            return 1;
          }
          if (puVar19[4] != 0x5d) {
            return 1;
          }
          uVar11 = puVar19[5];
          puVar19 = puVar19 + 5;
        }
        else {
          if (uVar11 != 0x2e) goto LAB_00449600;
          while( true ) {
            if (puVar17[1] == 0) {
              return 1;
            }
            if ((puVar17[1] == 0x2e) && (puVar17[2] == 0x5d)) break;
            puVar17 = puVar17 + 1;
          }
          puVar19 = puVar17 + 3;
          uVar11 = puVar17[3];
        }
      }
      else {
LAB_00449600:
        puVar19 = puVar17;
      }
    }
    else {
      if (puVar19[1] == 0) {
        return 1;
      }
      uVar11 = puVar19[2];
      puVar19 = puVar19 + 2;
    }
    goto LAB_004495d0;
  }
  if (bVar6) {
    return 1;
  }
LAB_00449110:
  param_4 = 0;
LAB_00449114:
  param_2 = (uint *)((long)param_2 + 4);
  uVar10 = *puVar17;
  param_1 = puVar17;
  goto joined_r0x004490d0;
code_r0x004492ac:
  if (!bVar6) {
    return 1;
  }
  param_4 = 0;
  puVar17 = puVar30;
  goto LAB_00449114;
switchD_0044918c_caseD_2a:
  if (((uVar29 >> 5 & 1) == 0) || (*(uint *)((long)param_1 + 4) != 0x28)) {
    if (param_6 != (undefined8 *)0x0) {
      *param_6 = param_1;
      param_6[1] = param_2;
      *(int *)(param_6 + 2) = param_4;
      return 0;
    }
  }
  else {
    uVar10 = FUN_00448990(0x2a,puVar17,param_2,param_3,param_4,uVar38,param_7);
    if (uVar10 != 0xffffffff) {
      return uVar10;
    }
  }
  if ((param_2 != param_3) && (*param_2 == 0x2e && param_4 != 0)) {
    return 1;
  }
  uVar10 = *(uint *)((long)param_1 + 4);
  param_1 = (uint *)((long)param_1 + 8);
  if (uVar10 == 0x2a || uVar10 == 0x3f) {
    do {
      if (((param_5 & 0x20) == 0 || *param_1 != 0x28) ||
         (puVar17 = (uint *)FUN_004486e8(param_1), puVar17 == param_1)) {
        if (uVar10 == 0x3f) {
          if (param_3 == param_2) {
            return 1;
          }
          if (*param_2 == 0x2f) {
            if ((param_5 & 1) != 0) {
              return 1;
            }
            param_2 = param_2 + 1;
          }
          else {
            param_2 = param_2 + 1;
          }
        }
        puVar17 = param_1;
      }
      uVar10 = *puVar17;
      param_1 = puVar17 + 1;
    } while (uVar10 == 0x3f || uVar10 == 0x2a);
  }
  if (uVar10 == 0) {
    if ((param_5 & 1) == 0) {
      return uVar29 & 1;
    }
    if ((uVar29 >> 3 & 1) == 0) {
      lVar18 = FUN_0048b610(param_2,0x2f,(long)param_3 - (long)param_2 >> 2);
      return (uint)(lVar18 != 0);
    }
    return 0;
  }
  local_2008 = (uint *)0x0;
  puVar17 = (uint *)FUN_0048b610(param_2,uVar9,(long)param_3 - (long)param_2 >> 2);
  if (puVar17 == (uint *)0x0) {
    puVar17 = param_3;
  }
  if ((uVar10 == 0x5b) ||
     ((((param_5 & 0x20) != 0 && ((uVar10 == 0x40 || uVar10 == 0x2b) || uVar10 == 0x21)) &&
      (*param_1 == 0x28)))) {
    if (puVar17 <= param_2) {
      return 1;
    }
    while (iVar14 = FUN_00449030(param_1 + -1,param_2,param_3,param_4,uVar7,&local_2008,param_7),
          iVar14 != 0) {
      param_2 = param_2 + 1;
      param_4 = 0;
      if (puVar17 <= param_2) {
        return 1;
      }
    }
LAB_00449478:
    if (local_2008 == (uint *)0x0) {
      return 0;
    }
  }
  else {
    uVar11 = uVar1;
    if (uVar10 == 0x2f) {
      if ((param_5 & 1) != 0) {
        while( true ) {
          if (param_3 <= param_2) {
            return 1;
          }
          if (*param_2 == 0x2f) break;
          param_2 = param_2 + 1;
        }
        iVar14 = FUN_00449030(param_1,param_2 + 1,param_3,uVar29 & 4,uVar38,0,param_7);
        if (iVar14 == 0) {
          return 0;
        }
        return 1;
      }
    }
    else {
      if ((param_5 & 1) != 0) {
        uVar11 = uVar29;
      }
      if ((uVar10 == 0x5c) && ((uVar29 >> 1 & 1) == 0)) {
        uVar10 = *param_1;
      }
    }
    if ((param_5 & 0x10) != 0) {
      uVar10 = FUN_004630b8(uVar10);
    }
    if (puVar17 <= param_2) {
      return 1;
    }
    do {
      uVar12 = *param_2;
      if ((param_5 & 0x10) != 0) {
        uVar12 = FUN_004630b8();
      }
      if ((uVar10 == uVar12) &&
         (iVar14 = FUN_00449030(param_1 + -1,param_2,param_3,param_4,uVar11,&local_2008,param_7),
         iVar14 == 0)) goto LAB_00449478;
      param_2 = param_2 + 1;
      param_4 = 0;
    } while (param_2 < puVar17);
    if (local_2008 == (uint *)0x0) {
      return 1;
    }
  }
  param_2 = local_2000;
  param_1 = local_2008;
  param_4 = local_1ff8;
  goto LAB_004490c8;
}

