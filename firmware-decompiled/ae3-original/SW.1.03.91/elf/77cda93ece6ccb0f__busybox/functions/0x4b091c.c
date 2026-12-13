// 功能：功能未能确认；可见将 0 写入 DAT_005292bc 的操作。
// rea decompile_all
// name: FUN_004b091c
// address: 0x4b091c
// body: available
// range: 0x4b091c-0x4b173f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_004b091c(ulong param_1,uint param_2,byte *param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  long ************pppppppppppplVar18;
  long ***********ppppppppppplVar19;
  long **********pppppppppplVar20;
  long lVar21;
  ulong *puVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  int iVar25;
  ulong *puVar26;
  int iVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  uint uVar30;
  byte *pbVar31;
  long lVar32;
  long ************pppppppppppplVar33;
  undefined1 auStack_150 [128];
  char local_40;
  char local_3f [7];
  long ***********local_38;
  char *local_30;
  ulong local_28 [5];
  
  puVar3 = auStack_150 + 0x80;
  bVar5 = param_2 == 4;
  if (bVar5) {
    param_2 = 1;
  }
  local_28[1] = 0;
  local_28[0] = (ulong)param_2;
  local_28[4] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  if (param_2 == 1) {
    local_28[0] = 0x400000001;
  }
  puVar26 = local_28;
  bVar2 = false;
  iVar11 = 0;
  local_38 = (long ***********)0x0;
  puVar28 = *(undefined1 **)(DAT_00529368 + 8);
LAB_004b09b4:
  puVar29 = (undefined1 *)(param_1 & 0xffffffff);
  if ((byte *)0x1 < param_3) {
    if ((int)param_1 == 0x101) {
      uVar14 = FUN_004ae488();
      puVar29 = (undefined1 *)(uVar14 & 0xffffffff);
    }
    if (param_4 != 0) {
      while ((int)puVar29 == 9) {
        uVar14 = FUN_004ae488();
        puVar29 = (undefined1 *)(uVar14 & 0xffffffff);
      }
    }
    lVar21 = DAT_00529368;
    iVar25 = (int)puVar28 - (int)*(undefined8 *)(DAT_00529368 + 8);
    pbVar31 = param_3;
    while( true ) {
      puVar28 = (undefined1 *)FUN_004abc18(puVar29,puVar28);
      uVar10 = (uint)puVar29;
      if (*pbVar31 == 0) break;
      if (uVar10 != *pbVar31) goto LAB_004b0a64;
      uVar14 = FUN_004ae488();
      pbVar31 = pbVar31 + 1;
      puVar29 = (undefined1 *)(uVar14 & 0xffffffff);
    }
    if (uVar10 == 10 || uVar10 == 0x100) {
      puVar29 = (undefined1 *)0x100;
      *(int *)(PTR_DAT_00525218 + 8) = *(int *)(PTR_DAT_00525218 + 8) + 1;
      DAT_005292d4 = DAT_005292bc;
    }
    else {
LAB_004b0a64:
      lVar32 = *(long *)(lVar21 + 8) + (long)iVar25 + 1;
      iVar27 = (int)puVar28 - (int)lVar32;
      if (iVar27 != 0) {
        puVar29 = (undefined1 *)(ulong)*(byte *)(lVar32 + -1);
        iVar27 = iVar27 - (uint)(0xff < (int)uVar10);
        if (iVar27 != 0) {
          lVar1 = -((long)(iVar27 + 1) + 0x1eU & 0xfffffffffffffff0);
          puVar28 = (undefined1 *)FUN_0043b060((long)puVar3 + lVar1,lVar32,(long)iVar27);
          *puVar28 = 0;
          FUN_004a879c((long)puVar3 + lVar1,0);
          puVar3 = puVar3 + lVar1;
        }
      }
    }
    puVar28 = (undefined1 *)(*(long *)(lVar21 + 8) + (long)iVar25);
  }
