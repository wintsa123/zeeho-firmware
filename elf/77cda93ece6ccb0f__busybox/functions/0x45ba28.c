// 功能：功能未能确认；可见将 0 写入 DAT_00529d6c 的操作。
// rea decompile_all
// name: FUN_0045ba28
// address: 0x45ba28
// body: available
// range: 0x45ba28-0x45baf3 inclusive
// range: 0x45baf8-0x45bc9b inclusive
// range: 0x45bca0-0x45bde3 inclusive
// range: 0x45bde8-0x45bfeb inclusive
// range: 0x45bff0-0x45c09b inclusive
// range: 0x45c0a0-0x45c423 inclusive
// range: 0x45c428-0x45c503 inclusive
// range: 0x45c508-0x45c5c3 inclusive
// range: 0x45c5c8-0x45ceb3 inclusive
// range: 0x45ceb8-0x45d07b inclusive
// range: 0x45d080-0x45d2b3 inclusive
// range: 0x45d2b8-0x45d3db inclusive
// range: 0x45d3e0-0x45d707 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0045ba28(int *param_1,undefined8 *param_2,ulong *param_3,uint *param_4,int *param_5)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 *puVar7;
  long *plVar8;
  undefined1 *puVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  undefined1 *puVar19;
  ulong uVar20;
  code *pcVar21;
  undefined8 **ppuVar22;
  undefined8 **ppuVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  long *plVar27;
  undefined8 uVar28;
  long lVar29;
  uint uVar30;
  uint *puVar31;
  undefined8 *puVar32;
  undefined8 **ppuVar33;
  uint uVar34;
  undefined8 *puVar35;
  ulong uVar36;
  undefined1 *puVar37;
  undefined8 *puVar38;
  int *piVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  int *piVar43;
  ulong uVar44;
  undefined1 auStack_180 [16];
  undefined8 local_170;
  uint local_168;
  uint local_164;
  uint local_160;
  undefined1 auStack_150 [16];
  uint local_98;
  ulong local_88;
  int *local_80;
  undefined8 *local_78;
  long *local_70;
  uint local_68;
  int *local_58;
  int local_40;
  int local_3c;
  undefined8 *local_38;
  undefined8 *local_30;
  long local_28;
  int *local_20 [3];
  long *local_8;
  
  puVar37 = auStack_150;
  local_38 = (undefined8 *)&DAT_00527eb0;
  local_30 = (undefined8 *)0x0;
  if (param_3[1] == 0) {
    if (param_2 == (undefined8 *)0x0) {
      uVar34 = 0;
      puVar31 = &DAT_004f53bc;
LAB_0045bbbc:
      lVar40 = 0;
      puVar25 = auStack_150;
      ppuVar33 = &local_38;
      do {
        puVar37 = puVar25;
        ppuVar23 = ppuVar33;
        if (*(char *)((long)puVar31 + 9) != '\0') {
          puVar37 = puVar25 + -0x30;
          lVar40 = lVar40 + 0x18;
          uVar17 = *puVar31;
          uVar30 = puVar31[1];
          ppuVar23 = (undefined8 **)(puVar25 + -0x20);
          *(undefined8 *)(puVar25 + -0x20) = 0;
          *(uint *)(puVar25 + -0x18) = uVar17;
          *(uint *)(puVar25 + -0x14) = uVar30;
          *(uint *)(puVar25 + -0x10) = uVar34;
          *ppuVar33 = ppuVar23;
        }
        pcVar1 = (char *)((long)puVar31 + 0x1e);
        puVar25 = puVar37;
        puVar31 = puVar31 + 5;
        ppuVar33 = ppuVar23;
      } while (*pcVar1 != '\0');
    }
    else {
      puVar18 = &DAT_004f53a8;
      uVar30 = 0;
LAB_0045bb04:
      uVar34 = *(uint *)(param_2 + 1);
      if ((int)uVar34 < 0) {
        if (*(char *)((long)puVar18 + 10) == '\0') {
          if (*(char *)((long)puVar18 + 0x1e) == '\0') {
            return 8;
          }
          ppuVar33 = &local_38;
          lVar40 = 0;
          do {
            puVar31 = puVar18 + 5;
            if ((((byte)puVar18[7] & 1) == 0) &&
               (((uint)param_3[1] == 0 || ((uint)param_3[1] == *puVar31)))) {
              if ((*(uint *)((long)param_3 + 0xc) != 0) && (((byte)puVar18[7] >> 1 & 1) == 0)) {
                if (*(uint *)((long)param_3 + 0xc) != puVar18[6]) goto LAB_0045bc34;
              }
              puVar7 = puVar37 + -0x30;
              ppuVar23 = (undefined8 **)(puVar37 + -0x20);
              lVar40 = lVar40 + 0x18;
              local_40 = FUN_0045b958(*param_2,puVar31,(uint *)((long)param_3 + 0xc),ppuVar23);
              puVar37 = puVar37 + -0x30;
              if (local_40 == 0) {
                *ppuVar33 = ppuVar23;
                puVar37 = puVar7;
                ppuVar33 = ppuVar23;
              }
            }
LAB_0045bc34:
            pcVar1 = (char *)((long)puVar18 + 0x32);
            puVar18 = puVar31;
          } while (*pcVar1 != '\0');
          if (local_38 == (undefined8 *)&DAT_00527eb0) {
            return 8;
          }
        }
        else {
          puVar37 = auStack_180;
          local_38 = &local_170;
          local_40 = FUN_0045b958(*param_2,puVar18,(uint *)((long)param_3 + 0xc),local_38);
          if (local_40 != 0) {
            return local_40;
          }
          lVar40 = 0x18;
        }
      }
      else {
        uVar34 = ((uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8) & 0xffff;
        if (param_3[1] != 0) goto LAB_0045bb18;
        puVar31 = puVar18 + 5;
        if (*(char *)((long)puVar18 + 0x1e) != '\0') goto LAB_0045bbbc;
        lVar40 = 0;
        puVar37 = auStack_150;
      }
    }
  }
  else {
    uVar34 = (uint)param_3[1];
    puVar18 = &DAT_004f53bc;
    while ((uVar34 != 0 && (*puVar18 != uVar34))) {
LAB_0045ba90:
      pcVar1 = (char *)((long)puVar18 + 0x1e);
      puVar18 = puVar18 + 5;
      if (*pcVar1 == '\0') {
        if (uVar34 == 0) {
          return 8;
        }
        return 7;
      }
    }
    uVar17 = *(uint *)((long)param_3 + 0xc);
    bVar4 = (byte)puVar18[2];
    uVar30 = (uint)bVar4;
    if (uVar17 == 0) {
      uVar34 = 0;
      if (param_2 != (undefined8 *)0x0) goto joined_r0x0045bae8;
LAB_0045bb18:
      local_38 = &local_170;
      local_170 = 0;
      local_168 = *puVar18;
      if ((uVar30 >> 1 & 1) == 0) {
LAB_0045bfb0:
        local_164 = puVar18[1];
        local_160 = uVar34;
      }
      else {
        local_164 = *(uint *)((long)param_3 + 0xc);
        local_160 = uVar34;
      }
    }
    else {
      if ((bVar4 >> 1 & 1) == 0) {
        if (uVar17 != puVar18[1]) goto LAB_0045ba90;
        if (param_2 != (undefined8 *)0x0) goto joined_r0x0045bae8;
        uVar34 = 0;
        local_38 = &local_170;
        local_170 = 0;
        local_168 = *puVar18;
        goto LAB_0045bfb0;
      }
      if (param_2 != (undefined8 *)0x0) {
joined_r0x0045bae8:
        uVar30 = (uint)bVar4;
        if ((bVar4 & 1) != 0) {
          return 8;
        }
        goto LAB_0045bb04;
      }
      local_38 = &local_170;
      local_170 = 0;
      local_168 = *puVar18;
      local_164 = uVar17;
      local_160 = 0;
    }
    local_170 = 0;
    lVar40 = 0x18;
    puVar37 = auStack_180;
  }
  if (param_1 != (int *)0x0) {
    puVar25 = puVar37 + -0x40;
    uVar34 = (uint)*param_3;
    puVar38 = (undefined8 *)(puVar37 + -0x30);
    local_30 = puVar38;
    *puVar38 = 0;
    *(undefined4 *)(puVar37 + -0x20) = 0;
    *(undefined4 *)(puVar37 + -0xc) = 0;
    if ((uVar34 >> 6 & 1) == 0) {
      bVar10 = false;
      local_58 = param_1;
    }
    else {
      uVar30 = uVar34 >> 8 & 1;
      uVar17 = uVar30 | 2;
      if ((uVar34 & 0x200) == 0) {
        uVar17 = uVar30;
      }
      local_20[0] = (int *)0x0;
      iVar13 = FUN_004640d8(param_1,local_20,uVar17);
      if (iVar13 != 0) {
        if (iVar13 == 0xc9) {
          return 10;
        }
        iVar15 = 0x69;
        if (iVar13 == 0xca) {
          iVar15 = 0xb;
        }
        return iVar15;
      }
      bVar10 = param_1 != local_20[0];
      local_58 = local_20[0];
      local_40 = 0;
      puVar38 = local_30;
    }
    local_88 = lVar40 + 0x28;
    iVar13 = FUN_004672e0(local_58,(long)puVar38 + 0x14);
    puVar38 = local_30;
    piVar43 = local_58;
    if (iVar13 == 0) {
      if (*(int *)(local_30 + 2) != 0) {
        puVar37 = (undefined1 *)0x0;
        bVar5 = false;
        piVar43 = (int *)0x0;
        local_80 = (int *)0x0;
        local_78 = (undefined8 *)0x0;
        bVar11 = false;
        local_68 = 0;
        bVar6 = false;
        goto LAB_0045bd9c;
      }
      puVar19 = (undefined1 *)FUN_00401f70(local_58,0x25);
      if (puVar19 == (undefined1 *)0x0) {
        piVar39 = local_58;
LAB_0045c6cc:
        iVar13 = FUN_00467890(10,piVar39,(long)puVar38 + 0x14);
      }
      else if (bVar10) {
        *puVar19 = 0;
        iVar13 = FUN_00467890(10,local_58,(long)local_30 + 0x14);
        *puVar19 = 0x25;
        puVar25 = puVar37 + -0x40;
      }
      else {
        if ((puVar19 + (local_88 - (long)local_58) + 1 < (undefined1 *)0x8001) ||
           (iVar13 = FUN_004633d8(), iVar13 != 0)) {
          lVar41 = (long)puVar19 - (long)local_58;
          lVar40 = -(lVar41 + 0x1fU & 0xfffffffffffffff0);
          puVar25 = puVar37 + lVar40 + -0x40;
          local_88 = local_88 + lVar41 + 1;
          puVar24 = (undefined1 *)FUN_0043b060(puVar37 + lVar40 + -0x30,local_58,lVar41);
          *puVar24 = 0;
          piVar39 = (int *)(puVar37 + lVar40 + -0x30);
          goto LAB_0045c6cc;
        }
        lVar40 = FUN_00439ec0(local_58,(long)puVar19 - (long)local_58);
        if (lVar40 == 0) {
          return 10;
        }
        iVar13 = FUN_00467890(10,lVar40,(long)local_30 + 0x14);
        FUN_00437fd0(lVar40);
        puVar25 = puVar37 + -0x40;
      }
      puVar38 = local_30;
      if (0 < iVar13) {
        uVar34 = *(uint *)((long)param_3 + 4);
        if (uVar34 == 0 || uVar34 == 10) {
          *(undefined4 *)(local_30 + 2) = 10;
LAB_0045bef8:
          if (puVar19 != (undefined1 *)0x0) {
            if (((*(uint *)((long)puVar38 + 0x14) & 0xc0ff) == 0x80fe) ||
               ((*(char *)((long)puVar38 + 0x14) == -1 &&
                ((*(byte *)((long)puVar38 + 0x15) & 0xf) == 2)))) {
              uVar14 = FUN_00465398(puVar19 + 1);
              *(undefined4 *)((long)puVar38 + 0x24) = uVar14;
              puVar38 = local_30;
              if (*(int *)((long)local_30 + 0x24) != 0) goto LAB_0045c20c;
            }
            uVar14 = FUN_0041bab8(puVar19 + 1,local_20,10);
            *(undefined4 *)((long)puVar38 + 0x24) = uVar14;
            if ((char)*local_20[0] != '\0') {
              iVar13 = 2;
              puVar37 = (undefined1 *)0x0;
              bVar5 = false;
              local_78 = (undefined8 *)0x0;
              bVar6 = false;
              goto LAB_0045bd4c;
            }
            puVar38 = local_30;
          }
LAB_0045c20c:
          if (((uint)*param_3 >> 1 & 1) == 0) {
            iVar13 = *(int *)(puVar38 + 2);
            piVar43 = (int *)0x0;
          }
          else {
            iVar13 = *(int *)(puVar38 + 2);
          }
          goto LAB_0045c21c;
        }
        if (uVar34 != 2) goto LAB_0045bd38;
        if (((*(int *)((long)local_30 + 0x14) == 0) && (*(int *)(local_30 + 3) == 0)) &&
           (*(int *)((long)local_30 + 0x1c) == -0x10000)) {
          *(undefined4 *)(local_30 + 2) = 2;
          *(undefined4 *)((long)puVar38 + 0x14) = *(undefined4 *)(puVar38 + 4);
          goto LAB_0045bef8;
        }
        iVar13 = 9;
LAB_0045c42c:
        puVar37 = (undefined1 *)0x0;
        bVar5 = false;
        local_80 = (int *)0x0;
        local_78 = (undefined8 *)0x0;
        bVar11 = false;
        bVar6 = false;
        goto LAB_0045c024;
      }
      piVar43 = (int *)0x0;
      iVar13 = *(int *)(local_30 + 2);
LAB_0045c21c:
      if (iVar13 == 0) {
        if (((uint)*param_3 >> 2 & 1) != 0) {
          iVar13 = 2;
          goto LAB_0045c42c;
        }
        if ((*param_3 & 0xffffffff00000002) == 0x200000000) {
          bVar5 = false;
          puVar19 = puVar25 + -0x3a0;
          puVar37 = puVar25 + -0x390;
          lVar40 = 0x390;
          uVar36 = local_88 + 0x390;
LAB_0045cd4c:
          iVar13 = FUN_004641c0(local_58,2,local_20,puVar37,lVar40,&local_28,&local_3c);
          if (iVar13 == 0x22) {
            if (local_3c != -1) goto LAB_0045d1ac;
            if (bVar5) {
              lVar41 = lVar40 << 1;
              puVar25 = puVar37;
            }
            else {
              lVar41 = lVar40 * 2;
              uVar20 = uVar36 + lVar41;
              if ((uVar20 < 0x8001) || (iVar13 = FUN_004633d8(uVar20), iVar13 != 0)) {
                lVar42 = -(lVar41 + 0x10);
                puVar25 = puVar19 + lVar42 + 0x10;
                uVar36 = uVar20;
                if (puVar37 == puVar25 + lVar41) {
                  lVar40 = lVar40 * 3;
                  puVar19 = puVar19 + lVar42;
                  puVar37 = puVar25;
                }
                else {
                  puVar19 = puVar19 + lVar42;
                  puVar37 = puVar25;
                  lVar40 = lVar41;
                }
                goto LAB_0045cd4c;
              }
              puVar25 = (undefined1 *)0x0;
            }
            puVar25 = (undefined1 *)FUN_00438090(puVar25,lVar41);
            if (puVar25 == (undefined1 *)0x0) goto LAB_0045d1c0;
            bVar5 = true;
            puVar37 = puVar25;
            lVar40 = lVar41;
            goto LAB_0045cd4c;
          }
          if (iVar13 != 0) {
            if (local_3c == -1) {
              lVar40 = tpidr_el0;
              iVar13 = 0xb;
              *(undefined4 *)((undefined *)0x84 + lVar40) = 0xffffffff;
            }
            else {
LAB_0045d1ac:
              iVar13 = 5;
              if (local_3c == 2) {
                iVar13 = 3;
              }
            }
LAB_0045bd44:
            local_78 = (undefined8 *)0x0;
            bVar6 = false;
            goto LAB_0045bd4c;
          }
          if (local_28 == 0) {
            local_80 = (int *)0x0;
            bVar11 = false;
          }
          else {
            plVar8 = *(long **)(local_28 + 0x18);
            lVar40 = *plVar8;
            if (lVar40 == 0) {
              iVar13 = 0;
            }
            else {
              iVar15 = 0;
              do {
                iVar13 = iVar15;
                plVar8 = plVar8 + 1;
                iVar15 = iVar13 + 1;
              } while (*plVar8 != 0);
              if (local_30 == (undefined8 *)0x0) {
                iVar13 = iVar15;
              }
            }
            lVar41 = (long)iVar13 * 0x28;
            if ((uVar36 + lVar41 < 0x8001) || (iVar13 = FUN_004633d8(), iVar13 != 0)) {
              bVar11 = false;
              local_80 = (int *)(puVar19 + (0x10 - (lVar41 + 0x1eU & 0xfffffffffffffff0)));
            }
            else {
              local_80 = (int *)FUN_00437870(lVar41);
              if (local_80 == (int *)0x0) {
LAB_0045d1c0:
                iVar13 = 10;
                goto LAB_0045bd44;
              }
              bVar11 = true;
            }
            if (lVar40 != 0) {
              ppuVar33 = &local_30;
              lVar40 = 0;
              piVar39 = local_80;
              do {
                puVar35 = *ppuVar33;
                puVar38 = (undefined8 *)piVar39;
                if (*ppuVar33 == (undefined8 *)0x0) {
                  *ppuVar33 = (undefined8 *)piVar39;
                  *(undefined4 *)((long)piVar39 + 0x24) = 0;
                  puVar38 = (undefined8 *)((long)piVar39 + 0x28);
                  puVar35 = (undefined8 *)piVar39;
                }
                lVar41 = local_28;
                *puVar35 = 0;
                puVar32 = *ppuVar33;
                lVar42 = *(long *)(local_28 + 0x18);
                iVar13 = *(int *)(local_28 + 0x14);
                *(undefined4 *)(puVar32 + 2) = 2;
                puVar35 = (undefined8 *)(lVar42 + lVar40);
                lVar40 = lVar40 + 8;
                FUN_00401d00((long)puVar32 + 0x14,*puVar35,(long)iVar13);
                ppuVar33 = (undefined8 **)*ppuVar33;
                piVar39 = (int *)puVar38;
              } while (*(long *)(*(long *)(lVar41 + 0x18) + lVar40) != 0);
            }
          }
          iVar15 = *(int *)(local_30 + 2);
          local_78 = (undefined8 *)0x0;
          local_68 = 0;
          bVar6 = false;
LAB_0045c414:
          iVar13 = 2;
          puVar38 = local_30;
          if (iVar15 != 0) goto LAB_0045bd9c;
          goto LAB_0045c024;
        }
        if (DAT_00529d6c < 1) {
          if (DAT_00529d6c == 0) goto LAB_0045c8ac;
        }
        else {
          DAT_00529d6c = DAT_00529d6c + 1;
          if (100 < DAT_00529d6c) {
            DAT_00529d6c = 0;
LAB_0045c8ac:
            if (DAT_00529d14 == '\0') {
              local_20[0] = (int *)0x0;
              iVar13 = FUN_0046bae0(local_58,local_20,&local_28);
              piVar39 = local_20[0];
              if (local_20[0] == (int *)0x0) {
                if (iVar13 == 0) {
                  iVar13 = 0;
                  local_80 = (int *)0x0;
                  local_78 = (undefined8 *)0x0;
                  bVar11 = false;
                  bVar6 = false;
                }
                else {
                  if (DAT_00529d6c != 0) goto LAB_0045c264;
                  if ((int)local_28 == -1) {
                    lVar40 = tpidr_el0;
                    if (*(int *)((undefined *)0x80 + lVar40) == 0xc) goto LAB_0045d498;
                    iVar13 = 0xb;
                    local_80 = (int *)0x0;
                    local_78 = (undefined8 *)0x0;
                    bVar11 = false;
                    bVar6 = false;
                  }
                  else {
                    local_80 = (int *)0x0;
                    local_78 = (undefined8 *)0x0;
                    iVar13 = 0xb;
                    if ((int)local_28 == 2) {
                      iVar13 = 3;
                    }
                    bVar11 = false;
                    bVar6 = false;
                  }
                }
              }
              else {
                iVar13 = *local_20[0];
                puVar26 = *(undefined4 **)(local_20[0] + 6);
                lVar40 = (long)iVar13 * 0x28;
                uVar20 = ((ulong)(uint)*param_3 ^ 2) >> 1 & 1;
                uVar36 = local_88 + lVar40;
                if ((uVar36 < 0x8001) || (iVar15 = FUN_004633d8(uVar36), iVar15 != 0)) {
                  bVar11 = false;
                  lVar40 = -(lVar40 + 0x1eU & 0xfffffffffffffff0);
                  puVar37 = puVar25 + lVar40;
                  local_80 = (int *)(puVar25 + lVar40 + 0x10);
                  local_88 = uVar36;
                }
                else {
                  local_80 = (int *)FUN_00437870(lVar40);
                  if (local_80 == (int *)0x0) {
LAB_0045d498:
                    iVar13 = 10;
                    local_80 = (int *)0x0;
                    local_78 = (undefined8 *)0x0;
                    bVar11 = false;
                    bVar6 = false;
                    goto LAB_0045cfd4;
                  }
                  bVar11 = true;
                  puVar37 = puVar25;
                }
                if (iVar13 < 1) {
                  local_78 = (undefined8 *)0x0;
                  local_68 = 0;
                  bVar6 = false;
                }
                else {
                  ppuVar33 = &local_30;
                  lVar40 = 0;
                  puVar25 = (undefined1 *)0x0;
                  local_78 = (undefined8 *)local_80;
                  local_68 = 0;
                  bVar6 = false;
                  do {
                    if (*(byte *)(*(long *)(piVar39 + 4) + lVar40) == 2) {
                      lVar41 = 4;
                      if ((*param_3 & 0xffffffff00000008) != 0xa00000008) goto LAB_0045c98c;
LAB_0045c994:
                      puVar38 = *ppuVar33;
                      if (*ppuVar33 == (undefined8 *)0x0) {
                        *ppuVar33 = local_78;
                        *(undefined4 *)((long)local_78 + 0x24) = 0;
                        puVar38 = local_78;
                        local_78 = local_78 + 5;
                      }
                      piVar39 = local_20[0];
                      *puVar38 = 0;
                      if (((int)uVar20 == 0) && (lVar42 = *(long *)(local_20[0] + 2), lVar42 != 0))
                      {
                        if (puVar25 == (undefined1 *)0x0) {
                          lVar29 = FUN_00401240(lVar42);
                          lVar2 = lVar29 + 1;
                          if ((((uint)*param_3 >> 7 & 1) == 0) ||
                             ((uVar36 = lVar2 + local_88, 0x8000 < uVar36 &&
                              (iVar13 = FUN_004633d8(uVar36), iVar13 == 0)))) {
                            puVar25 = (undefined1 *)FUN_00437870(lVar2);
                            if (puVar25 == (undefined1 *)0x0) {
                              iVar13 = 10;
                              local_78 = (undefined8 *)puVar25;
                              goto LAB_0045cfd4;
                            }
                            bVar6 = true;
                          }
                          else {
                            lVar29 = -(lVar29 + 0x1fU & 0xfffffffffffffff0);
                            puVar25 = puVar37 + lVar29 + 0x10;
                            puVar37 = puVar37 + lVar29;
                            local_88 = uVar36;
                          }
                          puVar35 = *ppuVar33;
                          piVar43 = (int *)FUN_00401d00(puVar25,lVar42,lVar2);
                          puVar35[1] = piVar43;
                        }
                      }
                      else {
                        (*ppuVar33)[1] = 0;
                      }
                      bVar4 = *(byte *)(*(long *)(piVar39 + 4) + lVar40);
                      if ((bVar4 == 2) && ((*param_3 & 0xffffffff00000008) == 0xa00000008)) {
                        ppuVar33 = (undefined8 **)*ppuVar33;
                        uVar20 = 1;
                        *(undefined4 *)(ppuVar33 + 2) = 10;
                        uVar14 = *puVar26;
                        puVar26 = (undefined4 *)((long)puVar26 + lVar41);
                        *(undefined4 *)((long)puVar38 + 0x14) = 0;
                        *(undefined4 *)(puVar38 + 3) = 0;
                        *(undefined4 *)((long)puVar38 + 0x1c) = 0xffff0000;
                        *(undefined4 *)(puVar38 + 4) = uVar14;
                      }
                      else if ((*(uint *)((long)param_3 + 4) == 0) ||
                              (*(uint *)((long)param_3 + 4) == (uint)bVar4)) {
                        *(uint *)(*ppuVar33 + 2) = (uint)bVar4;
                        FUN_00401d00((long)puVar38 + 0x14,puVar26,lVar41);
                        ppuVar33 = (undefined8 **)*ppuVar33;
                        if (*(char *)(*(long *)(piVar39 + 4) + lVar40) == '\n') {
                          puVar26 = (undefined4 *)((long)puVar26 + lVar41);
                          uVar20 = 1;
                          local_68 = 1;
                        }
                        else {
                          uVar20 = 1;
                          puVar26 = (undefined4 *)((long)puVar26 + lVar41);
                        }
                      }
                      else {
                        puVar26 = (undefined4 *)((long)puVar26 + lVar41);
                      }
                    }
                    else {
                      lVar41 = 0x10;
LAB_0045c98c:
                      if ((*(uint *)((long)param_3 + 4) == 0) ||
                         (*(uint *)((long)param_3 + 4) ==
                          (uint)*(byte *)(*(long *)(piVar39 + 4) + lVar40))) goto LAB_0045c994;
                      puVar26 = (undefined4 *)((long)puVar26 + lVar41);
                      piVar39 = local_20[0];
                    }
                    iVar13 = (int)lVar40;
                    lVar40 = lVar40 + 1;
                  } while (iVar13 + 1 < *piVar39);
                  local_78 = (undefined8 *)puVar25;
                }
                FUN_00437fd0(piVar39);
                puVar38 = local_30;
                if (*(int *)(local_30 + 2) != 0) goto LAB_0045bf84;
                iVar13 = 2;
              }
LAB_0045cfd4:
              puVar37 = (undefined1 *)0x0;
              bVar5 = false;
              goto LAB_0045c024;
            }
          }
        }
LAB_0045c264:
        iVar13 = 0;
        if (DAT_00529d28 == (long *)0x0) {
          iVar13 = FUN_00468d68("hosts",0,"dns [!UNAVAIL=return] files",&DAT_00529d28);
        }
        local_70 = DAT_00529d28;
        if (DAT_00529cc8 == 0) {
          FUN_004682f0();
        }
        lVar40 = tpidr_el0;
        uVar36 = local_88 + 0x428;
        iVar15 = FUN_00468840(*(undefined8 *)((undefined *)0x10 + lVar40),0);
        lVar41 = *(long *)((undefined *)0x10 + lVar40);
        if (iVar15 == -1) {
          iVar13 = 1;
        }
        uVar20 = *(ulong *)(lVar41 + 8);
        uVar44 = uVar20 & 0xffffffffffffdfff;
        *(ulong *)(lVar41 + 8) = uVar44;
        if ((uVar36 < 0x8001) || (iVar15 = FUN_004633d8(uVar36), iVar15 != 0)) {
          plVar8 = (long *)(puVar25 + -0x440);
          bVar5 = false;
          puVar37 = puVar25 + -0x430;
          local_88 = uVar36;
        }
        else {
          puVar37 = (undefined1 *)FUN_00437870(0x428);
          if (puVar37 == (undefined1 *)0x0) {
            iVar13 = 10;
            bVar5 = true;
            local_78 = (undefined8 *)0x0;
            *(ulong *)(lVar41 + 8) = uVar20;
            bVar6 = false;
            goto LAB_0045bd4c;
          }
          bVar5 = true;
          plVar8 = (long *)puVar25;
        }
        if (iVar13 == 0) {
          iVar13 = -1;
          local_78 = (undefined8 *)0x0;
          ppuVar33 = &local_30;
          lVar41 = 0x428;
          local_98 = 0;
          iVar15 = -1;
          local_68 = 0;
          bVar6 = false;
          local_80 = piVar43;
          do {
            if (*(uint *)((long)param_3 + 4) == 0) {
              pcVar21 = (code *)FUN_00469278(local_70,"gethostbyname4_r");
              if (pcVar21 == (code *)0x0) goto LAB_0045c340;
LAB_0045c464:
              local_40 = 0;
              FUN_0046fd28(pcVar21);
              iVar13 = (*pcVar21)(local_58,ppuVar33,puVar37,lVar41,&local_40,local_20,0);
              if (iVar13 != 1) {
                if (((iVar13 != -2) || (local_40 != 0x22)) || ((int)local_20[0] != -1)) {
                  if ((int)local_20[0] == 2) {
                    uVar34 = 0xfffffffd;
                    iVar16 = iVar13 + 2;
                    local_98 = 0xfffffffd;
                  }
                  else {
                    iVar16 = iVar13 + 2;
                    uVar34 = (uint)((int)local_20[0] == 4);
                    local_98 = (uint)((int)local_20[0] == 4);
                  }
                  goto LAB_0045c398;
                }
                if (bVar5) {
                  lVar42 = lVar41 << 1;
                  puVar25 = puVar37;
                }
                else {
                  lVar42 = lVar41 * 2;
                  uVar36 = local_88 + lVar42;
                  if ((uVar36 < 0x8001) || (iVar13 = FUN_004633d8(uVar36), iVar13 != 0)) {
                    lVar2 = -(lVar42 + 0x10);
                    puVar25 = (undefined1 *)((long)plVar8 + lVar2 + 0x10);
                    local_88 = uVar36;
                    if (puVar37 == puVar25 + lVar42) {
                      lVar41 = lVar41 * 3;
                      plVar8 = (long *)((long)plVar8 + lVar2);
                      puVar37 = puVar25;
                    }
                    else {
                      plVar8 = (long *)((long)plVar8 + lVar2);
                      puVar37 = puVar25;
                      lVar41 = lVar42;
                    }
                    goto LAB_0045c464;
                  }
                  puVar25 = (undefined1 *)0x0;
                }
                puVar25 = (undefined1 *)FUN_00438090(puVar25,lVar42);
                if (puVar25 == (undefined1 *)0x0) goto LAB_0045c6e4;
                bVar5 = true;
                puVar37 = puVar25;
                lVar41 = lVar42;
                goto LAB_0045c464;
              }
              iVar13 = 1;
              if ((*param_3 & 2) != 0 && local_80 == (int *)0x0) {
                local_80 = (int *)(*ppuVar33)[1];
              }
              uVar34 = 1;
              ppuVar23 = (undefined8 **)*ppuVar33;
              while (ppuVar22 = ppuVar23, ppuVar22 != (undefined8 **)0x0) {
                uVar17 = *(uint *)(ppuVar22 + 2);
                if ((uVar17 == 2) && ((*param_3 & 0xffffffff00000008) == 0xa00000008)) {
                  uVar14 = *(undefined4 *)((long)ppuVar22 + 0x14);
                  *(undefined4 *)(ppuVar22 + 2) = 10;
                  *(undefined4 *)((long)ppuVar22 + 0x14) = 0;
                  uVar34 = 0;
                  *(undefined4 *)(ppuVar22 + 3) = 0;
                  *(undefined4 *)((long)ppuVar22 + 0x1c) = 0xffff0000;
                  *(undefined4 *)(ppuVar22 + 4) = uVar14;
                  ppuVar23 = (undefined8 **)*ppuVar22;
                  ppuVar33 = ppuVar22;
                }
                else if (*(uint *)((long)param_3 + 4) == 0) {
                  uVar34 = 0;
                  ppuVar23 = (undefined8 **)*ppuVar22;
                  ppuVar33 = ppuVar22;
                }
                else if (uVar17 == *(uint *)((long)param_3 + 4)) {
                  uVar34 = 0;
                  ppuVar23 = (undefined8 **)*ppuVar22;
                  ppuVar33 = ppuVar22;
                  if (uVar17 == 10) {
                    local_68 = 1;
                  }
                }
                else {
                  ppuVar23 = (undefined8 **)*ppuVar22;
                  *ppuVar33 = ppuVar23;
                }
              }
              iVar16 = 3;
              local_98 = uVar34;
            }
            else {
LAB_0045c340:
              if (((((uint)*param_3 >> 1 & 1) == 0) ||
                  (pcVar21 = (code *)FUN_00469278(local_70,"gethostbyname3_r"),
                  pcVar21 == (code *)0x0)) &&
                 (pcVar21 = (code *)FUN_00469278(local_70,"gethostbyname2_r"),
                 pcVar21 == (code *)0x0)) {
                if ((*(uint *)((undefined *)0x80 + lVar40) & 0xfffffffd) == 0) {
                  iVar16 = 1;
                  uVar34 = 0;
                  iVar13 = -1;
                }
                else {
                  uVar34 = 0;
                  *(undefined4 *)((undefined *)0x84 + lVar40) = 0xffffffff;
                  iVar16 = 1;
                  iVar13 = -1;
                }
              }
              else {
                uVar17 = *(uint *)((long)param_3 + 4);
                if (uVar17 == 10 || uVar17 == 0) {
                  local_28 = 0;
LAB_0045c7a0:
                  local_40 = 0;
                  FUN_0046fd28(pcVar21);
                  *plVar8 = (long)&local_28;
                  iVar13 = (*pcVar21)(local_58,10,local_20,puVar37,lVar41,&local_40,&local_3c,0);
                  if (local_40 == 0x22) {
                    if (local_3c != -1) goto LAB_0045ce64;
                    if (bVar5) {
                      lVar42 = lVar41 << 1;
                      puVar25 = puVar37;
                    }
                    else {
                      lVar42 = lVar41 * 2;
                      uVar36 = local_88 + lVar42;
                      if ((uVar36 < 0x8001) || (iVar13 = FUN_004633d8(uVar36), iVar13 != 0)) {
                        lVar2 = -(lVar42 + 0x10);
                        puVar25 = (undefined1 *)((long)plVar8 + lVar2 + 0x10);
                        local_88 = uVar36;
                        if (puVar37 == puVar25 + lVar42) {
                          lVar41 = lVar41 * 3;
                          plVar8 = (long *)((long)plVar8 + lVar2);
                          puVar37 = puVar25;
                        }
                        else {
                          plVar8 = (long *)((long)plVar8 + lVar2);
                          puVar37 = puVar25;
                          lVar41 = lVar42;
                        }
                        goto LAB_0045c7a0;
                      }
                      puVar25 = (undefined1 *)0x0;
                    }
                    puVar25 = (undefined1 *)FUN_00438090(puVar25,lVar42);
                    if (puVar25 == (undefined1 *)0x0) goto LAB_0045ce40;
                    bVar5 = true;
                    puVar37 = puVar25;
                    lVar41 = lVar42;
                    goto LAB_0045c7a0;
                  }
                  if (local_40 == 0 && iVar13 == 1) {
                    iVar15 = 0;
                    if (*local_8 == 0) {
                      if (local_28 != 0 && local_80 == (int *)0x0) goto LAB_0045d698;
                      uVar34 = 0;
                      iVar13 = 1;
                    }
                    else {
                      lVar42 = 0;
                      iVar15 = 0;
                      do {
                        puVar38 = *ppuVar33;
                        uVar28 = 0;
                        puVar25 = (undefined1 *)plVar8;
                        if (puVar38 == (undefined8 *)0x0) {
                          puVar25 = (undefined1 *)((long)plVar8 + -0x40);
                          puVar38 = (undefined8 *)((long)plVar8 + -0x30);
                          *ppuVar33 = puVar38;
                          *(undefined4 *)((long)plVar8 + -0xc) = 0;
                        }
                        *puVar38 = 0;
                        piVar43 = local_20[0];
                        puVar35 = *ppuVar33;
                        plVar8 = (long *)puVar25;
                        if (iVar15 == 0) {
                          lVar29 = FUN_00401240(local_20[0]);
                          lVar2 = -(lVar29 + 0x1fU & 0xfffffffffffffff0);
                          plVar8 = (long *)(puVar25 + lVar2);
                          uVar28 = FUN_00401d00(puVar25 + lVar2 + 0x10,piVar43,lVar29 + 1);
                        }
                        puVar35[1] = uVar28;
                        iVar15 = iVar15 + 1;
                        puVar35 = *(undefined8 **)((long)local_8 + lVar42);
                        lVar42 = lVar42 + 8;
                        *(undefined4 *)(*ppuVar33 + 2) = 10;
                        uVar28 = puVar35[1];
                        *(undefined8 *)((long)puVar38 + 0x14) = *puVar35;
                        *(undefined8 *)((long)puVar38 + 0x1c) = uVar28;
                        ppuVar33 = (undefined8 **)*ppuVar33;
                      } while (*(long *)((long)local_8 + lVar42) != 0);
                      if (local_28 == 0 || local_80 != (int *)0x0) {
                        uVar34 = 0;
                        iVar13 = 1;
                        local_68 = 1;
                      }
                      else {
LAB_0045d698:
                        lVar2 = local_28;
                        lVar29 = FUN_00401240(local_28);
                        lVar42 = -(lVar29 + 0x1fU & 0xfffffffffffffff0);
                        puVar9 = (undefined1 *)((long)plVar8 + lVar42);
                        uVar34 = 0;
                        local_80 = (int *)FUN_00401d00((undefined1 *)((long)plVar8 + lVar42 + 0x10),
                                                       lVar2,lVar29 + 1);
                        iVar13 = 1;
                        plVar8 = (long *)((long)plVar8 + lVar42);
                        if (iVar15 != 0) {
                          local_68 = 1;
                          plVar8 = (long *)puVar9;
                        }
                      }
                    }
LAB_0045ce74:
                    uVar17 = *(uint *)((long)param_3 + 4);
                    local_98 = uVar34;
                    iVar15 = iVar13;
                    goto LAB_0045cab0;
                  }
                  if (local_40 == 0) {
                    uVar34 = 0;
                    goto LAB_0045ce74;
                  }
                  if (local_3c != -1) {
LAB_0045ce64:
                    if (local_3c == 2) {
                      uVar34 = 0xfffffffd;
                    }
                    else {
                      uVar34 = (uint)(local_3c == 4);
                    }
                    goto LAB_0045ce74;
                  }
LAB_0045d404:
                  iVar13 = 0xb;
                  *(int *)((undefined *)0x84 + lVar40) = local_3c;
                  *(ulong *)(*(long *)((undefined *)0x10 + lVar40) + 8) =
                       *(ulong *)(*(long *)((undefined *)0x10 + lVar40) + 8) | uVar20 & 0x2000;
                  goto LAB_0045bd4c;
                }
                uVar34 = 0;
LAB_0045cab0:
                if (((uVar17 & 0xfffffffd) == 0) ||
                   (((*param_3 & 0xffffffff00000008) == 0xa00000008 &&
                    ((local_68 & (uint)(((ulong)(uint)*param_3 ^ 0x10) >> 4) & 1) == 0)))) {
                  local_28 = 0;
LAB_0045cbf4:
                  local_40 = 0;
                  FUN_0046fd28(pcVar21);
                  *plVar8 = (long)&local_28;
                  iVar13 = (*pcVar21)(local_58,2,local_20,puVar37,lVar41,&local_40,&local_3c,0);
                  if (local_40 == 0x22) {
                    if (local_3c != -1) goto LAB_0045cecc;
                    if (bVar5) {
                      lVar42 = lVar41 << 1;
                      puVar25 = puVar37;
                    }
                    else {
                      lVar42 = lVar41 * 2;
                      uVar36 = local_88 + lVar42;
                      if ((uVar36 < 0x8001) || (iVar13 = FUN_004633d8(uVar36), iVar13 != 0)) {
                        lVar2 = -(lVar42 + 0x10);
                        puVar25 = (undefined1 *)((long)plVar8 + lVar2 + 0x10);
                        local_88 = uVar36;
                        if (puVar37 == puVar25 + lVar42) {
                          lVar41 = lVar41 * 3;
                          plVar8 = (long *)((long)plVar8 + lVar2);
                          puVar37 = puVar25;
                        }
                        else {
                          plVar8 = (long *)((long)plVar8 + lVar2);
                          puVar37 = puVar25;
                          lVar41 = lVar42;
                        }
                        goto LAB_0045cbf4;
                      }
                      puVar25 = (undefined1 *)0x0;
                    }
                    puVar25 = (undefined1 *)FUN_00438090(puVar25,lVar42);
                    if (puVar25 == (undefined1 *)0x0) goto LAB_0045ce40;
                    bVar5 = true;
                    puVar37 = puVar25;
                    lVar41 = lVar42;
                    goto LAB_0045cbf4;
                  }
                  bVar11 = iVar13 == 1;
                  bVar12 = local_40 == 0;
                  if (bVar11 && bVar12) {
                    if (*local_8 != 0) {
                      lVar42 = 0;
                      iVar13 = 0;
                      ppuVar23 = ppuVar33;
                      do {
                        puVar38 = *ppuVar23;
                        uVar28 = 0;
                        puVar25 = (undefined1 *)plVar8;
                        if (puVar38 == (undefined8 *)0x0) {
                          puVar25 = (undefined1 *)((long)plVar8 + -0x40);
                          puVar38 = (undefined8 *)((long)plVar8 + -0x30);
                          *ppuVar23 = puVar38;
                          *(undefined4 *)((long)plVar8 + -0xc) = 0;
                        }
                        *puVar38 = 0;
                        piVar43 = local_20[0];
                        puVar35 = *ppuVar23;
                        plVar8 = (long *)puVar25;
                        if (iVar13 == 0) {
                          lVar29 = FUN_00401240(local_20[0]);
                          lVar2 = -(lVar29 + 0x1fU & 0xfffffffffffffff0);
                          plVar8 = (long *)(puVar25 + lVar2);
                          uVar28 = FUN_00401d00(puVar25 + lVar2 + 0x10,piVar43,lVar29 + 1);
                        }
                        plVar27 = local_8;
                        uVar34 = *(uint *)((long)param_3 + 4);
                        puVar35[1] = uVar28;
                        ppuVar33 = (undefined8 **)*ppuVar23;
                        if (uVar34 == 10) {
                          puVar26 = *(undefined4 **)((long)local_8 + lVar42);
                          *(undefined4 *)(ppuVar33 + 2) = 10;
                          uVar14 = *puVar26;
                          *(undefined4 *)((long)puVar38 + 0x14) = 0;
                          *(undefined4 *)(puVar38 + 3) = 0;
                          *(undefined4 *)((long)puVar38 + 0x1c) = 0xffff0000;
                          *(undefined4 *)(puVar38 + 4) = uVar14;
                        }
                        else {
                          puVar26 = *(undefined4 **)((long)local_8 + lVar42);
                          *(undefined4 *)(ppuVar33 + 2) = 2;
                          *(undefined4 *)((long)puVar38 + 0x14) = *puVar26;
                          ppuVar33 = (undefined8 **)*ppuVar23;
                          plVar27 = local_8;
                        }
                        lVar42 = lVar42 + 8;
                        iVar13 = iVar13 + 1;
                        ppuVar23 = ppuVar33;
                      } while (*(long *)((long)plVar27 + lVar42) != 0);
                    }
                    lVar42 = local_28;
                    iVar13 = 1;
                    uVar34 = 0;
                    bVar11 = bVar11 && bVar12;
                    if (local_28 != 0 && local_80 == (int *)0x0) {
                      lVar29 = FUN_00401240(local_28);
                      lVar2 = -(lVar29 + 0x1fU & 0xfffffffffffffff0);
                      local_80 = (int *)FUN_00401d00((undefined1 *)((long)plVar8 + lVar2 + 0x10),
                                                     lVar42,lVar29 + 1);
                      iVar13 = 1;
                      bVar11 = true;
                      plVar8 = (long *)((long)plVar8 + lVar2);
                    }
                  }
                  else if (local_40 == 0) {
                    uVar34 = 0;
                  }
                  else {
                    if (local_3c == -1) goto LAB_0045d404;
LAB_0045cecc:
                    if (local_3c == 2) {
                      uVar34 = 0xfffffffd;
                      bVar11 = iVar13 == 1;
                    }
                    else {
                      uVar34 = (uint)(local_3c == 4);
                      bVar11 = iVar13 == 1;
                    }
                  }
                  if (*(uint *)((long)param_3 + 4) == 2) {
                    local_98 = uVar34;
                    bVar12 = bVar11;
                    iVar15 = iVar13;
                  }
                  else {
                    bVar12 = iVar15 == 1;
                  }
                }
                else {
                  bVar11 = iVar13 == 1;
                  bVar12 = iVar15 == 1;
                }
                if ((bool)(bVar11 | bVar12)) {
                  iVar16 = 3;
                  iVar13 = 1;
                  if ((*param_3 & 2) != 0 && local_80 == (int *)0x0) {
                    pcVar21 = (code *)FUN_00469278(local_70,"getcanonname_r");
                    if (pcVar21 == (code *)0x0) {
                      local_80 = (int *)0x0;
                    }
                    else {
                      if ((((uint)*param_3 >> 7 & 1) == 0) ||
                         ((uVar36 = local_88 + 0x100, 0x8000 < uVar36 &&
                          (iVar13 = FUN_004633d8(uVar36), iVar13 == 0)))) {
                        local_78 = (undefined8 *)FUN_00437870(0x100);
                        if (local_78 == (undefined8 *)0x0) {
LAB_0045c6e4:
                          iVar13 = 10;
                          *(ulong *)(*(long *)((undefined *)0x10 + lVar40) + 8) =
                               *(ulong *)(*(long *)((undefined *)0x10 + lVar40) + 8) |
                               uVar20 & 0x2000;
                          goto LAB_0045bd4c;
                        }
                        bVar6 = true;
                        puVar25 = (undefined1 *)plVar8;
                        uVar36 = local_88;
                      }
                      else {
                        puVar25 = (undefined1 *)((long)plVar8 + -0x110);
                        local_78 = (undefined8 *)((long)plVar8 + -0x100);
                      }
                      FUN_0046fd28(pcVar21);
                      piVar43 = local_58;
                      if ((int *)local_30[1] != (int *)0x0) {
                        piVar43 = (int *)local_30[1];
                      }
                      iVar13 = (*pcVar21)(piVar43,local_78,0x100,local_20,&local_40,&local_28);
                      plVar8 = (long *)puVar25;
                      local_88 = uVar36;
                      if (iVar13 == 1) {
                        local_80 = local_20[0];
                      }
                      else {
                        local_80 = local_58;
                        if (bVar6) {
                          FUN_00437fd0(local_78);
                          bVar6 = false;
                        }
                      }
                    }
                    iVar16 = 3;
                    iVar13 = 1;
                  }
                }
                else if (iVar15 == -2) {
                  iVar16 = 0;
                  iVar13 = iVar15;
                }
                else {
                  iVar16 = iVar13 + 2;
                  if (iVar13 == -1 && iVar15 != -1) {
                    iVar16 = iVar15 + 2;
                    iVar13 = iVar15;
                  }
                }
              }
            }
LAB_0045c398:
          } while ((*(int *)((long)local_70 + (long)iVar16 * 4 + 8) != 1) &&
                  (local_70 = (long *)*local_70, local_70 != (long *)0x0));
          lVar41 = *(long *)((undefined *)0x10 + lVar40);
          uVar44 = *(ulong *)(lVar41 + 8);
          piVar43 = local_80;
        }
        else {
          uVar34 = 0;
          local_98 = 0;
          local_78 = (undefined8 *)0x0;
          local_68 = 0;
          bVar6 = false;
        }
        *(ulong *)(lVar41 + 8) = uVar20 & 0x2000 | uVar44;
        if (*(int *)((undefined *)0x84 + lVar40) == -1) {
          iVar13 = 0xb;
        }
        else {
          if (uVar34 == 0 || local_98 == 0) {
            iVar15 = *(int *)(local_30 + 2);
            local_80 = (int *)0x0;
            bVar11 = false;
            goto LAB_0045c414;
          }
          iVar13 = 5;
          if (uVar34 == 0xfffffffd && local_98 == 0xfffffffd) {
            iVar13 = 3;
          }
        }
LAB_0045bd4c:
        if (!bVar10) goto LAB_0045bd54;
        local_80 = (int *)0x0;
        bVar11 = false;
        goto LAB_0045c054;
      }
      local_80 = (int *)0x0;
      local_78 = (undefined8 *)0x0;
      bVar11 = false;
      local_68 = 0;
      bVar6 = false;
    }
    else {
      if ((*param_3 & 0xfffffffd00000000) == 0) {
        *(undefined4 *)(local_30 + 2) = 2;
      }
      else {
        if ((*param_3 & 0xffffffff00000008) != 0xa00000008) {
LAB_0045bd38:
          iVar13 = 9;
          puVar37 = (undefined1 *)0x0;
          bVar5 = false;
          goto LAB_0045bd44;
        }
        uVar14 = *(undefined4 *)((long)local_30 + 0x14);
        *(undefined4 *)(local_30 + 3) = 0;
        *(undefined4 *)((long)puVar38 + 0x1c) = 0xffff0000;
        *(undefined4 *)(puVar38 + 2) = 10;
        *(undefined4 *)((long)puVar38 + 0x14) = 0;
        *(undefined4 *)(puVar38 + 4) = uVar14;
      }
      local_80 = (int *)0x0;
      local_78 = (undefined8 *)0x0;
      bVar11 = false;
      local_68 = 0;
      if ((*param_3 & 2) == 0) {
        piVar43 = (int *)0x0;
      }
      bVar6 = false;
    }
LAB_0045bf84:
    bVar5 = false;
    puVar37 = (undefined1 *)0x0;
    goto LAB_0045bd9c;
  }
  uVar34 = *(uint *)((long)param_3 + 4);
  puVar38 = (undefined8 *)(puVar37 + -0x30);
  local_30 = puVar38;
  *puVar38 = 0;
  *(undefined8 *)(puVar37 + -0x28) = 0;
  *(undefined8 *)(puVar37 + -0x20) = 0;
  *(undefined8 *)(puVar37 + -0x18) = 0;
  *(undefined8 *)(puVar37 + -0x10) = 0;
  if (uVar34 == 0) {
    bVar10 = true;
    puVar35 = (undefined8 *)(puVar37 + -0x70);
    *puVar38 = puVar35;
    *(undefined8 *)(puVar37 + -0x70) = 0;
    *(undefined8 *)(puVar37 + -0x68) = 0;
    *(undefined8 *)(puVar37 + -0x60) = 0;
    *(undefined8 *)(puVar37 + -0x58) = 0;
    *(undefined8 *)(puVar37 + -0x50) = 0;
LAB_0045c73c:
    uVar36 = *param_3;
    *(undefined4 *)(puVar37 + -0x20) = 10;
    if ((uVar36 & 1) == 0) {
      *(undefined8 *)(puVar37 + -0x1c) = 0;
      *(undefined8 *)(puVar37 + -0x14) = 0x100000000000000;
    }
  }
  else {
    if (uVar34 == 10) {
      bVar10 = false;
      puVar35 = (undefined8 *)*puVar38;
      goto LAB_0045c73c;
    }
    bVar10 = false;
    puVar35 = puVar38;
  }
  if ((bVar10 || uVar34 == 2) &&
     (uVar36 = *param_3, *(undefined4 *)(puVar35 + 2) = 2, (uVar36 & 1) == 0)) {
    *(undefined4 *)((long)puVar35 + 0x14) = 0x100007f;
  }
  local_58 = (int *)0x0;
  piVar43 = (int *)0x0;
  puVar37 = (undefined1 *)0x0;
  bVar5 = false;
  local_80 = (int *)0x0;
  local_78 = (undefined8 *)0x0;
  bVar11 = false;
  local_68 = 0;
  bVar10 = false;
  bVar6 = false;
LAB_0045bd9c:
  puVar35 = puVar38;
  do {
    if (puVar35 == puVar38) {
      uVar34 = (uint)*param_3;
      if ((uVar34 >> 1 & 1) != 0) {
        if (piVar43 == (int *)0x0) {
          piVar43 = param_1;
        }
        if ((uVar34 >> 7 & 1) != 0) {
          uVar30 = uVar34 >> 8 & 1;
          uVar17 = uVar30 | 2;
          if ((uVar34 & 0x200) == 0) {
            uVar17 = uVar30;
          }
          iVar15 = FUN_00463fd8(piVar43,local_20,uVar17);
          if (iVar15 == 0) {
            if (piVar43 != local_20[0]) {
              piVar43 = local_20[0];
              goto LAB_0045bdb8;
            }
            goto LAB_0045ca90;
          }
          if (iVar15 == 0xc9) {
LAB_0045ceac:
            iVar13 = 10;
          }
          else {
            iVar13 = 0x69;
            if (iVar15 == 0xca) {
              iVar13 = 0xb;
            }
          }
          goto LAB_0045c024;
        }
LAB_0045ca90:
        if (bVar6) {
          bVar6 = false;
        }
        else {
          piVar43 = (int *)FUN_00439e78(piVar43);
          if (piVar43 == (int *)0x0) goto LAB_0045ceac;
        }
      }
    }
LAB_0045bdb8:
    uVar34 = *(uint *)(puVar38 + 2);
    uVar17 = 0x10;
    if ((uVar34 & 0xffff) == 10) {
      if (local_68 == 0) {
        uVar17 = 0x1c;
        goto LAB_0045bdcc;
      }
      uVar17 = 0x1c;
      if (((((*param_3 & 0x18) != 8) || (*(int *)((long)puVar38 + 0x14) != 0)) ||
          (*(int *)(puVar38 + 3) != 0)) || (*(int *)((long)puVar38 + 0x1c) != -0x10000))
      goto LAB_0045bdcc;
    }
    else {
LAB_0045bdcc:
      if (local_38 != (undefined8 *)0x0) {
        puVar35 = local_38;
        do {
          puVar18 = (uint *)FUN_00437870(uVar17 + 0x30);
          *(uint **)param_4 = puVar18;
          if (puVar18 == (uint *)0x0) {
            iVar13 = 10;
            FUN_00437fd0(piVar43);
            goto LAB_0045c024;
          }
          uVar30 = *(uint *)(puVar35 + 1);
          uVar3 = *(uint *)((long)puVar35 + 0xc);
          *(short *)(puVar18 + 0xc) = (short)uVar34;
          uVar36 = *param_3;
          puVar18[2] = uVar30;
          puVar18[3] = uVar3;
          *puVar18 = (uint)uVar36;
          puVar18[1] = uVar34 & 0xffff;
          puVar18[4] = uVar17;
          *(uint **)(puVar18 + 6) = puVar18 + 0xc;
          *(int **)(puVar18 + 8) = piVar43;
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          if ((uVar34 & 0xffff) == 10) {
            uVar14 = *(undefined4 *)(puVar35 + 2);
            puVar18[0xd] = 0;
            *(short *)((long)puVar18 + 0x32) = (short)uVar14;
            uVar28 = *(undefined8 *)((long)puVar38 + 0x1c);
            *(undefined8 *)(puVar18 + 0xe) = *(undefined8 *)((long)puVar38 + 0x14);
            *(undefined8 *)(puVar18 + 0x10) = uVar28;
            puVar18[0x12] = *(uint *)((long)puVar38 + 0x24);
          }
          else {
            *(short *)((long)puVar18 + 0x32) = (short)*(undefined4 *)(puVar35 + 2);
            uVar30 = *(uint *)((long)puVar38 + 0x14);
            puVar18[0xe] = 0;
            puVar18[0xf] = 0;
            puVar18[0xd] = uVar30;
          }
          puVar35 = (undefined8 *)*puVar35;
          param_4 = puVar18 + 10;
          piVar43 = (int *)0x0;
        } while (puVar35 != (undefined8 *)0x0);
      }
      *param_5 = *param_5 + 1;
    }
    puVar38 = (undefined8 *)*puVar38;
    if (puVar38 == (undefined8 *)0x0) goto LAB_0045ce84;
    puVar35 = local_30;
  } while( true );
LAB_0045ce40:
  iVar13 = 10;
  goto LAB_0045bd4c;
LAB_0045ce84:
  iVar13 = 0;
LAB_0045c024:
  if (bVar10) {
LAB_0045c054:
    FUN_00437fd0(local_58);
  }
  if (bVar11) {
    FUN_00437fd0(local_80);
  }
LAB_0045bd54:
  if (bVar6) {
    FUN_00437fd0(local_78);
  }
  if (bVar5) {
    FUN_00437fd0(puVar37);
  }
  return iVar13;
}

