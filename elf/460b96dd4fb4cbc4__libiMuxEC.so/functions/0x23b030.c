// 功能：功能未能确认；可见对 __ctype_b_loc、strlen 的调用。
// rea decompile_all
// name: FUN_0023b030
// address: 0x23b030
// body: available
// range: 0x23b030-0x23c52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0023b030(long *param_1,long *param_2,ulong *param_3,long *param_4,uint *param_5,byte *param_6,
            undefined8 *param_7)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  ushort **ppuVar12;
  size_t sVar13;
  double *pdVar14;
  long lVar15;
  double *pdVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  uint uVar21;
  uint uVar22;
  double *pdVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  char *__s;
  uint uVar29;
  int iVar30;
  double dVar31;
  double *local_98;
  undefined8 local_38;
  char local_30 [23];
  char acStack_19 [25];
  
  lVar9 = param_7[2];
  iVar24 = *(int *)(param_7 + 3);
  iVar30 = *(int *)((long)param_7 + 0x1c);
  pdVar16 = (double *)*param_7;
  lVar10 = param_7[1];
  uVar28 = (ulong)*param_6;
  uVar26 = 0;
  uVar22 = 0xffffffff;
  uVar29 = 0;
  uVar21 = 0;
  local_38 = 0;
  pdVar23 = (double *)(param_6 + 1);