LAB_004b0acc:
  lVar21 = DAT_00529368;
  uVar10 = (uint)puVar29;
  if ((ulong)(*(long *)(DAT_00529368 + 0x10) - (long)puVar28) < 4) {
    puVar28 = (undefined1 *)FUN_004ab3ec(4,puVar28);
  }
  uVar14 = *puVar26;
  uVar9 = FUN_004a7b44(puVar29,(int)uVar14);
  switch(uVar9) {
  case 0:
    goto switchD_004b0b1c_caseD_0;
  case 1:
    goto switchD_004b0b1c_caseD_1;
  case 2:
    iVar25 = FUN_004ae488();
    if (iVar25 == 0x100) {
      puVar29 = puVar28 + 2;
      *puVar28 = 0x81;
      puVar28[1] = 0x5c;
      FUN_004a79c0();
      puVar28 = puVar29;
    }
    else {
      if (iVar25 != 10) {
        puVar29 = puVar28;
        if (bVar5 && iVar25 == 0x24) {
          puVar29 = puVar28 + 2;
          *puVar28 = 0x81;
          puVar28[1] = 0x5c;
        }
        puVar28 = puVar29;
        if (((*(byte *)((long)puVar26 + 4) >> 2 & 1) != 0) &&
           ((iVar25 - 0x5cU & 0xfffffffb) != 0 && iVar25 != 0x24)) {
          if (iVar25 == 0x22) {
            if (param_3 != (byte *)0x0) goto LAB_004b0d60;
          }
          else {
            if (iVar25 == 0x7d) {
LAB_004b0d60:
              if ((int)puVar26[1] != 0) goto LAB_004b0d80;
            }
            puVar28 = puVar29 + 2;
            *puVar29 = 0x81;
            puVar29[1] = 0x5c;
          }
        }
LAB_004b0d80:
        puVar29 = puVar28 + 2;
        *puVar28 = 0x81;
        puVar28[1] = (char)iVar25;
        goto LAB_004b0ed4;
      }
      FUN_004b08bc();
    }
    break;
  case 3:
    *(int *)puVar26 = 2;
    goto LAB_004b0da0;
  case 4:
    *(int *)puVar26 = 1;
    *(byte *)((long)puVar26 + 4) = *(byte *)((long)puVar26 + 4) | 4;
LAB_004b0dc4:
    if ((int)puVar26[1] != 0) {
      *(byte *)((long)puVar26 + 4) =
           *(byte *)((long)puVar26 + 4) & 0xfe | *(byte *)((long)puVar26 + 4) & 1 ^ 1;
    }
LAB_004b0da0:
    if (param_3 != (byte *)0x0) break;
    *puVar28 = 0x88;
    goto LAB_004b0f10;
  case 5:
    if ((param_3 == (byte *)0x0) || ((int)puVar26[1] != 0)) {
      if (*(int *)((long)puVar26 + 0xc) == 0) {
        *(int *)puVar26 = 0;
        *(byte *)((long)puVar26 + 4) = *(byte *)((long)puVar26 + 4) & 0xfb;
      }
      bVar2 = false;
      iVar11 = 1;
      if (uVar10 == 0x22) goto LAB_004b0dc4;
      goto LAB_004b0da0;
    }
    *puVar28 = (char)puVar29;
    bVar2 = false;
    puVar28 = puVar28 + 1;
    break;
  case 6:
    if ((DAT_005292dc >> 3 & 1) == 0) {
      bVar6 = true;
LAB_004b14f0:
      lVar32 = *(long *)(lVar21 + 8);
      puVar29 = (undefined1 *)0x0;
      puVar28 = puVar28 + -lVar32;
      puVar4 = puVar3;
      if (puVar28 != (undefined1 *)0x0) {
        lVar1 = -((ulong)(puVar28 + 0x1e) & 0xfffffffffffffff0);
        puVar4 = puVar3 + lVar1;
        puVar29 = puVar3 + lVar1;
        FUN_00401d00((long)puVar3 + lVar1,lVar32,puVar28);
      }
      if (bVar6) {
        while( true ) {
          FUN_004b0814(DAT_005292d4,2);
          iVar25 = FUN_004b08e0();
          if (iVar25 == 0x60) break;
          if (iVar25 < 0x61) {
            if (iVar25 == 10) {
              FUN_004a7998();
              iVar25 = 10;
            }
            else if (iVar25 == 0x5c) {
              iVar25 = FUN_004ae1b0();
              if (((iVar25 - 0x5cU & 0xfffffffb) != 0 && iVar25 != 0x24) &&
                 ((*puVar26 & 0x400000000) == 0 || iVar25 != 0x22)) {
                lVar32 = FUN_004abc18(0x5c,lVar32);
              }
              if (0xff < iVar25) goto LAB_004b15d0;
            }
          }
          else if (iVar25 - 0x100U < 2) {
LAB_004b15d0:
            pcVar15 = "EOF in backquote substitution";
            goto LAB_004b0f4c;
          }
          lVar32 = FUN_004abc18(iVar25,lVar32);
        }
        lVar32 = FUN_004abc18(0,lVar32);
        if (lVar32 != *(long *)(lVar21 + 8)) {
          FUN_004a9330(lVar32 - *(long *)(lVar21 + 8));
          FUN_004a8748();
        }
      }
      ppppppppppplVar19 = local_38;
      pppppppppppplVar33 = &local_38;
      while (pppppppppppplVar18 = (long ************)ppppppppppplVar19,
            pppppppppppplVar18 != (long ************)0x0) {
        pppppppppppplVar33 = pppppppppppplVar18;
        ppppppppppplVar19 = *pppppppppppplVar18;
      }
      ppppppppppplVar19 = (long ***********)FUN_004aa4f4(0x10);
      uVar9 = DAT_005292bc;
      *pppppppppppplVar33 = ppppppppppplVar19;
      uVar23 = 0;
      if (bVar6) {
        DAT_005292bc = 0;
        uVar23 = uVar9;
      }
      pppppppppplVar20 = (long **********)FUN_004ae530(2);
      if (bVar6) {
        DAT_005292bc = uVar23;
      }
      else {
        iVar25 = FUN_004b187c();
        if (iVar25 != 10) {
          FUN_004ac9b0(10);
        }
      }
      (*pppppppppppplVar33)[1] = pppppppppplVar20;
      if (bVar6) {
        FUN_004a86c4();
        DAT_005292f0 = 0;
      }
      while (*(undefined1 **)(lVar21 + 0x18) <= puVar28) {
        FUN_004ab314();
      }
      puVar24 = *(undefined1 **)(lVar21 + 8);
      if (puVar29 != (undefined1 *)0x0) {
        lVar21 = FUN_00401d00(puVar24,puVar29,puVar28);
        puVar24 = puVar28 + lVar21;
      }
      *puVar24 = 0x84;
      puVar3 = puVar4;
      puVar28 = puVar24 + 1;
    }
    else {
      puVar29 = puVar28 + 1;
      *puVar28 = 0x60;
LAB_004b0ed4:
      iVar11 = 1;
      puVar28 = puVar29;
    }
    break;
  case 7:
    uVar10 = FUN_004b08e0();
    if (((DAT_005292dc & 8) != 0 || 0xff < (int)uVar10) ||
       ((((uVar10 != 0x28 && uVar10 != 0x7b) && uVar10 != 0x5f &&
         (0x19 < ((uVar10 | 0x20) - 0x61 & 0xff))) &&
        ((0x1f < uVar10 - 0x21 || ((0xc1ff920dU >> (ulong)(uVar10 - 0x21 & 0x1f) & 1) == 0)))))) {
      if ((int)*puVar26 == 1 || uVar10 != 0x27) {
        *puVar28 = 0x24;
        puVar28 = puVar28 + 1;
      }
      else {
        bVar2 = true;
      }
      FUN_004a79c0();
      break;
    }
    if (uVar10 != 0x28) {
      iVar25 = (int)*puVar26;
      bVar6 = uVar10 != 0x7b;
      *puVar28 = 0x82;
      uVar17 = *(undefined8 *)(lVar21 + 8);
      puVar29 = puVar28 + 2;
      if (!bVar6) {
        uVar10 = FUN_004b08e0();
      }
      uVar30 = (uint)bVar6;
      while ((uVar10 != 0x5f && (0x19 < ((uVar10 | 0x20) - 0x61 & 0xff)))) {
        if ((uVar10 - 0x30 & 0xff) < 10) goto LAB_004b1288;
        uVar12 = FUN_004b08e0();
        bVar6 = uVar10 != 0x23;
        uVar13 = uVar10;
        uVar10 = uVar12;
        if (uVar30 != 0 || bVar6) {
LAB_004b133c:
          if ((0x1f < uVar13 - 0x21) || ((0xc1ff920dU >> (ulong)(uVar13 - 0x21 & 0x1f) & 1) == 0)) {
            if (uVar30 == 10) {
              uVar30 = 0;
            }
            goto LAB_004b1438;
          }
          puVar29 = puVar28 + 3;
          puVar28[2] = (char)uVar13;
          goto LAB_004b136c;
        }
        if (((uVar12 != 0x5f) && (9 < (byte)((byte)uVar12 - 0x30))) &&
           (0x19 < (byte)(((byte)uVar12 | 0x20) + 0x9f))) {
          iVar27 = FUN_004b08e0();
          if (uVar12 == 0x7d || iVar27 != 0x7d) {
            FUN_004a79c0();
            uVar30 = 0;
            uVar13 = 0x23;
          }
          else {
            uVar10 = 0x7d;
            uVar30 = 10;
            uVar13 = uVar12;
          }
          goto LAB_004b133c;
        }
        uVar30 = 10;
      }
      do {
        do {
          puVar29 = (undefined1 *)FUN_004abc18(uVar10,puVar29);
          uVar10 = FUN_004b08e0();
        } while (uVar10 == 0x5f);
      } while ((((uVar10 & 0xff) - 0x30 & 0xff) < 10) ||
              (((uVar10 & 0xff | 0x20) - 0x61 & 0xff) < 0x1a));
      goto LAB_004b136c;
    }
    iVar25 = FUN_004b08e0();
    if (iVar25 != 0x28) {
      FUN_004a79c0();
      bVar6 = false;
      goto LAB_004b14f0;
    }
    puVar22 = (ulong *)puVar26[3];
    puVar29 = puVar3;
    if (puVar22 == (ulong *)0x0) {
      puVar29 = puVar3 + -0x40;
      puVar22 = (ulong *)(puVar3 + -0x40);
    }
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22[4] = (ulong)puVar26;
    *(int *)puVar22 = 3;
    puVar22[2] = 0;
    puVar22[3] = 0;
    puVar26[3] = (ulong)puVar22;
    *(byte *)((long)puVar22 + 4) = *(byte *)((long)puVar22 + 4) | 4;
    *puVar28 = 0x86;
    puVar3 = puVar29;
    puVar26 = puVar22;
    goto LAB_004b0f10;
  case 8:
    if (((*(byte *)((long)puVar26 + 4) & 1) == 0) && (0 < (int)puVar26[1])) {
      iVar25 = (int)puVar26[1] + -1;
      *(int *)(puVar26 + 1) = iVar25;
      if ((iVar25 == 0) && ((*(byte *)((long)puVar26 + 4) >> 1 & 1) != 0)) {
        uVar10 = 0x83;
        puVar26 = (ulong *)puVar26[4];
      }
      else {
        uVar10 = 0x83;
        if (0 < *(int *)((long)puVar26 + 0xc)) {
          *(int *)((long)puVar26 + 0xc) = *(int *)((long)puVar26 + 0xc) + -1;
        }
      }
    }
    goto switchD_004b0b1c_caseD_0;
  case 9:
    iVar25 = (int)puVar26[2] + 1;
LAB_004b0e94:
    *(int *)(puVar26 + 2) = iVar25;
    goto switchD_004b0b1c_caseD_0;
  case 10:
    if (0 < (int)puVar26[2]) {
      iVar25 = (int)puVar26[2] + -1;
      goto LAB_004b0e94;
    }
    iVar25 = FUN_004b08e0();
    if (iVar25 == 0x29) {
      uVar10 = 0x87;
      puVar26 = (ulong *)puVar26[4];
    }
    else {
      FUN_004a79c0();
    }
    goto switchD_004b0b1c_caseD_0;
  case 0xb:
    goto switchD_004b0b1c_caseD_b;
  case 0xc:
    if (uVar10 == 0x5c && bVar2) {
      uVar10 = FUN_004ae1b0();
      cVar7 = (char)uVar10;
      local_30 = (char *)FUN_00401f70("nrbtfavx\\01234567",uVar10);
      if (local_30 == (char *)0x0) {
        if (uVar10 != 0x27 && uVar10 != 0x22) {
LAB_004b0c68:
          uVar10 = uVar10 | 0x100;
        }
      }
      else {
        local_40 = cVar7;
        local_30 = &local_40;
        if ((byte)(cVar7 - 0x30U) < 8) {
          iVar25 = 3;
          do {
            cVar7 = FUN_004ae1b0();
            pcVar15 = local_30 + 1;
            local_30 = local_30 + 1;
            *pcVar15 = cVar7;
            if (7 < (byte)(cVar7 - 0x30U)) break;
            iVar25 = iVar25 + -1;
          } while (iVar25 != 0);
          FUN_004a79c0();
        }
        else if (uVar10 == 0x78) {
          iVar25 = 3;
          do {
            bVar8 = FUN_004ae1b0();
            pbVar31 = (byte *)(local_30 + 1);
            local_30 = local_30 + 1;
            *pbVar31 = bVar8;
            if ((9 < (byte)(bVar8 - 0x30)) && (5 < (byte)((bVar8 | 0x20) + 0x9f)))
            goto LAB_004b0c24;
            iVar25 = iVar25 + -1;
          } while (iVar25 != 0);
          iVar25 = 0;
LAB_004b0c24:
          FUN_004a79c0();
          if (iVar25 == 3) goto LAB_004b0c68;
        }
        else {
          local_30 = local_3f;
        }
        *local_30 = '\0';
        local_30 = &local_40;
        uVar10 = FUN_004c96e4();
        uVar10 = uVar10 & 0xff;
      }
      if (uVar10 == 0) break;
      if ((uVar10 >> 8 & 1) != 0) {
        uVar10 = uVar10 & 0xff;
        if ((param_3 == (byte *)0x0) ||
           (puVar29 = puVar28, (*(byte *)((long)puVar26 + 4) >> 2 & 1) != 0)) {
          puVar29 = puVar28 + 1;
          *puVar28 = 0x81;
        }
        puVar28 = puVar29 + 1;
        *puVar29 = 0x5c;
      }
    }
    if (((param_3 == (byte *)0x0) || ((*(byte *)((long)puVar26 + 4) >> 2 & 1) != 0)) ||
       ((int)puVar26[1] != 0)) {
      *puVar28 = 0x81;
      puVar28 = puVar28 + 1;
    }
switchD_004b0b1c_caseD_0:
    *puVar28 = (char)uVar10;
LAB_004b0f10:
    puVar28 = puVar28 + 1;
    break;
  default:
    if ((int)puVar26[1] == 0) {
      if (uVar10 == 0x26) {
        iVar25 = FUN_004ae1b0();
        uVar10 = 0x26;
        if (iVar25 == 0x3e) {
          uVar10 = 0x13e;
        }
        puVar29 = (undefined1 *)(ulong)uVar10;
        FUN_004a79c0();
      }
      goto switchD_004b0b1c_caseD_b;
    }
    if (uVar10 != 0x101) goto switchD_004b0b1c_caseD_0;
    break;
  case 0xe:
    break;
  }
  goto switchD_004b0b1c_caseD_e;
