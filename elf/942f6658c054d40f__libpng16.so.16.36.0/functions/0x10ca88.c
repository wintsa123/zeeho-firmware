// 功能：功能未能确认；可见对 memcmp、png_set_background_fixed 的调用。
// rea decompile_all
// name: FUN_0010ca88
// address: 0x10ca88
// body: available
// range: 0x10ca88-0x10d81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10caf8 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010ca88(long *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  long lVar28;
  int iVar29;
  ulong uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint local_1c;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar12 = (undefined8 *)*param_1;
  lVar23 = *(long *)*puVar12;
  uVar7 = *(uint *)((long)puVar12 + 0x14);
  bVar1 = *(byte *)(lVar23 + 0x2df);
  iVar25 = (uVar7 >> 2 & 1) + 1;
  if ((((bVar1 >> 2 & 1) == 0) && (*(short *)(lVar23 + 0x2d8) == 0)) || ((uVar7 & 1) != 0)) {
    if (iVar25 == 2) {
      uVar27 = 0xffff;
    }
    else {
      uVar27 = 0xff;
    }
    uVar13 = uVar27;
    uVar30 = uVar27;
  }
  else if (iVar25 == 2) {
    uVar27 = 0;
    uVar13 = 0;
    uVar30 = 0;
  }
  else {
    pbVar17 = (byte *)param_1[4];
    if (pbVar17 == (byte *)0x0) {
      pcVar18 = "background color must be supplied to remove alpha/transparency";
      goto LAB_0010caf4;
    }
    uVar30 = (ulong)pbVar17[1];
    if ((uVar7 >> 1 & 1) == 0) {
      uVar27 = uVar30;
      uVar13 = uVar30;
    }
    else {
      uVar27 = (ulong)*pbVar17;
      uVar13 = (ulong)pbVar17[2];
    }
  }
  uVar16 = (uint)uVar27;
  uVar11 = (uint)uVar13;
  uVar21 = (uint)uVar30;
  if ((*(ushort *)(lVar23 + 0x55a) & 1) == 0) {
    if ((*(char *)(lVar23 + 0x2e0) == '\x10') && ((*(uint *)(puVar12 + 3) >> 2 & 1) == 0)) {
      uVar8 = 100000;
    }
    else {
      uVar8 = 0xb18f;
    }
    *(undefined4 *)(lVar23 + 0x510) = uVar8;
    *(ushort *)(lVar23 + 0x55a) = *(ushort *)(lVar23 + 0x55a) | 1;
  }
  switch(bVar1) {
  case 0:
    if (8 < *(byte *)(lVar23 + 0x2e0)) {
      if (*(uint *)((long)puVar12 + 0x1c) < 0x100) {
        pcVar18 = "gray[16] color-map: too few entries";
        goto LAB_0010caf4;
      }
      uVar5 = FUN_0010c84c(param_1);
      if (*(short *)(lVar23 + 0x2d8) != 0) {
        if ((uVar7 & 1) == 0) {
          if (uVar16 == uVar21 && uVar21 == uVar11) {
            if (iVar25 == 2) {
              uVar16 = uVar21 * 0xff >> 0xf;
              goto LAB_0010ccf0;
            }
            goto LAB_0010cd38;
          }
          uVar8 = 0xff;
          if (iVar25 == 2) {
            uVar8 = 0xffff;
          }
        }
        else {
          uVar8 = 0;
        }
        uVar7 = 0xfe;
        uVar33 = 1;
        uVar31 = 2;
        FUN_0010c32c(param_1,0xfe,uVar27,uVar30,uVar13,uVar8,iVar25);
        goto LAB_0010cda8;
      }
      uVar7 = 0x100;
      uVar31 = 0;
      goto LAB_0010ce18;
    }
    uVar16 = 1 << (ulong)(*(byte *)(lVar23 + 0x2e0) & 0x1f);
    if (*(uint *)((long)puVar12 + 0x1c) < uVar16) {
      pcVar18 = "gray[8] color-map: too few entries";
      goto LAB_0010caf4;
    }
    uVar21 = 0;
    if (uVar16 - 1 != 0) {
      uVar21 = 0xff / (uVar16 - 1);
    }
    if (*(short *)(lVar23 + 0x2d8) == 0) {
      uVar8 = 0;
      uVar11 = 0x100;
    }
    else {
      uVar11 = (uint)*(ushort *)(lVar23 + 0x370);
      if ((uVar7 & 1) == 0) {
        uVar8 = 0xff;
        if (iVar25 == 2) {
          uVar8 = 0xffff;
        }
      }
      else {
        uVar8 = 0;
      }
    }
    uVar19 = 0;
    uVar5 = 0;
    do {
      if (uVar11 == uVar5) {
        uVar20 = uVar27;
        uVar22 = uVar30;
        uVar14 = uVar13;
        uVar7 = uVar11;
        iVar6 = iVar25;
        uVar9 = uVar8;
      }
      else {
        uVar20 = uVar19;
        uVar22 = uVar19;
        uVar14 = uVar19;
        uVar7 = uVar5;
        iVar6 = 3;
        uVar9 = 0xff;
      }
      FUN_0010c32c(param_1,uVar7,uVar20,uVar22,uVar14,uVar9,iVar6);
      uVar5 = uVar5 + 1;
      uVar19 = (ulong)((int)uVar19 + uVar21);
    } while (uVar16 != uVar5);
    goto LAB_0010cc48;
  default:
    pcVar18 = "invalid PNG color type";
    goto LAB_0010caf4;
  case 2:
  case 6:
    if ((uVar7 >> 1 & 1) != 0) {
      uVar31 = *(uint *)((long)puVar12 + 0x1c);
      if ((bVar1 == 6) || (*(short *)(lVar23 + 0x2d8) != 0)) {
        uVar33 = uVar7 & 1;
        if ((uVar7 & 1) == 0) {
          iVar6 = (uVar7 & 3) + 1;
          uVar5 = iVar6 + (uVar7 >> 2 & 1) * iVar6;
          if (uVar31 < 0xf4) {
            pcVar18 = "rgb-alpha color-map: too few entries";
            goto LAB_0010caf4;
          }
          uVar7 = FUN_0010c89c(param_1);
          FUN_0010c32c(param_1,uVar7,uVar27,uVar30,uVar13,0,iVar25);
          uVar31 = uVar21;
          if (iVar25 == 2) {
            uVar19 = (ulong)(uVar16 * 0xff >> 0xf);
            uVar16 = (uint)*(ushort *)(&DAT_0012053c + uVar19 * 2) +
                     ((uVar16 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar19] >> 0xc) >> 8 &
                     0xff;
            uVar20 = (ulong)(uVar21 * 0xff >> 0xf);
            uVar19 = (ulong)(uVar11 * 0xff >> 0xf);
            uVar21 = (uint)*(ushort *)(&DAT_0012053c + uVar20 * 2) +
                     ((uVar21 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar20] >> 0xc) >> 8 &
                     0xff;
            uVar31 = (uint)*(ushort *)(&DAT_0012053c + uVar19 * 2) +
                     ((uVar11 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar19] >> 0xc) >> 8 &
                     0xff;
          }
          iVar6 = memcmp((void *)(param_1[3] + (ulong)(uVar5 * uVar7)),
                         (void *)(param_1[3] +
                                 (ulong)(((uVar31 * 5 + 0x82 >> 8) +
                                          ((uVar21 * 5 + 0x82 >> 8) + (uVar16 * 5 + 0x82 >> 8) * 6)
                                          * 6 & 0xff) * uVar5)),(ulong)uVar5);
          if (iVar6 == 0) {
            local_c = (undefined2)uVar30;
            local_10[0] = 0;
            local_e = (undefined2)uVar27;
            local_a = (undefined2)uVar13;
            local_8 = local_c;
            png_set_background_fixed(lVar23,local_10,1,0,0);
            uVar5 = uVar7;
            goto LAB_0010d5b8;
          }
          uVar16 = 0;
          uVar5 = uVar7 + 10;
          while( true ) {
            uVar21 = uVar5 - 9;
            uVar11 = 0;
            do {
              uVar31 = uVar21 + 3;
              uVar33 = 0;
              uVar32 = uVar21;
              do {
                uVar21 = uVar32 + 1;
                uVar8 = FUN_0010c9e0(param_1,uVar16,1,0x80,uVar27,iVar25);
                uVar9 = FUN_0010c9e0(param_1,uVar11,1,0x80,uVar30,iVar25);
                uVar10 = FUN_0010c9e0(param_1,uVar33,1,0x80,uVar13,iVar25);
                FUN_0010c32c(param_1,uVar32,uVar8,uVar9,uVar10,0,iVar25);
                uVar33 = uVar33 << 1 | 0x7f;
                uVar32 = uVar21;
              } while (uVar21 != uVar31);
              uVar11 = uVar11 << 1 | 0x7f;
            } while (uVar5 != uVar21);
            uVar16 = uVar16 << 1 | 0x7f;
            if (uVar7 + 0x25 == uVar5 + 9) break;
            uVar5 = uVar5 + 9;
          }
          uVar33 = 1;
        }
        else {
          if (uVar31 < 0xf4) {
            pcVar18 = "rgb+alpha color-map: too few entries";
            goto LAB_0010caf4;
          }
          uVar7 = FUN_0010c89c(param_1);
          uVar16 = 0;
          FUN_0010c32c(param_1,uVar7,0xff,0xff,0xff,0,1);
          uVar5 = uVar7 + 10;
          while( true ) {
            uVar21 = uVar5 - 9;
            uVar11 = 0;
            do {
              uVar31 = uVar21 + 3;
              uVar32 = 0;
              uVar15 = uVar21;
              do {
                uVar21 = uVar15 + 1;
                FUN_0010c32c(param_1,uVar15,uVar16,uVar11,uVar32,0x80,1);
                uVar32 = uVar32 << 1 | 0x7f;
                uVar15 = uVar21;
              } while (uVar21 != uVar31);
              uVar11 = uVar11 << 1 | 0x7f;
            } while (uVar5 != uVar21);
            uVar16 = uVar16 << 1 | 0x7f;
            if (uVar7 + 0x25 == uVar5 + 9) break;
            uVar5 = uVar5 + 9;
          }
        }
        uVar31 = 4;
        goto LAB_0010cda8;
      }
      if (uVar31 < 0xd8) {
        pcVar18 = "rgb color-map: too few entries";
        goto LAB_0010caf4;
      }
      uVar5 = FUN_0010c89c(param_1);
LAB_0010d5b8:
      uVar7 = 0x100;
      uVar31 = 3;
      goto LAB_0010ce18;
    }
    png_set_rgb_to_gray_fixed(lVar23,1,0xffffffff);
    if (((*(char *)(lVar23 + 0x2df) == '\x06') || (*(short *)(lVar23 + 0x2d8) != 0)) &&
       (uVar31 = uVar7 & 1, (uVar7 & 1) != 0)) {
      if (*(uint *)((long)puVar12 + 0x1c) < 0x100) {
        pcVar18 = "rgb[ga] color-map: too few entries";
        goto LAB_0010caf4;
      }
      uVar5 = FUN_0010c778(param_1);
      uVar7 = 0xe7;
      uVar33 = uVar31;
LAB_0010cda8:
      if ((*(short *)(lVar23 + 0x2d8) != 0) && ((*(byte *)(lVar23 + 0x2df) >> 2 & 1) == 0)) {
        png_set_tRNS_to_alpha(lVar23);
      }
    }
    else {
      if (*(uint *)((long)puVar12 + 0x1c) < 0x100) {
        pcVar18 = "rgb[gray] color-map: too few entries";
        goto LAB_0010caf4;
      }
      if (((*(char *)(lVar23 + 0x2df) == '\x06') || (*(short *)(lVar23 + 0x2d8) != 0)) &&
         (iVar6 = FUN_0010c284(*(undefined4 *)(lVar23 + 0x510)), iVar6 != 0)) {
        iVar6 = 0;
        do {
          iVar24 = iVar6 + 1;
          FUN_0010c32c(param_1,iVar6,iVar6,iVar6,iVar6,0xff,3);
          iVar6 = iVar24;
        } while (iVar24 != 0x100);
        uVar33 = 3;
        uVar5 = 0x100;
      }
      else {
        uVar33 = 1;
        uVar5 = FUN_0010c84c(param_1);
      }
      if ((*(char *)(lVar23 + 0x2df) == '\x06') || (*(short *)(lVar23 + 0x2d8) != 0)) {
        if (uVar33 == 3) {
          if (iVar25 == 1) {
            uVar27 = (ulong)(ushort)(&DAT_0012093c)[uVar30];
          }
          else {
            uVar27 = uVar30;
          }
          uVar7 = FUN_00108cc0(uVar27,*(undefined4 *)(lVar23 + 0x510));
          uVar27 = (ulong)((uVar7 & 0xffff) * 0xff + 0x807f >> 0x10);
LAB_0010d198:
          FUN_0010c32c(param_1,uVar27,uVar30,uVar30,uVar30,0,iVar25);
          uVar30 = uVar27;
        }
        else if (iVar25 == 2) {
          uVar27 = (ulong)(uVar21 * 0xff >> 0xf);
          uVar27 = (ulong)((uint)*(ushort *)(&DAT_0012053c + uVar27 * 2) +
                           ((uVar21 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar27] >> 0xc)
                          >> 8) & 0xff;
          goto LAB_0010d198;
        }
        local_10[0] = 0;
        local_e = (undefined2)uVar30;
        uVar7 = 0x100;
        local_c = local_e;
        local_a = local_e;
        local_8 = local_e;
        png_set_background_fixed(lVar23,local_10,1,0,0);
        uVar31 = 0;
        goto LAB_0010cda8;
      }
      uVar7 = 0x100;
      uVar31 = 0;
    }
    if (uVar33 == 1) goto LAB_0010ce18;
    if (uVar33 != 3) {
      pcVar18 = "bad data option (internal error)";
      goto LAB_0010caf4;
    }
    break;
  case 3:
    local_1c = (uint)*(ushort *)(lVar23 + 0x2d8);
    pbVar17 = *(byte **)(lVar23 + 0x2c8);
    if (local_1c == 0) {
      lVar28 = 0;
      uVar7 = 0;
    }
    else {
      lVar28 = *(long *)(lVar23 + 0x360);
      if (lVar28 == 0) {
        uVar7 = 0;
        local_1c = 0;
      }
      else {
        uVar7 = ~uVar7 & 1;
      }
    }
    uVar5 = (uint)*(ushort *)(lVar23 + 0x2d0);
    if (0x100 < *(ushort *)(lVar23 + 0x2d0)) {
      uVar5 = 0x100;
    }
    if (*(uint *)((long)puVar12 + 0x1c) < uVar5) {
      pcVar18 = "palette color-map: too few entries";
      goto LAB_0010caf4;
    }
    for (uVar19 = 0; uVar16 = (uint)uVar19, uVar16 < uVar5; uVar19 = uVar19 + 1) {
      if (((uVar16 < local_1c & uVar7) == 0) || (cVar2 = *(char *)(lVar28 + uVar19), cVar2 == -1)) {
        uVar20 = (ulong)*pbVar17;
        uVar22 = (ulong)pbVar17[1];
        uVar14 = (ulong)pbVar17[2];
        if (uVar16 < local_1c) {
          uVar16 = (uint)*(byte *)(lVar28 + uVar19);
        }
        else {
          uVar16 = 0xff;
        }
        iVar6 = 3;
      }
      else {
        if (cVar2 == '\0') {
          uVar16 = 0;
          uVar20 = uVar27;
          uVar22 = uVar30;
          uVar14 = uVar13;
        }
        else {
          uVar21 = FUN_0010c9e0(param_1,*pbVar17,3,cVar2,uVar27,iVar25);
          uVar11 = FUN_0010c9e0(param_1,pbVar17[1],3,*(undefined1 *)(lVar28 + uVar19),uVar30,iVar25)
          ;
          uVar14 = FUN_0010c9e0(param_1,pbVar17[2],3,*(undefined1 *)(lVar28 + uVar19),uVar13,iVar25)
          ;
          uVar14 = uVar14 & 0xffffffff;
          uVar16 = (uint)*(byte *)(lVar28 + uVar19) * 0x101;
          uVar20 = (ulong)uVar21;
          if (iVar25 != 2) {
            uVar16 = (uint)*(byte *)(lVar28 + uVar19);
          }
          uVar22 = (ulong)uVar11;
        }
        iVar6 = iVar25;
      }
      FUN_0010c32c(param_1,uVar19 & 0xffffffff,uVar20,uVar22,uVar14,uVar16,iVar6);
      pbVar17 = pbVar17 + 3;
    }
LAB_0010cc48:
    if (*(byte *)(lVar23 + 0x2e0) < 8) {
      png_set_packing(lVar23);
    }
    uVar7 = 0x100;
    uVar31 = 0;
    break;
  case 4:
    uVar31 = uVar7 & 1;
    uVar5 = *(uint *)((long)puVar12 + 0x1c);
    if ((uVar7 & 1) == 0) {
      if (((uVar7 >> 1 & 1) == 0) || (uVar16 == uVar21 && uVar21 == uVar11)) {
        if (uVar5 < 0x100) {
          pcVar18 = "gray-alpha color-map: too few entries";
          goto LAB_0010caf4;
        }
        uVar5 = FUN_0010c84c(param_1);
        if (iVar25 == 2) {
          uVar16 = uVar21 * 0xff >> 0xf;
LAB_0010ccf0:
          uVar27 = (ulong)((uint)*(ushort *)(&DAT_0012053c + (ulong)uVar16 * 2) +
                           ((uVar21 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0012033c)[uVar16] >> 0xc)
                          >> 8) & 0xff;
          FUN_0010c32c(param_1,uVar27,uVar30,uVar30,uVar30,0xffff,iVar25);
          uVar30 = uVar27;
        }
LAB_0010cd38:
        uVar31 = uVar7 & 1;
        local_10[0] = 0;
        local_e = (undefined2)uVar30;
        uVar7 = 0x100;
        local_c = local_e;
        local_a = local_e;
        local_8 = local_e;
        png_set_background_fixed(lVar23,local_10,1,0,0);
      }
      else {
        iVar6 = 0;
        if (uVar5 < 0x100) {
          pcVar18 = "ga-alpha color-map: too few entries";
          goto LAB_0010caf4;
        }
        do {
          iVar24 = iVar6 + 1;
          uVar7 = (iVar6 * 0x100 + 0x73U) / 0xe7;
          FUN_0010c32c(param_1,iVar6,uVar7,uVar7,uVar7,0xff,1);
          iVar6 = iVar24;
        } while (iVar24 != 0xe7);
        uVar8 = 0xff;
        if (iVar25 == 2) {
          uVar8 = 0xffff;
        }
        FUN_0010c32c(param_1,0xe7,uVar27,uVar30,uVar13,uVar8,iVar25);
        if (iVar25 == 1) {
          uVar16 = (uint)(ushort)(&DAT_0012093c)[uVar27];
          uVar21 = (uint)(ushort)(&DAT_0012093c)[uVar30];
          uVar11 = (uint)(ushort)(&DAT_0012093c)[uVar13];
        }
        iVar25 = 1;
        iVar24 = uVar21 * 0xcc;
        iVar6 = uVar16 * 0xcc;
        iVar29 = uVar11 * 0xcc;
        do {
          lVar28 = 0;
          do {
            iVar3 = (uint)(ushort)(&DAT_0012093c)[lVar28 * 0x33] * iVar25 * 0x33;
            uVar30 = (ulong)((uint)(iVar3 + iVar24) >> 0xf);
            uVar27 = (ulong)((uint)(iVar3 + iVar29) >> 0xf);
            uVar13 = (ulong)((uint)(iVar3 + iVar6) >> 0xf);
            iVar26 = (int)lVar28;
            lVar28 = lVar28 + 1;
            FUN_0010c32c(param_1,iVar25 * 6 + 0xe2 + iVar26,
                         (uint)*(ushort *)(&DAT_0012053c + uVar13 * 2) +
                         ((iVar3 + iVar6 & 0x7fffU) * (uint)(byte)(&DAT_0012033c)[uVar13] >> 0xc) >>
                         8 & 0xff,(uint)*(ushort *)(&DAT_0012053c + uVar30 * 2) +
                                  ((iVar3 + iVar24 & 0x7fffU) * (uint)(byte)(&DAT_0012033c)[uVar30]
                                  >> 0xc) >> 8 & 0xff,
                         (uint)*(ushort *)(&DAT_0012053c + uVar27 * 2) +
                         ((iVar3 + iVar29 & 0x7fffU) * (uint)(byte)(&DAT_0012033c)[uVar27] >> 0xc)
                         >> 8 & 0xff,0xff,1);
          } while (lVar28 != 6);
          iVar25 = iVar25 + 1;
          iVar6 = iVar6 + uVar16 * -0x33;
          iVar24 = iVar24 + uVar21 * -0x33;
          iVar29 = iVar29 + uVar11 * -0x33;
        } while (iVar25 != 5);
        uVar31 = 1;
        uVar5 = 0x100;
        uVar7 = 0xe7;
      }
    }
    else {
      if (uVar5 < 0x100) {
        pcVar18 = "gray+alpha color-map: too few entries";
        goto LAB_0010caf4;
      }
      uVar5 = FUN_0010c778(param_1);
      uVar7 = 0xe7;
    }
LAB_0010ce18:
    png_set_alpha_mode_fixed(lVar23,0,220000);
  }
  if (8 < *(byte *)(lVar23 + 0x2e0)) {
    png_set_scale_16(lVar23);
  }
  if ((0x100 < uVar5) || (*(uint *)((long)puVar12 + 0x1c) < uVar5)) {
    pcVar18 = "color map overflow (BAD internal error)";
    goto LAB_0010caf4;
  }
  *(uint *)((long)puVar12 + 0x1c) = uVar5;
  switch(uVar31) {
  case 1:
    bVar4 = uVar7 == 0xe7;
    break;
  case 2:
    if ((uVar7 == 0xfe && uVar7 <= uVar5) && (uVar7 != 0xfe || uVar5 != uVar7)) goto LAB_0010d7bc;
    goto LAB_0010d7ec;
  default:
    bVar4 = uVar7 == 0x100;
    break;
  case 4:
    bVar4 = uVar7 == 0xd8;
  }
  if (bVar4) {
LAB_0010d7bc:
    *(uint *)(param_1 + 9) = uVar31;
    return 1;
  }
LAB_0010d7ec:
  pcVar18 = "bad background index (internal error)";
LAB_0010caf4:
                    /* WARNING: Subroutine does not return */
  png_error(lVar23,pcVar18);
}