LAB_0023b0d4:
  uVar25 = (uint)uVar28;
  if (uVar25 == 0 || uVar26 == 7) goto LAB_0023b0e0;
  if ((param_2 == (long *)0x0) && (*param_3 <= local_38)) goto code_r0x0023b280;
  if (uVar26 == 3) {
    uVar26 = 5;
    if (uVar25 == 0x2e) {
      uVar28 = (ulong)*(byte *)pdVar23;
      uVar26 = 4;
      pdVar23 = (double *)((long)pdVar23 + 1);
    }
    goto LAB_0023b0d4;
  }
  if (uVar26 < 4) {
    if (uVar26 == 1) {
      if (uVar25 == 0x2b) {
        uVar28 = (ulong)*(byte *)pdVar23;
        uVar21 = uVar21 | 2;
        pdVar23 = (double *)((long)pdVar23 + 1);
        goto LAB_0023b0d4;
      }
      if (uVar25 < 0x2c) {
        if (uVar25 == 0x20) {
          uVar28 = (ulong)*(byte *)pdVar23;
          uVar21 = uVar21 | 4;
          pdVar23 = (double *)((long)pdVar23 + 1);
          goto LAB_0023b0d4;
        }
        if (uVar25 == 0x23) {
          uVar28 = (ulong)*(byte *)pdVar23;
          uVar21 = uVar21 | 8;
          pdVar23 = (double *)((long)pdVar23 + 1);
          goto LAB_0023b0d4;
        }
      }
      else {
        if (uVar25 == 0x2d) {
          uVar28 = (ulong)*(byte *)pdVar23;
          uVar21 = uVar21 | 1;
          pdVar23 = (double *)((long)pdVar23 + 1);
          goto LAB_0023b0d4;
        }
        if (uVar25 == 0x30) {
          uVar28 = (ulong)*(byte *)pdVar23;
          uVar21 = uVar21 | 0x10;
          pdVar23 = (double *)((long)pdVar23 + 1);
          goto LAB_0023b0d4;
        }
      }
      uVar26 = 2;
      goto LAB_0023b0d4;
    }
    if (uVar26 != 2) goto LAB_0023b470;
    ppuVar12 = __ctype_b_loc();
    if (((*ppuVar12)[uVar28] >> 0xb & 1) == 0) {
      uVar26 = 3;
      if (uVar25 == 0x2a) {
        pdVar14 = pdVar16;
        if (iVar24 < 0) {
          iVar8 = iVar24 + 8;
          if (iVar8 < 1) {
            pdVar14 = (double *)(lVar10 + iVar24);
            iVar24 = iVar8;
          }
          else {
            pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
            iVar24 = iVar8;
          }
        }
        else {
          pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
        }
        uVar28 = (ulong)*(byte *)pdVar23;
        uVar26 = 3;
        pdVar23 = (double *)((long)pdVar23 + 1);
        uVar29 = *(uint *)pdVar14;
      }
    }
    else {
      uVar29 = (uVar25 - 0x30) + uVar29 * 10;
      uVar28 = (ulong)*(byte *)pdVar23;
      pdVar23 = (double *)((long)pdVar23 + 1);
    }
    goto LAB_0023b0d4;
  }
  iVar8 = iVar24;
  if (uVar26 == 5) {
    if (uVar25 != 0x68) {
      if (uVar25 < 0x69) {
        if (uVar25 == 0x4c) {
          bVar1 = *(byte *)pdVar23;
          uVar28 = (ulong)bVar1;
          uVar25 = (uint)bVar1;
          uVar26 = (uint)bVar1;
          if (uVar26 != 0) {
            pdVar23 = (double *)((long)pdVar23 + 1);
            if (param_2 != (long *)0x0) {
              switch(uVar25) {
              case 0x25:
                goto switchD_0023b190_caseD_25;
              default:
                goto switchD_0023b190_caseD_26;
              case 0x45:
              case 0x47:
              case 0x65:
              case 0x67:
                goto switchD_0023b190_caseD_45;
              case 0x58:
switchD_0023b5fc_caseD_58:
                iVar6 = 3;
                goto LAB_0023b614;
              case 99:
                goto switchD_0023b190_caseD_63;
              case 100:
              case 0x69:
switchD_0023b190_caseD_64:
                pdVar14 = pdVar16;
                if (iVar24 < 0) {
                  iVar8 = iVar24 + 8;
                  if (iVar8 < 1) {
                    pdVar14 = (double *)(lVar10 + iVar24);
                  }
                  else {
                    pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
                  }
                }
                else {
                  pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
                }
                dVar20 = (double)(long)(int)*(uint *)pdVar14;
                goto LAB_0023bad4;
              case 0x66:
                goto switchD_0023b190_caseD_66;
              case 0x6e:
                goto switchD_0023b190_caseD_6e;
              case 0x6f:
              case 0x75:
              case 0x78:
switchD_0023b190_caseD_6f:
                uVar25 = (uint)uVar28;
                uVar21 = uVar21 | 0x40;
                goto LAB_0023b6a0;
              case 0x70:
                goto switchD_0023b190_caseD_70;
              case 0x73:
                goto switchD_0023b190_caseD_73;
              case 0x77:
                goto switchD_0023b190_caseD_77;
              }
            }
            uVar17 = *param_3;
            if (local_38 < uVar17) {
              if (uVar25 != 0x67) {
                if (uVar26 < 0x68) {
                  if (uVar25 == 0x58) goto switchD_0023b5fc_caseD_58;
                  uVar26 = uVar25;
                  if (uVar25 < 0x59) goto LAB_0023b6b8;
                  bVar3 = 99 < uVar25;
                  bVar4 = uVar25 == 100;
                  if (!bVar4) goto LAB_0023b7d0;
                  goto switchD_0023b190_caseD_64;
                }
                if (uVar25 != 0x70) {
                  if (uVar25 < 0x71) {
                    if (uVar25 == 0x6e) goto LAB_0023b70c;
                    if (uVar25 < 0x6f) {
                      if (uVar25 != 0x69) goto switchD_0023b190_caseD_26;
                      goto switchD_0023b190_caseD_64;
                    }
                  }
                  else if (uVar25 != 0x75) {
                    if (uVar25 < 0x76) goto LAB_0023b310;
                    if (uVar25 == 0x77) goto switchD_0023b190_caseD_77;
                    if (uVar25 != 0x78) goto switchD_0023b190_caseD_26;
                  }
                  goto switchD_0023b190_caseD_6f;
                }
switchD_0023b190_caseD_70:
                pdVar14 = pdVar16;
                if (iVar24 < 0) {
                  iVar8 = iVar24 + 8;
                  if (iVar8 < 1) {
                    pdVar14 = (double *)(lVar10 + iVar24);
                  }
                  else {
                    pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
                  }
                }
                else {
                  pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
                }
                uVar21 = uVar21 | 8;
                dVar20 = *pdVar14;
                uVar5 = 0x10;
                local_98 = pdVar23;
                goto LAB_0023b77c;
              }
              goto switchD_0023b190_caseD_45;
            }
            goto LAB_0023b250;
          }
          goto LAB_0023b0e0;
        }
      }
      else {
        if (uVar25 == 0x6c) {
          bVar1 = *(byte *)pdVar23;
          uVar26 = (uint)bVar1;
          if (bVar1 == 0x6c) {
            uVar26 = (uint)*(byte *)((long)pdVar23 + 1);
            uVar25 = (uint)*(byte *)((long)pdVar23 + 1);
            if (uVar25 != 0) {
              pdVar23 = (double *)((long)pdVar23 + 2);
              if (param_2 == (long *)0x0) {
LAB_0023c260:
                uVar17 = *param_3;
                if (uVar17 <= local_38) goto LAB_0023b250;
                if (uVar26 == 0x67) goto switchD_0023b190_caseD_45;
                uVar25 = uVar26;
                if (0x67 < uVar26) {
LAB_0023c1d0:
                  if (uVar25 == 0x70) goto switchD_0023b190_caseD_70;
                  uVar26 = uVar25;
                  if (0x70 < uVar25) goto LAB_0023bc10;
                  bVar4 = uVar25 == 0x6e;
                  if (!bVar4) goto LAB_0023c1e4;
                  goto LAB_0023b42c;
                }
              }
              else {
                if (uVar25 == 0x67) goto switchD_0023b190_caseD_45;
                if (0x67 < uVar25) {
                  if (uVar25 == 0x70) goto switchD_0023b190_caseD_70;
                  if (0x70 < uVar25) {
LAB_0023bc10:
                    if (uVar26 != 0x75) {
                      if (uVar26 < 0x76) goto LAB_0023b310;
                      if (uVar26 == 0x77) goto switchD_0023b190_caseD_77;
                      if (uVar26 != 0x78) goto switchD_0023b190_caseD_26;
                    }
                    goto switchD_0023b540_caseD_6f;
                  }
                  bVar4 = false;
                  if (uVar25 == 0x6e) goto switchD_0023b540_caseD_6e;
LAB_0023c1e4:
                  uVar26 = uVar25;
                  if (0x6d < uVar25 && !bVar4) goto switchD_0023b540_caseD_6f;
                  if (uVar25 != 0x69) goto switchD_0023b190_caseD_26;
                  goto switchD_0023b540_caseD_64;
                }
              }
              uVar27 = uVar26;
              if (uVar26 == 0x58) goto switchD_0023b540_caseD_58;
LAB_0023c284:
              uVar26 = uVar27;
              if (0x57 < uVar27) {
                bVar3 = 99 < uVar27;
                bVar4 = false;
                if (uVar27 != 100) goto LAB_0023b7d0;
switchD_0023b540_caseD_64:
                pdVar14 = pdVar16;
                if (iVar24 < 0) {
                  iVar8 = iVar24 + 8;
                  if (iVar8 < 1) {
                    pdVar14 = (double *)(lVar10 + iVar24);
                  }
                  else {
                    pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
                  }
                }
                else {
                  pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
                }
                dVar20 = *pdVar14;
                goto LAB_0023bad4;
              }
LAB_0023b6b8:
              if ((uVar26 != 0x45) && (uVar26 != 0x47)) {
                if (uVar26 == 0x25) goto switchD_0023b190_caseD_25;
                goto switchD_0023b190_caseD_26;
              }
              goto switchD_0023b190_caseD_45;
            }
            goto LAB_0023b0e0;
          }
          if (bVar1 == 0) goto LAB_0023b0e0;
          pdVar23 = (double *)((long)pdVar23 + 1);
          if (param_2 != (long *)0x0) {
            switch(bVar1) {
            case 0x25:
              goto switchD_0023b190_caseD_25;
            default:
              goto switchD_0023b190_caseD_26;
            case 0x45:
            case 0x47:
            case 0x65:
            case 0x67:
              goto switchD_0023b190_caseD_45;
            case 0x58:
switchD_0023bbac_caseD_58:
              iVar6 = 2;
              goto LAB_0023b614;
            case 99:
              goto switchD_0023b190_caseD_63;
            case 100:
            case 0x69:
              goto switchD_0023b540_caseD_64;
            case 0x66:
              goto switchD_0023b190_caseD_66;
            case 0x6e:
switchD_0023b540_caseD_6e:
LAB_0023b42c:
              pdVar14 = pdVar16;
              if (iVar24 < 0) {
                iVar8 = iVar24 + 8;
                if (iVar8 < 1) {
                  pdVar14 = (double *)(lVar10 + iVar24);
                  iVar24 = iVar8;
                }
                else {
                  pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
                  iVar24 = iVar8;
                }
              }
              else {
                pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
              }
              *(ulong *)*pdVar14 = local_38;
              goto switchD_0023b190_caseD_26;
            case 0x6f:
            case 0x75:
            case 0x78:
switchD_0023b540_caseD_6f:
              uVar21 = uVar21 | 0x40;
              goto LAB_0023b62c;
            case 0x70:
              goto switchD_0023b190_caseD_70;
            case 0x73:
              goto switchD_0023b190_caseD_73;
            case 0x77:
              goto switchD_0023b190_caseD_77;
            }
          }
          uVar17 = *param_3;
          if (uVar17 <= local_38) goto LAB_0023b250;
          uVar27 = (uint)bVar1;
          if (uVar27 != 0x67) {
            uVar25 = uVar26;
            if (0x67 < uVar27) goto LAB_0023c1d0;
            if (uVar27 == 0x58) goto switchD_0023bbac_caseD_58;
            goto LAB_0023c284;
          }
switchD_0023b190_caseD_45:
          if ((-1 < iVar30) || (iVar30 = iVar30 + 0x10, 0 < iVar30)) {
            pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
          }
          goto switchD_0023b190_caseD_26;
        }
        if (uVar25 == 0x71) {
          bVar1 = *(byte *)pdVar23;
          uVar26 = (uint)bVar1;
          if (bVar1 != 0) {
            pdVar23 = (double *)((long)pdVar23 + 1);
            if (param_2 != (long *)0x0) {
              switch(bVar1) {
              case 0x25:
                goto switchD_0023b190_caseD_25;
              default:
                goto switchD_0023b190_caseD_26;
              case 0x45:
              case 0x47:
              case 0x65:
              case 0x67:
                goto switchD_0023b190_caseD_45;
              case 0x58:
                goto switchD_0023b540_caseD_58;
              case 99:
                goto switchD_0023b190_caseD_63;
              case 100:
              case 0x69:
                goto switchD_0023b540_caseD_64;
              case 0x66:
                goto switchD_0023b190_caseD_66;
              case 0x6e:
                goto switchD_0023b540_caseD_6e;
              case 0x6f:
              case 0x75:
              case 0x78:
                goto switchD_0023b540_caseD_6f;
              case 0x70:
                goto switchD_0023b190_caseD_70;
              case 0x73:
                goto switchD_0023b190_caseD_73;
              case 0x77:
                goto switchD_0023b190_caseD_77;
              }
            }
            goto LAB_0023c260;
          }
          goto LAB_0023b0e0;
        }
      }
      uVar26 = 6;
      goto LAB_0023b0d4;
    }
    bVar1 = *(byte *)pdVar23;
    uVar25 = (uint)bVar1;
    uVar26 = (uint)bVar1;
    if (uVar26 == 0) goto LAB_0023b0e0;
    pdVar23 = (double *)((long)pdVar23 + 1);
    if (param_2 == (long *)0x0) {
      uVar17 = *param_3;
      if (uVar17 <= local_38) goto LAB_0023b250;
      if (bVar1 == 0x67) goto switchD_0023b190_caseD_45;
      if (0x67 < uVar26) {
        if (bVar1 == 0x70) goto switchD_0023b190_caseD_70;
        if (bVar1 < 0x71) {
          if (bVar1 == 0x6e) goto LAB_0023c358;
          if (bVar1 < 0x6f) {
            if (bVar1 == 0x69) goto switchD_0023bb68_caseD_64;
            goto switchD_0023b190_caseD_26;
          }
        }
        else if (bVar1 != 0x75) {
          if (bVar1 < 0x76) {
LAB_0023b310:
            if (uVar26 == 0x73) goto switchD_0023b190_caseD_73;
            goto switchD_0023b190_caseD_26;
          }
          if (bVar1 == 0x77) goto switchD_0023b190_caseD_77;
          if (bVar1 != 0x78) goto switchD_0023b190_caseD_26;
        }
switchD_0023bb68_caseD_6f:
        uVar21 = uVar21 | 0x40;
        goto LAB_0023be10;
      }
      if (bVar1 == 0x58) goto switchD_0023bb68_caseD_58;
      if (bVar1 < 0x59) goto LAB_0023b6b8;
      bVar3 = 99 < bVar1;
      bVar4 = false;
      if (bVar1 == 100) goto switchD_0023bb68_caseD_64;
LAB_0023b7d0:
      if (!bVar3 || bVar4) {
        if (uVar26 == 99) goto switchD_0023b190_caseD_63;
      }
      else {
        if (uVar26 == 0x65) goto switchD_0023b190_caseD_45;
        if (uVar26 == 0x66) goto switchD_0023b190_caseD_66;
      }
    }
    else {
      switch(bVar1) {
      case 0x25:
        goto switchD_0023b190_caseD_25;
      case 0x45:
      case 0x47:
      case 0x65:
      case 0x67:
        goto switchD_0023b190_caseD_45;
      case 0x58:
switchD_0023bb68_caseD_58:
        iVar6 = 1;
        goto LAB_0023b614;
      case 99:
        goto switchD_0023b190_caseD_63;
      case 100:
      case 0x69:
switchD_0023bb68_caseD_64:
        pdVar14 = pdVar16;
        if (iVar24 < 0) {
          iVar8 = iVar24 + 8;
          if (iVar8 < 1) {
            pdVar14 = (double *)(lVar10 + iVar24);
          }
          else {
            pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
          }
        }
        else {
          pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
        }
        dVar20 = (double)(long)*(short *)pdVar14;
LAB_0023bad4:
        uVar5 = 10;
        local_98 = pdVar23;
        goto LAB_0023b77c;
      case 0x66:
        goto switchD_0023b190_caseD_66;
      case 0x6e:
LAB_0023c358:
        pdVar14 = pdVar16;
        if (iVar24 < 0) {
          iVar8 = iVar24 + 8;
          if (iVar8 < 1) {
            pdVar14 = (double *)(lVar10 + iVar24);
            iVar24 = iVar8;
          }
          else {
            pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
            iVar24 = iVar8;
          }
        }
        else {
          pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
        }
        *(short *)*pdVar14 = (short)local_38;
        break;
      case 0x6f:
      case 0x75:
      case 0x78:
        goto switchD_0023bb68_caseD_6f;
      case 0x70:
        goto switchD_0023b190_caseD_70;
      case 0x73:
        goto switchD_0023b190_caseD_73;
      case 0x77:
        goto switchD_0023b190_caseD_77;
      }
    }
  }
  else {
    if (uVar26 < 5) {
      ppuVar12 = __ctype_b_loc();
      if (((*ppuVar12)[uVar28] >> 0xb & 1) == 0) {
        uVar26 = 5;
        if (uVar25 == 0x2a) {
          pdVar14 = pdVar16;
          if (iVar24 < 0) {
            iVar8 = iVar24 + 8;
            if (iVar8 < 1) {
              pdVar14 = (double *)(lVar10 + iVar24);
              iVar24 = iVar8;
            }
            else {
              pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
              iVar24 = iVar8;
            }
          }
          else {
            pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
          }
          uVar28 = (ulong)*(byte *)pdVar23;
          uVar26 = 5;
          uVar22 = *(uint *)pdVar14;
          pdVar23 = (double *)((long)pdVar23 + 1);
        }
      }
      else {
        if ((int)uVar22 < 0) {
          uVar22 = 0;
        }
        uVar28 = (ulong)*(byte *)pdVar23;
        uVar22 = (uVar25 - 0x30) + uVar22 * 10;
        pdVar23 = (double *)((long)pdVar23 + 1);
      }
      goto LAB_0023b0d4;
    }
    if (uVar26 != 6) goto LAB_0023b470;
    switch(uVar25) {
    case 0x25:
switchD_0023b190_caseD_25:
      uVar29 = 0x25;
      local_98 = pdVar23;
      goto LAB_0023b6dc;
    case 0x45:
    case 0x47:
    case 0x65:
    case 0x67:
      goto switchD_0023b190_caseD_45;
    case 0x58:
      iVar6 = 0;
LAB_0023b614:
      uVar21 = uVar21 | 0x60;
      uVar25 = 0x58;
      uVar26 = 0x58;
      if ((iVar6 == 2) || (iVar6 == 4)) {
LAB_0023b62c:
        uVar25 = uVar26;
        pdVar14 = pdVar16;
        if (iVar24 < 0) {
          iVar8 = iVar24 + 8;
          if (iVar8 < 1) {
            pdVar14 = (double *)(lVar10 + iVar24);
          }
          else {
            pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
        }
        dVar20 = *pdVar14;
      }
      else if (iVar6 == 1) {
LAB_0023be10:
        if (iVar24 < 0) {
          iVar8 = iVar24 + 8;
          if (iVar8 < 1) {
            dVar20 = (double)(ulong)*(ushort *)(lVar10 + iVar24);
          }
          else {
            dVar20 = (double)(ulong)*(ushort *)pdVar16;
            pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
          }
        }
        else {
          dVar20 = (double)(ulong)*(ushort *)pdVar16;
          pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
LAB_0023b6a0:
        if (iVar24 < 0) {
          iVar8 = iVar24 + 8;
          if (iVar8 < 1) {
            dVar20 = (double)(ulong)*(uint *)(lVar10 + iVar24);
          }
          else {
            dVar20 = (double)(ulong)*(uint *)pdVar16;
            pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
          }
        }
        else {
          dVar20 = (double)(ulong)*(uint *)pdVar16;
          pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
        }
      }
      uVar5 = 8;
      if ((uVar25 != 0x6f) && (uVar5 = 10, uVar25 != 0x75)) {
        uVar5 = 0x10;
      }
      local_98 = pdVar23;
LAB_0023b77c:
      iVar6 = FUN_0023ab98(param_1,param_2,&local_38,param_3,dVar20,uVar5,uVar29,uVar22,uVar21);
      pdVar23 = local_98;
      iVar24 = iVar8;
      goto joined_r0x0023b798;
    case 99:
switchD_0023b190_caseD_63:
      pdVar14 = pdVar16;
      if (iVar24 < 0) {
        iVar8 = iVar24 + 8;
        if (iVar8 < 1) {
          pdVar14 = (double *)(lVar10 + iVar24);
        }
        else {
          pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        pdVar16 = (double *)((long)pdVar16 + 0xbU & 0xfffffffffffffff8);
      }
      uVar29 = *(uint *)pdVar14;
      local_98 = pdVar23;
      iVar24 = iVar8;
LAB_0023b6dc:
      iVar6 = FUN_0023aa58(param_1,param_2,&local_38,param_3,uVar29);
      pdVar23 = local_98;
joined_r0x0023b798:
      if (iVar6 == 0) {
        return 0;
      }
      break;
    case 100:
    case 0x69:
      goto switchD_0023b190_caseD_64;
    case 0x66:
switchD_0023b190_caseD_66:
      pdVar14 = pdVar16;
      if (iVar30 < 0) {
        iVar8 = iVar30 + 0x10;
        if (iVar8 < 1) {
          pdVar14 = (double *)(lVar9 + iVar30);
          local_98 = pdVar16;
          iVar30 = iVar8;
        }
        else {
          local_98 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
          iVar30 = iVar8;
        }
      }
      else {
        local_98 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
      }
      dVar20 = *pdVar14;
      if ((int)uVar22 < 0) {
        uVar22 = 6;
        uVar26 = 6;
      }
      else {
        uVar26 = uVar22;
        if (9 < (int)uVar22) {
          uVar26 = 9;
        }
      }
      if (dVar20 < 0.0) {
        dVar20 = -dVar20;
        iVar8 = 1;
        uVar25 = 0x2d;
      }
      else if ((uVar21 >> 1 & 1) == 0) {
        uVar25 = uVar21 & 4;
        iVar8 = 0;
        if ((uVar21 >> 2 & 1) != 0) {
          iVar8 = 1;
          uVar25 = 0x20;
        }
      }
      else {
        iVar8 = 1;
        uVar25 = 0x2b;
      }
      lVar18 = (long)dVar20;
      if (uVar22 == 0) {
        lVar15 = 1;
        dVar31 = 1.0;
      }
      else {
        dVar31 = 1.0;
        uVar27 = uVar26;
        do {
          dVar31 = dVar31 * 10.0;
          uVar27 = uVar27 - 1;
        } while (uVar27 != 0);
        lVar15 = (long)dVar31;
        if (0.5 <= dVar31 - (double)lVar15) {
          lVar15 = lVar15 + 1;
        }
        if (uVar26 == 1) {
          dVar31 = 10.0;
        }
        else if (uVar26 == 2) {
          dVar31 = 100.0;
        }
        else if (uVar26 == 3) {
          dVar31 = 1000.0;
        }
        else if (uVar26 == 4) {
          dVar31 = 10000.0;
        }
        else if (uVar26 == 5) {
          dVar31 = 100000.0;
        }
        else if (uVar26 == 6) {
          dVar31 = 1000000.0;
        }
        else if (uVar26 == 7) {
          dVar31 = 10000000.0;
        }
        else {
          dVar31 = 1000000000.0;
          if (uVar26 == 8) {
            dVar31 = 100000000.0;
          }
        }
      }
      dVar31 = (dVar20 - (double)lVar18) * dVar31;
      lVar19 = (long)dVar31;
      if (0.5 <= dVar31 - (double)lVar19) {
        lVar19 = lVar19 + 1;
      }
      if (lVar15 <= lVar19) {
        lVar18 = lVar18 + 1;
        lVar19 = lVar19 - lVar15;
      }
      lVar15 = 0;
      iVar6 = 0;
      do {
        iVar7 = iVar6;
        iVar6 = iVar7 + 1;
        lVar2 = lVar18 / 10;
        local_30[lVar15] = "0123456789"[lVar18 % 10];
        lVar15 = lVar15 + 1;
        lVar18 = lVar2;
      } while (lVar2 != 0 && iVar6 < 0x14);
      if (iVar6 == 0x14) {
        iVar6 = iVar7;
      }
      lVar18 = 0;
      local_30[iVar6] = '\0';
      lVar15 = (long)iVar6;
      do {
        acStack_19[lVar18 + 1] = "0123456789"[lVar19 % 10];
        lVar18 = lVar18 + 1;
        lVar19 = lVar19 / 10;
      } while ((int)lVar18 < (int)uVar26);
      uVar27 = uVar26;
      if ((int)uVar26 < 1) {
        uVar27 = 1;
      }
      acStack_19[(long)(int)uVar27 + 1] = '\0';
      lVar18 = (long)(int)uVar27;
      iVar8 = (((uVar29 - iVar6) - uVar26) + -1) - iVar8;
      if (iVar8 < 0) {
        iVar8 = 0;
LAB_0023b9f4:
        if ((uVar25 != 0) &&
           (iVar7 = FUN_0023aa58(param_1,param_2,&local_38,param_3,uVar25), iVar7 == 0)) {
          return 0;
        }
      }
      else {
        if ((uVar21 & 1) != 0) {
          iVar8 = -iVar8;
          goto LAB_0023b9f4;
        }
        if ((uVar21 & 0x10) == 0) {
          if (0 < iVar8) {
            do {
              iVar7 = FUN_0023aa58(param_1,param_2,&local_38,param_3,0x20);
              if (iVar7 == 0) {
                return 0;
              }
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
            iVar8 = 0;
          }
          goto LAB_0023b9f4;
        }
        if (iVar8 == 0) goto LAB_0023b9f4;
        if (uVar25 == 0) {
LAB_0023bdcc:
          do {
            iVar7 = FUN_0023aa58(param_1,param_2,&local_38,param_3,0x30);
            if (iVar7 == 0) {
              return 0;
            }
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          iVar8 = 0;
        }
        else {
          iVar7 = FUN_0023aa58(param_1,param_2,&local_38,param_3,uVar25);
          if (iVar7 == 0) {
            return 0;
          }
          iVar8 = iVar8 + -1;
          if (iVar8 != 0) goto LAB_0023bdcc;
          iVar8 = 0;
        }
      }
      while (iVar6 != 0) {
        iVar6 = FUN_0023aa58(param_1,param_2,&local_38,param_3,local_30[lVar15 + -1]);
        if (iVar6 == 0) {
          return 0;
        }
        lVar15 = lVar15 + -1;
        iVar6 = (int)lVar15;
      }
      if ((uVar22 != 0) || ((uVar21 >> 3 & 1) != 0)) {
        iVar6 = FUN_0023aa58(param_1,param_2,&local_38,param_3,0x2e);
        if (iVar6 == 0) {
          return 0;
        }
        do {
          iVar6 = FUN_0023aa58(param_1,param_2,&local_38,param_3,acStack_19[lVar18]);
          if (iVar6 == 0) {
            return 0;
          }
          lVar18 = lVar18 + -1;
        } while ((int)lVar18 != 0);
      }
      iVar6 = uVar26 - uVar27;
      if (0 < iVar6) {
        do {
          iVar7 = FUN_0023aa58(param_1,param_2,&local_38,param_3,0x30);
          if (iVar7 == 0) {
            return 0;
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (iVar8 != 0) {
        do {
          iVar6 = FUN_0023aa58(param_1,param_2,&local_38,param_3,0x20);
          if (iVar6 == 0) {
            return 0;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0);
      }
      pdVar16 = local_98;
      break;
    case 0x6e:
switchD_0023b190_caseD_6e:
LAB_0023b70c:
      pdVar14 = pdVar16;
      if (iVar24 < 0) {
        iVar8 = iVar24 + 8;
        if (iVar8 < 1) {
          pdVar14 = (double *)(lVar10 + iVar24);
          iVar24 = iVar8;
        }
        else {
          pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
          iVar24 = iVar8;
        }
      }
      else {
        pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
      }
      *(int *)*pdVar14 = (int)local_38;
      break;
    case 0x6f:
    case 0x75:
    case 0x78:
      goto switchD_0023b190_caseD_6f;
    case 0x70:
      goto switchD_0023b190_caseD_70;
    case 0x73:
switchD_0023b190_caseD_73:
      pdVar14 = pdVar16;
      if (iVar24 < 0) {
        iVar8 = iVar24 + 8;
        if (iVar8 < 1) {
          pdVar14 = (double *)(lVar10 + iVar24);
          iVar24 = iVar8;
        }
        else {
          pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
          iVar24 = iVar8;
        }
      }
      else {
        pdVar16 = (double *)((long)pdVar16 + 0xfU & 0xfffffffffffffff8);
      }
      bVar4 = (int)uVar22 < 0;
      __s = (char *)*pdVar14;
      if (bVar4) {
        bVar4 = true;
        uVar22 = 0x7fffffff;
        if (param_2 == (long *)0x0) {
          uVar22 = (uint)*param_3;
          bVar4 = (int)uVar22 < 0;
          goto LAB_0023b348;
        }
      }
      else {
LAB_0023b348:
        bVar4 = uVar22 != 0 && !bVar4;
      }
      if (__s == (char *)0x0) {
        iVar8 = 6;
        __s = "<NULL>";
      }
      else {
        sVar13 = strlen(__s);
        if (0x7fffffff < sVar13) {
          sVar13 = 0x7fffffff;
        }
        iVar8 = (int)sVar13;
      }
      uVar25 = uVar29 - iVar8;
      uVar26 = uVar21 & 1;
      if (((int)uVar29 >= 0 && (int)uVar25 < 0) == (int)uVar29 < 0) {
        if ((uVar21 & 1) == 0) {
          if (0 < (int)uVar25 && bVar4) {
            do {
              iVar8 = FUN_0023aa58(param_1,param_2,&local_38,param_3,0x20);
              if (iVar8 == 0) {
                return 0;
              }
              uVar26 = uVar26 + 1;
              uVar25 = uVar25 - 1;
              bVar4 = (int)uVar26 < (int)uVar22;
            } while (0 < (int)uVar25 && bVar4);
          }
        }
        else {
          uVar26 = 0;
          uVar25 = -uVar25;
        }
      }
      else if ((uVar21 & 1) == 0) {
        uVar25 = uVar26;
      }
      else {
        uVar26 = 0;
        uVar25 = 0;
      }
      if (*__s != '\0' && bVar4) {
        do {
          __s = __s + 1;
          iVar8 = FUN_0023aa58(param_1,param_2,&local_38,param_3);
          if (iVar8 == 0) {
            return 0;
          }
          uVar26 = uVar26 + 1;
          bVar4 = (int)uVar26 < (int)uVar22;
        } while (*__s != '\0' && bVar4);
      }
      if ((int)uVar25 < 0 && bVar4) {
        uVar29 = uVar25;
        do {
          iVar8 = FUN_0023aa58(param_1,param_2,&local_38,param_3,0x20);
          if (iVar8 == 0) {
            return 0;
          }
          uVar29 = uVar29 + 1;
        } while ((int)uVar29 < 0 && (int)((uVar29 - uVar25) + uVar26) < (int)uVar22);
      }
      break;
    case 0x77:
switchD_0023b190_caseD_77:
      pdVar23 = (double *)((long)pdVar23 + 1);
    }
  }
switchD_0023b190_caseD_26:
  uVar28 = (ulong)*(byte *)pdVar23;
  if (*(byte *)pdVar23 == 0) goto LAB_0023b0e0;
  pdVar23 = (double *)((long)pdVar23 + 1);
  if ((param_2 == (long *)0x0) && (uVar17 = *param_3, uVar17 <= local_38)) goto LAB_0023b250;
  uVar21 = 0;
  uVar22 = 0xffffffff;
  uVar29 = 0;
LAB_0023b470:
  uVar26 = 1;
  if ((int)uVar28 != 0x25) {
    iVar8 = FUN_0023aa58(param_1,param_2,&local_38,param_3,uVar28);
    if (iVar8 == 0) {
      return 0;
    }
    uVar26 = 0;
  }
  uVar28 = (ulong)*(byte *)pdVar23;
  pdVar23 = (double *)((long)pdVar23 + 1);
  goto LAB_0023b0d4;
code_r0x0023b280:
  uVar26 = 7;
  goto LAB_0023b0d4;
switchD_0023b540_caseD_58:
  iVar6 = 4;
  goto LAB_0023b614;
LAB_0023b0e0:
  uVar17 = *param_3;
  if (param_2 == (long *)0x0) {
LAB_0023b250:
    uVar28 = uVar17 - 1;
    *param_5 = (uint)(uVar28 < local_38);
    if (uVar28 < local_38) {
      local_38 = uVar28;
    }
    if (uVar17 <= local_38) goto LAB_0023b114;
LAB_0023b0fc:
    lVar10 = *param_1;
    uVar28 = local_38 + 1;
    if (lVar10 == 0) goto LAB_0023b4d0;
  }
  else {
    if (uVar17 != local_38) {
LAB_0023b0f4:
      if (uVar17 <= local_38) goto LAB_0023b114;
      goto LAB_0023b0fc;
    }
    if (0x7ffffbff < local_38) {
      return 0;
    }
    pvVar11 = (void *)*param_2;
    *param_3 = local_38 + 0x400;
    iVar30 = (int)(local_38 + 0x400);
    if (pvVar11 != (void *)0x0) {
      pvVar11 = CRYPTO_realloc(pvVar11,iVar30,"b_print.c",0x303);
      if (pvVar11 == (void *)0x0) {
        return 0;
      }
      uVar17 = *param_3;
      *param_2 = (long)pvVar11;
      goto LAB_0023b0f4;
    }
    pvVar11 = CRYPTO_malloc(iVar30,"b_print.c",0x2f9);
    *param_2 = (long)pvVar11;
    if (pvVar11 == (void *)0x0) {
      return 0;
    }
    if (local_38 != 0) {
      memcpy(pvVar11,(void *)*param_1,local_38);
    }
    uVar17 = *param_3;
    uVar28 = local_38 + 1;
    *param_1 = 0;
    if (uVar17 <= local_38) goto LAB_0023b114;
LAB_0023b4d0:
    lVar10 = *param_2;
  }
  *(undefined1 *)(lVar10 + local_38) = 0;
  local_38 = uVar28;
LAB_0023b114:
  *param_4 = local_38 - 1;
  return 1;
}