LAB_004b1288:
  do {
    puVar29 = (undefined1 *)FUN_004abc18(uVar10,puVar29);
    uVar10 = FUN_004b08e0();
  } while ((uVar10 - 0x30 & 0xff) < 10);
LAB_004b136c:
  if (uVar10 == 0x7d || uVar30 != 10) {
    if (uVar30 != 0) goto LAB_004b1438;
    if (uVar10 == 0x25) {
      uVar30 = 6;
LAB_004b13fc:
      uVar13 = FUN_004b08e0();
      if (uVar10 == uVar13) {
        uVar30 = uVar30 + 1;
      }
      else {
        FUN_004a79c0();
      }
LAB_004b1738:
      iVar25 = 0;
      goto LAB_004b1444;
    }
    if ((int)uVar10 < 0x26) {
      if (uVar10 != 0x23) goto LAB_004b13cc;
      uVar30 = 8;
      goto LAB_004b13fc;
    }
    if (uVar10 == 0x2f) {
      iVar25 = FUN_004b08e0();
      if (iVar25 != 0x2f) {
        iVar25 = 0;
        uVar30 = 0xd;
        goto LAB_004b1438;
      }
      uVar30 = 0xe;
      goto LAB_004b1738;
    }
    if (uVar10 == 0x3a) {
      uVar10 = FUN_004b08e0();
      lVar21 = FUN_00401f70("}-+?=",uVar10);
      if (lVar21 != 0) {
        uVar30 = 0x10;
        goto LAB_004b13cc;
      }
      FUN_004a79c0();
      uVar30 = 0xc;
    }
    else {
LAB_004b13cc:
      lVar21 = FUN_00401f70("}-+?=",uVar10);
      if (lVar21 != 0) {
        uVar30 = (int)lVar21 - 0x50c6b2U & 0xff | uVar30;
      }
    }
  }
  else {
    uVar30 = 10;
LAB_004b1438:
    FUN_004a79c0();
  }
  if (iVar25 == 3) {
    iVar25 = 1;
  }
