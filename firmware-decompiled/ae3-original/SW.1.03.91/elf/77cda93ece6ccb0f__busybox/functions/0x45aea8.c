// 功能：功能未能确认；可见将 1 写入 DAT_00527e9c 的操作。
// rea decompile_all
// name: FUN_0045aea8
// address: 0x45aea8
// body: available
// range: 0x45aea8-0x45afab inclusive
// range: 0x45afb0-0x45aff3 inclusive
// range: 0x45aff8-0x45b36b inclusive
// range: 0x45b370-0x45b4db inclusive
// range: 0x45b4e0-0x45b51b inclusive
// range: 0x45b520-0x45b953 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045aea8(void)

{
  undefined8 uVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined *puVar11;
  undefined *puVar12;
  ulong uVar13;
  uint *puVar14;
  ushort *puVar15;
  long lVar16;
  undefined8 *puVar17;
  byte bVar18;
  undefined8 *puVar19;
  ulong uVar20;
  byte *pbVar21;
  uint *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined *puVar25;
  long lVar26;
  undefined1 *puVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *local_e8;
  long *local_e0;
  undefined8 **local_d8;
  byte local_ca;
  byte local_c9;
  undefined8 *local_c8;
  long local_c0;
  undefined8 *local_b8;
  long local_b0;
  byte *local_a8;
  undefined8 local_a0;
  char *local_98;
  int local_90;
  int iStack_8c;
  int local_88;
  uint local_84;
  undefined1 auStack_80 [88];
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_ca = 0;
  local_c9 = 0;
  local_c8 = (undefined8 *)0x0;
  local_c0 = 0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = 0;
  puVar7 = (uint *)FUN_0042a8d8("/etc/gai.conf",&DAT_004eca28);
  if (puVar7 == (uint *)0x0) goto LAB_0045b530;
  uVar4 = FUN_0042e6f0();
  iVar5 = FUN_0045e800(0,uVar4,auStack_80);
  if (iVar5 != 0) {
    FUN_0042a198(puVar7);
    goto LAB_0045b530;
  }
  uVar6 = *puVar7;
  local_a8 = (byte *)0x0;
  lVar16 = tpidr_el0;
  local_a0 = 0;
  lVar26 = 0;
  bVar3 = false;
  puVar22 = (uint *)0x0;
  *puVar7 = uVar6 | 0x8000;
  for (uVar6 = uVar6 & 0x10; uVar6 == 0; uVar6 = uVar6 >> 4 & 1) {
    lVar8 = FUN_004298c0(&local_a8,&local_a0,puVar7);
    pbVar10 = local_a8;
    if (lVar8 < 1) break;
    puVar9 = (undefined1 *)FUN_00401f70(local_a8,0x23);
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 0;
      pbVar10 = local_a8;
    }
    uVar20 = (ulong)*pbVar10;
    puVar15 = *(ushort **)((undefined *)0x60 + lVar16);
    uVar2 = puVar15[uVar20];
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar10 = pbVar10 + 1;
      uVar20 = (ulong)*pbVar10;
      uVar2 = puVar15[uVar20];
    }
    lVar8 = 0;
    pbVar21 = pbVar10;
    pbVar28 = pbVar10;
    if ((int)uVar20 != 0) {
      while( true ) {
        pbVar28 = pbVar21 + 1;
        if (pbVar21[1] == 0) break;
        if ((puVar15[pbVar21[1]] >> 0xd & 1) != 0) {
          *pbVar28 = 0;
          lVar8 = (long)pbVar28 - (long)pbVar10;
          pbVar29 = pbVar21 + 2;
          uVar20 = (ulong)pbVar21[2];
          puVar15 = *(ushort **)((undefined *)0x60 + lVar16);
          uVar2 = puVar15[uVar20];
          goto joined_r0x0045b514;
        }
        pbVar21 = pbVar28;
      }
      lVar8 = (long)pbVar28 - (long)pbVar10;
    }
    pbVar29 = pbVar28;
    if ((*puVar15 >> 0xd & 1) == 0) {
      bVar18 = 0;
    }
    else {
      do {
        pbVar29 = pbVar29 + 1;
        uVar20 = (ulong)*pbVar29;
        uVar2 = puVar15[uVar20];
joined_r0x0045b514:
      } while ((uVar2 >> 0xd & 1) != 0);
      pbVar28 = pbVar29;
      if ((int)uVar20 == 0) {
        bVar18 = 0;
      }
      else {
        do {
          pbVar28 = pbVar28 + 1;
          bVar18 = *pbVar28;
          if (bVar18 == 0) break;
        } while ((puVar15[bVar18] >> 0xd & 1) == 0);
      }
    }
    if (pbVar28 == pbVar10) goto switchD_0045b08c_caseD_3;
    if (bVar18 != 0) {
      *pbVar28 = 0;
      pbVar28 = pbVar28 + 1;
      puVar15 = *(ushort **)((undefined *)0x60 + lVar16);
    }
    uVar20 = (ulong)*pbVar28;
    uVar2 = puVar15[uVar20];
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar28 = pbVar28 + 1;
      uVar20 = (ulong)*pbVar28;
      uVar2 = puVar15[uVar20];
    }
    pbVar21 = pbVar28;
    if ((int)uVar20 != 0) {
      do {
        pbVar21 = pbVar21 + 1;
        if (*pbVar21 == 0) break;
      } while ((puVar15[*pbVar21] >> 0xd & 1) == 0);
    }
    *pbVar21 = 0;
    if (5 < lVar8 - 5U) goto switchD_0045b08c_caseD_3;
    switch(lVar8 - 5U & 0xffffffff) {
    case 0:
      iVar5 = FUN_00400fc0(pbVar10,"label");
      if (iVar5 == 0) {
        local_e8 = &local_ca;
        local_e0 = &local_c0;
        local_d8 = &local_c8;
        *(undefined4 *)((undefined *)0x80 + lVar16) = 0;
        puVar9 = (undefined1 *)FUN_00401f70(pbVar29,0x2f);
        if (puVar9 != (undefined1 *)0x0) goto LAB_0045b0d8;
LAB_0045b424:
        iVar5 = FUN_00467890(10,pbVar29,&local_90);
        if (iVar5 != 0) goto LAB_0045b438;
      }
      break;
    case 1:
      iVar5 = FUN_00400fc0(pbVar10,"reload");
      if (iVar5 != 0) break;
      iVar5 = 0x79 - (uint)*pbVar29;
      if (((iVar5 == 0) && (iVar5 = 0x65 - (uint)pbVar29[1], iVar5 == 0)) &&
         (iVar5 = 0x73 - (uint)pbVar29[2], iVar5 == 0)) {
        DAT_00527e98 = (uint)(pbVar29[3] == 0);
        if (pbVar29[3] != 0) break;
        DAT_00527e9c = 1;
        uVar6 = *puVar7;
      }
      else {
        DAT_00527e98 = (uint)(iVar5 == 0);
        uVar6 = *puVar7;
      }
      goto LAB_0045b130;
    case 2:
      iVar5 = FUN_00400fc0(pbVar10,"scopev4");
      if (iVar5 == 0) {
        *(undefined4 *)((undefined *)0x80 + lVar16) = 0;
        puVar9 = (undefined1 *)FUN_00401f70(pbVar29,0x2f);
        if (puVar9 == (undefined1 *)0x0) {
          puVar27 = (undefined1 *)0x0;
        }
        else {
          puVar27 = puVar9 + 1;
          *puVar9 = 0;
        }
        iVar5 = FUN_00467890(10,pbVar29,&local_90);
        if (iVar5 == 0) {
          iVar5 = FUN_00467890(2,pbVar29,&local_84);
          if (iVar5 != 0) {
            if (puVar27 == (undefined1 *)0x0) {
              if (*local_98 == '\0') {
                uVar20 = 0x20;
                goto LAB_0045b8f0;
              }
            }
            else {
              uVar20 = FUN_0041bab8(puVar27,&local_98,10);
              if (uVar20 != 0xffffffffffffffff) {
                if (*local_98 != '\0' || 0x20 < uVar20) {
                  uVar6 = *puVar7;
                  goto LAB_0045b130;
                }
LAB_0045b8f0:
                uVar13 = FUN_0041bab8(pbVar28,&local_98,10);
                if (uVar13 != 0xffffffffffffffff) {
                  lVar8 = uVar20 + 0x60;
                  if (*local_98 != '\0' || 0x7fffffff < uVar13) {
                    uVar6 = *puVar7;
                    goto LAB_0045b130;
                  }
                  goto LAB_0045b860;
                }
              }
            }
          }
        }
        else if (((local_90 == 0) && (iStack_8c == 0)) && (local_88 == -0x10000)) {
          if (puVar27 == (undefined1 *)0x0) {
            if (*local_98 == '\0') {
              lVar8 = 0x80;
              goto LAB_0045b82c;
            }
          }
          else {
            lVar8 = FUN_0041bab8(puVar27,&local_98,10);
            if ((lVar8 != -1) && (*local_98 == '\0')) {
              if (0x20 < lVar8 - 0x60U) {
                uVar6 = *puVar7;
                goto LAB_0045b130;
              }
LAB_0045b82c:
              uVar13 = FUN_0041bab8(pbVar28,&local_98,10);
              if ((uVar13 != 0xffffffffffffffff) && (*local_98 == '\0' && uVar13 < 0x80000000)) {
LAB_0045b860:
                puVar14 = (uint *)FUN_00437870(0x18);
                if (puVar14 != (uint *)0x0) {
                  if (lVar8 == 0x60) {
                    uVar6 = 0;
                  }
                  else {
                    uVar6 = -1 << (ulong)(0x80U - (int)lVar8 & 0x1f);
                    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
                  }
                  puVar14[1] = uVar6;
                  puVar14[2] = (uint)uVar13;
                  bVar3 = (bool)(bVar3 | lVar8 == 0x60);
                  *(uint **)(puVar14 + 4) = puVar22;
                  lVar26 = lVar26 + 1;
                  *puVar14 = local_84 & uVar6;
                  uVar6 = *puVar7;
                  puVar22 = puVar14;
                  goto LAB_0045b130;
                }
                goto LAB_0045b938;
              }
            }
          }
        }
      }
      break;
    case 5:
      iVar5 = FUN_00400fc0(pbVar10,"precedence");
      if (iVar5 == 0) {
        local_e8 = &local_c9;
        local_e0 = &local_b0;
        local_d8 = &local_b8;
        *(undefined4 *)((undefined *)0x80 + lVar16) = 0;
        puVar9 = (undefined1 *)FUN_00401f70(pbVar29,0x2f);
        if (puVar9 == (undefined1 *)0x0) goto LAB_0045b424;
LAB_0045b0d8:
        *puVar9 = 0;
        iVar5 = FUN_00467890(10,pbVar29,&local_90);
        if (iVar5 != 0) {
          if (puVar9 + 1 == (undefined1 *)0x0) {
LAB_0045b438:
            if (*local_98 == '\0') {
              uVar20 = 0x80;
              goto LAB_0045b44c;
            }
          }
          else {
            uVar20 = FUN_0041bab8(puVar9 + 1,&local_98,10);
            if ((uVar20 != 0xffffffffffffffff) && (*local_98 == '\0' && uVar20 < 0x81)) {
LAB_0045b44c:
              uVar13 = FUN_0041bab8(pbVar28,&local_98,10);
              if ((uVar13 != 0xffffffffffffffff) && (*local_98 == '\0' && uVar13 < 0x80000000)) {
                puVar17 = (undefined8 *)FUN_00437870(0x20);
                if (puVar17 != (undefined8 *)0x0) {
                  *(int *)(puVar17 + 2) = (int)uVar20;
                  *(int *)((long)puVar17 + 0x14) = (int)uVar13;
                  *local_e0 = *local_e0 + 1;
                  bVar18 = *local_e8;
                  puVar17[3] = *local_d8;
                  *local_d8 = puVar17;
                  *local_e8 = uVar20 == 0 | bVar18;
                  *puVar17 = CONCAT44(iStack_8c,local_90);
                  puVar17[1] = CONCAT44(local_84,local_88);
                  uVar6 = *puVar7;
                  goto LAB_0045b130;
                }
LAB_0045b938:
                FUN_00437fd0(local_a8);
                FUN_0042a198(puVar7);
                puVar17 = local_c8;
                puVar23 = local_b8;
                goto joined_r0x0045b76c;
              }
            }
          }
        }
      }
    }