LAB_004b1444:
  puVar4 = puVar3;
  puVar22 = puVar26;
  if (((iVar25 != (int)*puVar26) || ((*puVar26 & 0x100000000) != 0)) && (uVar30 != 1)) {
    puVar22 = (ulong *)puVar26[3];
    if (puVar22 == (ulong *)0x0) {
      puVar4 = puVar3 + -0x40;
      puVar22 = (ulong *)(puVar3 + -0x40);
    }
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22[4] = (ulong)puVar26;
    puVar22[2] = 0;
    puVar22[3] = 0;
    *(int *)puVar22 = iVar25;
    puVar26[3] = (ulong)puVar22;
    *(byte *)((long)puVar22 + 4) =
         *(byte *)((long)puVar22 + 4) & 0xf8 |
         *(byte *)((long)puVar22 + 4) & 3 | 2 | (iVar25 != 0) << 2;
  }
  *(char *)(*(long *)(DAT_00529368 + 8) + (long)(((int)puVar28 + 1) - (int)uVar17)) = (char)uVar30;
  if ((uVar30 != 1) &&
     (*(int *)(puVar22 + 1) = (int)puVar22[1] + 1, (*(byte *)((long)puVar22 + 4) >> 2 & 1) != 0)) {
    *(int *)((long)puVar22 + 0xc) = *(int *)((long)puVar22 + 0xc) + 1;
  }
  puVar28 = (undefined1 *)FUN_004abc18(0x3d,puVar29);
  puVar3 = puVar4;
  puVar26 = puVar22;
switchD_004b0b1c_caseD_e:
  uVar14 = FUN_004ae1b0();
  puVar29 = (undefined1 *)(uVar14 & 0xffffffff);
  goto LAB_004b0acc;
switchD_004b0b1c_caseD_1:
  if (((int)uVar14 == 0) && ((int)puVar26[1] == 0)) goto switchD_004b0b1c_caseD_b;
  *puVar28 = (char)puVar29;
  puVar28 = puVar28 + 1;
  FUN_004b08bc();
  param_1 = FUN_004ae1b0();
  goto LAB_004b09b4;
switchD_004b0b1c_caseD_b:
  if ((int)*puVar26 == 3) {
    pcVar15 = "missing \'))\'";
  }
  else {
    if (param_3 != (byte *)0x0 || (int)*puVar26 == 0) goto LAB_004b0f50;
    pcVar15 = "unterminated quoted string";
  }
LAB_004b0f4c:
  while( true ) {
    FUN_004a956c(pcVar15);
LAB_004b0f50:
    if ((int)puVar26[1] == 0) break;
    pcVar15 = "missing \'}\'";
  }
  *puVar28 = 0;
  pcVar15 = *(char **)(lVar21 + 8);
  if (param_3 != (byte *)0x0) {
LAB_004b0fa0:
    DAT_00526e68 = (long *******)local_38;
    DAT_005292fc = iVar11;
    FUN_004a9330(puVar28 + (1 - (long)pcVar15));
    DAT_00526d90 = pcVar15;
    DAT_005292d8 = 3;
    return;
  }
  uVar10 = (uint)puVar29;
  if ((((uVar10 & 0xfffffffd) != 0x3c && uVar10 != 0x13e) || (iVar11 != 0)) ||
     (iVar25 = FUN_004a76c0(pcVar15), iVar25 == 0)) {
    FUN_004a79c0();
    goto LAB_004b0fa0;
  }
  iVar11 = -1;
  if (*pcVar15 != '\0') {
    iVar11 = FUN_00419e48(pcVar15);
  }
  puVar16 = (undefined4 *)FUN_004aa4f4(0x28);
  if (uVar10 == 0x3e) {
    puVar16[4] = 1;
    iVar25 = FUN_004b08e0();
    if (iVar25 == 0x3e) {
      uVar9 = 0x15;
    }
    else if (iVar25 == 0x7c) {
      uVar9 = 0x12;
    }
    else {
      if (iVar25 != 0x26) {
        uVar9 = 0x10;
LAB_004b10d0:
        *puVar16 = uVar9;
        goto LAB_004b10d4;
      }
      uVar9 = 0x16;
    }
  }
  else if (uVar10 == 0x13e) {
    puVar16[4] = 1;
    FUN_004ae1b0();
    uVar9 = 0x11;
  }
  else {
    iVar25 = FUN_004b08e0();
    if (iVar25 == 0x3c) {
      puVar16 = (undefined4 *)FUN_004aa4f4(0x20);
      *puVar16 = 0x18;
      DAT_00526e58 = FUN_004aa4f4(0x20);
      *(undefined4 **)(DAT_00526e58 + 8) = puVar16;
      iVar25 = FUN_004b08e0();
      if (iVar25 == 0x2d) {
        *(undefined4 *)(DAT_00526e58 + 0x18) = 1;
        goto LAB_004b10d8;
      }
LAB_004b10d4:
      FUN_004a79c0();
      goto LAB_004b10d8;
    }
    if (iVar25 == 0x3e) {
      uVar9 = 0x14;
    }
    else {
      if (iVar25 != 0x26) {
        uVar9 = 0x13;
        goto LAB_004b10d0;
      }
      uVar9 = 0x17;
    }
  }
  *puVar16 = uVar9;
LAB_004b10d8:
  if (-1 < iVar11) {
    puVar16[4] = iVar11;
  }
  DAT_00526e38 = puVar16;
  DAT_005292d8 = 2;
  return;
}