switchD_0045b08c_caseD_3:
    uVar6 = *puVar7;
LAB_0045b130:
  }
  FUN_00437fd0(local_a8);
  FUN_0042a198(puVar7);
  lVar16 = local_c0;
  if (local_c0 == 0) {
    puVar25 = &DAT_004f5248;
    lVar16 = local_b0;
joined_r0x0045b608:
    local_b0 = lVar16;
    if (lVar16 == 0) {
      puVar11 = &DAT_004f5308;
joined_r0x0045b614:
      if (lVar26 == 0) {
        puVar12 = &DAT_004f5380;
        goto LAB_0045b620;
      }
      if (bVar3) {
        puVar12 = (undefined *)FUN_00437870(lVar26 * 0xc);
        iVar5 = (int)lVar26;
        if (puVar12 == (undefined *)0x0) goto LAB_0045b7cc;
      }
      else {
        lVar26 = lVar26 + 1;
        puVar12 = (undefined *)FUN_00437870(lVar26 * 0xc);
        if (puVar12 == (undefined *)0x0) {
LAB_0045b7cc:
          if (puVar25 != &DAT_004f5248) {
            FUN_00437fd0(puVar25);
          }
          puVar17 = local_c8;
          puVar23 = local_b8;
          if (puVar11 != &DAT_004f5308) {
            FUN_00437fd0(puVar11);
            puVar17 = local_c8;
            puVar23 = local_b8;
          }
          goto joined_r0x0045b76c;
        }
        iVar5 = (int)lVar26 + -1;
        lVar16 = (long)iVar5 * 0xc;
        *(undefined4 *)(puVar12 + lVar16) = 0;
        *(undefined4 *)(puVar12 + lVar16 + 4) = 0;
        *(undefined4 *)(puVar12 + lVar16 + 8) = 0xe;
      }
      uVar6 = iVar5 - 1;
      if (0 < iVar5) {
        puVar17 = (undefined8 *)(puVar12 + (long)(int)uVar6 * 0xc);
        puVar7 = puVar22;
        do {
          puVar23 = (undefined8 *)((long)puVar17 + -0xc);
          *puVar17 = *(undefined8 *)puVar7;
          *(uint *)(puVar17 + 1) = puVar7[2];
          puVar7 = *(uint **)(puVar7 + 4);
          puVar17 = puVar23;
        } while (puVar23 != (undefined8 *)(puVar12 + ((long)(int)uVar6 - (ulong)uVar6) * 0xc + -0xc)
                );
      }
      while (puVar22 != (uint *)0x0) {
        puVar7 = *(uint **)(puVar22 + 4);
        FUN_00437fd0(puVar22);
        puVar22 = puVar7;
      }
      FUN_0041a7f8(puVar12,lVar26,0xc,&LAB_0045ad70);
LAB_0045b620:
      bVar3 = DAT_00527e80 != &DAT_004f5248;
      DAT_00527e80 = puVar25;
      if (bVar3) {
        FUN_00437fd0();
      }
      bVar3 = DAT_00527e88 != &DAT_004f5308;
      DAT_00527e88 = puVar11;
      if (bVar3) {
        FUN_00437fd0();
      }
      bVar3 = DAT_00527e90 != &DAT_004f5380;
      DAT_00527e90 = puVar12;
      if (bVar3) {
        FUN_00437fd0();
      }
      DAT_00527ea0 = local_28;
      DAT_00527ea8 = uStack_20;
      return;
    }
    if (local_c9 == 0) {
      lVar16 = lVar16 + 1;
      local_b0 = lVar16;
      puVar11 = (undefined *)FUN_00437870(lVar16 * 0x18);
      if (puVar11 != (undefined *)0x0) {
        iVar5 = (int)lVar16 + -1;
        puVar17 = (undefined8 *)(puVar11 + (long)iVar5 * 0x18);
        *puVar17 = 0;
        puVar17[1] = 0;
        *(undefined4 *)(puVar17 + 2) = 0;
        *(undefined4 *)((long)puVar17 + 0x14) = 0x28;
        goto LAB_0045b17c;
      }
    }
    else {
      puVar11 = (undefined *)FUN_00437870(lVar16 * 0x18);
      iVar5 = (int)lVar16;
      if (puVar11 != (undefined *)0x0) {
LAB_0045b17c:
        uVar6 = iVar5 - 1;
        puVar17 = local_b8;
        if (0 < iVar5) {
          puVar23 = (undefined8 *)(puVar11 + (long)(int)uVar6 * 0x18);
          puVar19 = local_b8;
          do {
            uVar1 = puVar19[1];
            *puVar23 = *puVar19;
            puVar23[1] = uVar1;
            puVar24 = puVar23 + -3;
            puVar23[2] = puVar19[2];
            puVar19 = (undefined8 *)puVar19[3];
            puVar23 = puVar24;
          } while (puVar24 !=
                   (undefined8 *)(puVar11 + ((long)(int)uVar6 - (ulong)uVar6) * 0x18 + -0x18));
        }
        while (puVar17 != (undefined8 *)0x0) {
          puVar23 = (undefined8 *)puVar17[3];
          FUN_00437fd0(puVar17);
          puVar17 = puVar23;
        }
        FUN_0041a7f8(puVar11,lVar16,0x18,&LAB_0045ad50);
        goto joined_r0x0045b614;
      }
    }
    puVar17 = local_c8;
    puVar23 = local_b8;
    if (puVar25 != &DAT_004f5248) {
      FUN_00437fd0(puVar25);
      puVar17 = local_c8;
      puVar23 = local_b8;
    }
  }
  else if (local_ca == 0) {
    lVar16 = local_c0 + 1;
    local_c0 = lVar16;
    puVar25 = (undefined *)FUN_00437870(lVar16 * 0x18);
    puVar17 = local_c8;
    puVar23 = local_b8;
    if (puVar25 != (undefined *)0x0) {
      iVar5 = (int)lVar16 + -1;
      puVar17 = (undefined8 *)(puVar25 + (long)iVar5 * 0x18);
      *puVar17 = 0;
      puVar17[1] = 0;
      *(undefined4 *)(puVar17 + 2) = 0;
      *(undefined4 *)((long)puVar17 + 0x14) = 1;
      goto LAB_0045b57c;
    }
  }
  else {
    puVar25 = (undefined *)FUN_00437870(local_c0 * 0x18);
    iVar5 = (int)lVar16;
    puVar17 = local_c8;
    puVar23 = local_b8;
    if (puVar25 != (undefined *)0x0) {
LAB_0045b57c:
      uVar6 = iVar5 - 1;
      puVar17 = local_c8;
      if (0 < iVar5) {
        puVar23 = (undefined8 *)(puVar25 + (long)(int)uVar6 * 0x18);
        puVar19 = local_c8;
        do {
          uVar1 = puVar19[1];
          *puVar23 = *puVar19;
          puVar23[1] = uVar1;
          puVar24 = puVar23 + -3;
          puVar23[2] = puVar19[2];
          puVar19 = (undefined8 *)puVar19[3];
          puVar23 = puVar24;
        } while (puVar24 !=
                 (undefined8 *)(puVar25 + ((long)(int)uVar6 - (ulong)uVar6) * 0x18 + -0x18));
      }
      while (puVar17 != (undefined8 *)0x0) {
        puVar23 = (undefined8 *)puVar17[3];
        FUN_00437fd0(puVar17);
        puVar17 = puVar23;
      }
      FUN_0041a7f8(puVar25,lVar16,0x18,&LAB_0045ad50);
      lVar16 = local_b0;
      goto joined_r0x0045b608;
    }
  }
joined_r0x0045b76c:
  while (puVar19 = local_b8, puVar17 != (undefined8 *)0x0) {
    puVar24 = (undefined8 *)puVar17[3];
    local_b8 = puVar23;
    FUN_00437fd0(puVar17);
    puVar23 = local_b8;
    local_b8 = puVar19;
    puVar17 = puVar24;
  }
  puVar17 = local_b8;
  local_b8 = puVar23;
  while (puVar17 != (undefined8 *)0x0) {
    puVar23 = (undefined8 *)puVar17[3];
    FUN_00437fd0(puVar17);
    puVar17 = puVar23;
  }
  while (puVar22 != (uint *)0x0) {
    puVar7 = *(uint **)(puVar22 + 4);
    FUN_00437fd0(puVar22);
    puVar22 = puVar7;
  }
LAB_0045b530:
  FUN_004cc400();
  return;
}

