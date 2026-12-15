// 功能：功能未能确认；可见对 OPENSSL_strnlen 的调用。
// rea decompile_all
// name: FUN_00190798
// address: 0x190798
// body: available
// range: 0x190798-0x19124f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00190798(undefined8 param_1,long param_2,ulong *param_3,long *param_4,uint *param_5,
            byte *param_6,undefined8 *param_7)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  ulong local_8;
  
  uVar7 = 0;
  iVar6 = 0;
  pbVar19 = param_6 + 1;
  lVar9 = param_7[2];
  iVar3 = 0;
  uVar18 = 0xffffffff;
  uVar15 = (uint)*param_6;
  iVar4 = *(int *)(param_7 + 3);
  iVar20 = *(int *)((long)param_7 + 0x1c);
  lVar1 = param_7[1];
  local_8 = 0;
  uVar21 = 0;
  puVar12 = (ulong *)*param_7;
LAB_00190814:
  do {
    if (uVar15 == 0) goto LAB_001908bc;
    if ((param_2 == 0) && (*param_3 <= local_8)) goto LAB_001908c0;
    switch(iVar3) {
    case 1:
      if (uVar15 == 0x2b) {
        uVar21 = uVar21 | 2;
      }
      else if (uVar15 < 0x2c) {
        if (uVar15 == 0x20) {
          uVar21 = uVar21 | 4;
        }
        else {
          if (uVar15 != 0x23) goto LAB_0019093c;
          uVar21 = uVar21 | 8;
        }
      }
      else if (uVar15 == 0x2d) {
        uVar21 = uVar21 | 1;
      }
      else {
        if (uVar15 != 0x30) {
LAB_0019093c:
          iVar3 = 2;
          goto LAB_00190814;
        }
        uVar21 = uVar21 | 0x10;
      }
      break;
    case 2:
      iVar5 = FUN_001bf340(uVar15,4);
      if (iVar5 != 0) {
        uVar7 = (uVar15 - 0x30) + uVar7 * 10;
        goto LAB_001909b8;
      }
      if (uVar15 == 0x2a) {
        puVar13 = puVar12;
        if (iVar4 < 0) {
          iVar3 = iVar4 + 8;
          if (iVar3 < 1) {
            puVar13 = (ulong *)(lVar1 + iVar4);
            iVar4 = iVar3;
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
            iVar4 = iVar3;
          }
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
        }
        uVar15 = (uint)*pbVar19;
        uVar7 = (uint)*puVar13;
        pbVar19 = pbVar19 + 1;
      }
      iVar3 = 3;
      goto LAB_00190814;
    case 3:
      if (uVar15 == 0x2e) {
        uVar15 = (uint)*pbVar19;
        iVar3 = 4;
        pbVar19 = pbVar19 + 1;
      }
      else {
LAB_00190aac:
        iVar3 = 5;
      }
      goto LAB_00190814;
    case 4:
      iVar5 = FUN_001bf340(uVar15,4);
      if (iVar5 == 0) {
        if (uVar15 == 0x2a) {
          puVar13 = puVar12;
          if (iVar4 < 0) {
            iVar3 = iVar4 + 8;
            if (iVar3 < 1) {
              puVar13 = (ulong *)(lVar1 + iVar4);
              iVar4 = iVar3;
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
              iVar4 = iVar3;
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          }
          uVar15 = (uint)*pbVar19;
          uVar18 = (uint)*puVar13;
          pbVar19 = pbVar19 + 1;
        }
        goto LAB_00190aac;
      }
      if ((int)uVar18 < 0) {
        uVar18 = 0;
      }
      uVar18 = (uVar15 - 0x30) + uVar18 * 10;
LAB_001909b8:
      bVar2 = *pbVar19;
      goto LAB_001908b4;
    case 5:
      if (uVar15 == 0x6a) {
LAB_00190b4c:
        uVar15 = (uint)*pbVar19;
        iVar6 = 4;
        pbVar19 = pbVar19 + 1;
      }
      else if (uVar15 < 0x6b) {
        if (uVar15 == 0x4c) {
          uVar15 = (uint)*pbVar19;
          pbVar19 = pbVar19 + 1;
          iVar6 = 3;
        }
        else if (uVar15 == 0x68) {
          uVar15 = (uint)*pbVar19;
          pbVar19 = pbVar19 + 1;
          iVar6 = 1;
        }
      }
      else {
        if (uVar15 == 0x71) goto LAB_00190b4c;
        if (uVar15 == 0x7a) {
          bVar2 = *pbVar19;
        }
        else {
          if (uVar15 != 0x6c) goto LAB_00190af4;
          if (*pbVar19 == 0x6c) {
            pbVar19 = pbVar19 + 1;
            iVar3 = 4;
          }
          else {
            iVar3 = 2;
          }
          bVar2 = *pbVar19;
        }
        uVar15 = (uint)bVar2;
        pbVar19 = pbVar19 + 1;
        iVar6 = iVar3;
      }
LAB_00190af4:
      iVar3 = 6;
      goto LAB_00190814;
    case 6:
      if (uVar15 == 0x67) {
LAB_00190fe0:
        puVar13 = puVar12;
        if (iVar20 < 0) {
          iVar6 = iVar20 + 0x10;
          if (iVar6 < 1) {
            puVar13 = (ulong *)(lVar9 + iVar20);
            iVar20 = iVar6;
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            iVar20 = iVar6;
          }
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
        }
        uVar11 = *puVar13;
        uVar10 = 2;
LAB_00190c24:
        iVar6 = FUN_001901b8(uVar11,param_1,param_2,&local_8,param_3,uVar7,uVar18,uVar21,uVar10);
LAB_00190dcc:
        if (iVar6 != 0) goto LAB_00190bd4;
        goto LAB_00190884;
      }
      if (uVar15 < 0x68) {
        if (uVar15 == 0x58) {
          uVar21 = uVar21 | 0x20;
          goto LAB_00190d68;
        }
        iVar3 = iVar4;
        if (uVar15 < 0x59) {
          if (uVar15 == 0x45) {
            uVar21 = uVar21 | 0x20;
LAB_00190f90:
            puVar13 = puVar12;
            if (iVar20 < 0) {
              iVar6 = iVar20 + 0x10;
              if (iVar6 < 1) {
                puVar13 = (ulong *)(lVar9 + iVar20);
                iVar20 = iVar6;
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
                iVar20 = iVar6;
              }
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
            uVar11 = *puVar13;
            uVar10 = 1;
            goto LAB_00190c24;
          }
          if (uVar15 == 0x47) {
            uVar21 = uVar21 | 0x20;
            goto LAB_00190fe0;
          }
          if (uVar15 == 0x25) goto LAB_00190ba8;
        }
        else {
          if (uVar15 == 100) {
code_r0x00190c70:
            iVar3 = iVar4;
            switch(iVar6) {
            case 1:
              puVar13 = puVar12;
              if (iVar4 < 0) {
                iVar3 = iVar4 + 8;
                if (iVar3 < 1) {
                  puVar13 = (ulong *)(lVar1 + iVar4);
                }
                else {
                  puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
                }
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
              }
              uVar11 = (ulong)(short)*puVar13;
              break;
            case 2:
            case 4:
            case 5:
              puVar13 = puVar12;
              if (iVar4 < 0) {
                iVar3 = iVar4 + 8;
                if (iVar3 < 1) {
                  puVar13 = (ulong *)(lVar1 + iVar4);
                }
                else {
                  puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
                }
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
              }
              uVar11 = *puVar13;
              break;
            default:
              puVar13 = puVar12;
              if (iVar4 < 0) {
                iVar3 = iVar4 + 8;
                if (iVar3 < 1) {
                  puVar13 = (ulong *)(lVar1 + iVar4);
                }
                else {
                  puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
                }
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
              }
              uVar11 = (ulong)(int)(uint)*puVar13;
            }
            uVar8 = 10;
            iVar4 = iVar3;
            goto LAB_00190db8;
          }
          if (uVar15 < 0x65) {
            if (uVar15 == 99) {
              puVar13 = puVar12;
              if (iVar4 < 0) {
                iVar3 = iVar4 + 8;
                if (iVar3 < 1) {
                  puVar13 = (ulong *)(lVar1 + iVar4);
                }
                else {
                  puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
                }
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
              }
              uVar15 = (uint)*puVar13;
LAB_00190ba8:
              iVar6 = FUN_0018fe08(param_1,param_2,&local_8,param_3,uVar15);
              iVar4 = iVar3;
              goto LAB_00190dcc;
            }
          }
          else {
            if (uVar15 == 0x65) goto LAB_00190f90;
            if (uVar15 == 0x66) {
              puVar13 = puVar12;
              if (iVar20 < 0) {
                iVar6 = iVar20 + 0x10;
                if (iVar6 < 1) {
                  puVar13 = (ulong *)(lVar9 + iVar20);
                  iVar20 = iVar6;
                }
                else {
                  puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
                  iVar20 = iVar6;
                }
              }
              else {
                puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
              }
              uVar11 = *puVar13;
              uVar10 = 0;
              goto LAB_00190c24;
            }
          }
        }
        goto LAB_00190bd4;
      }
      if (uVar15 == 0x70) {
        puVar13 = puVar12;
        if (iVar4 < 0) {
          iVar6 = iVar4 + 8;
          if (iVar6 < 1) {
            puVar13 = (ulong *)(lVar1 + iVar4);
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          iVar6 = iVar4;
        }
        uVar21 = uVar21 | 8;
        uVar8 = 0x10;
        uVar11 = *puVar13;
        iVar4 = iVar6;
LAB_00190db8:
        iVar6 = FUN_0018ff38(param_1,param_2,&local_8,param_3,uVar11,uVar8,uVar7,uVar18,uVar21);
        goto LAB_00190dcc;
      }
      if (uVar15 < 0x71) {
        if (uVar15 == 0x6e) {
          puVar13 = puVar12;
          if (iVar4 < 0) {
            iVar6 = iVar4 + 8;
            if (iVar6 < 1) {
              puVar13 = (ulong *)(lVar1 + iVar4);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            iVar6 = iVar4;
          }
          *(int *)*puVar13 = (int)local_8;
          iVar4 = iVar6;
        }
        else {
          if (0x6e < uVar15) goto LAB_00190d68;
          if (uVar15 == 0x69) goto code_r0x00190c70;
        }
        goto LAB_00190bd4;
      }
      if (uVar15 == 0x75) {
LAB_00190d68:
        uVar21 = uVar21 | 0x40;
        iVar3 = iVar4;
        switch(iVar6) {
        case 1:
          puVar13 = puVar12;
          if (iVar4 < 0) {
            iVar3 = iVar4 + 8;
            if (iVar3 < 1) {
              puVar13 = (ulong *)(lVar1 + iVar4);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          }
          uVar11 = (ulong)(ushort)*puVar13;
          break;
        case 2:
        case 4:
        case 5:
          puVar13 = puVar12;
          if (iVar4 < 0) {
            iVar3 = iVar4 + 8;
            if (iVar3 < 1) {
              puVar13 = (ulong *)(lVar1 + iVar4);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
          }
          uVar11 = *puVar13;
          break;
        default:
          puVar13 = puVar12;
          if (iVar4 < 0) {
            iVar3 = iVar4 + 8;
            if (iVar3 < 1) {
              puVar13 = (ulong *)(lVar1 + iVar4);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xbU & 0xfffffffffffffff8);
          }
          uVar11 = (ulong)(uint)*puVar13;
        }
        if (uVar15 == 0x6f) {
          uVar8 = 8;
        }
        else {
          uVar8 = 0x10;
          if (uVar15 == 0x75) {
            uVar8 = 10;
          }
        }
        iVar4 = iVar3;
        goto LAB_00190db8;
      }
      if (uVar15 < 0x76) {
        if (uVar15 == 0x73) {
          puVar13 = puVar12;
          if (iVar4 < 0) {
            iVar6 = iVar4 + 8;
            if (iVar6 < 1) {
              puVar13 = (ulong *)(lVar1 + iVar4);
            }
            else {
              puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            puVar12 = (ulong *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
            iVar6 = iVar4;
          }
          puVar16 = (undefined1 *)*puVar13;
          if ((int)uVar18 < 0) {
            if (param_2 == 0) {
              uVar18 = (uint)*param_3;
              if (puVar16 == (undefined1 *)0x0) {
                puVar16 = &DAT_00297b8a;
              }
              goto LAB_00190cc8;
            }
            if (puVar16 == (undefined1 *)0x0) {
              puVar16 = &DAT_00297b8a;
            }
            uVar18 = 0x7fffffff;
LAB_00190ccc:
            lVar14 = (long)(int)uVar18;
          }
          else {
            if (puVar16 == (undefined1 *)0x0) {
              puVar16 = &DAT_00297b8a;
              goto LAB_00190ccc;
            }
LAB_00190cc8:
            if (-1 < (int)uVar18) goto LAB_00190ccc;
            lVar14 = -1;
          }
          lVar14 = OPENSSL_strnlen(puVar16,lVar14);
          uVar15 = uVar7 - (int)lVar14;
          if (((int)uVar7 >= 0 && (int)uVar15 < 0) != (int)uVar7 < 0) {
            uVar15 = 0;
          }
          uVar7 = uVar18;
          if ((-1 < (int)uVar18) &&
             (uVar7 = uVar18 + uVar15, (int)(0x7fffffff - uVar15) <= (int)uVar18)) {
            uVar7 = 0x7fffffff;
          }
          uVar18 = uVar21 & 1;
          if ((uVar21 & 1) == 0) {
            while( true ) {
              iVar3 = uVar15 - uVar18;
              if (iVar3 == 0) break;
              if (uVar18 == uVar7) {
                uVar15 = uVar7;
                break;
              }
              iVar4 = FUN_0018fe08(param_1,param_2,&local_8,param_3,0x20);
              if (iVar4 == 0) goto LAB_00190884;
              uVar18 = uVar18 + 1;
            }
          }
          else {
            iVar3 = -uVar15;
            uVar15 = 0;
          }
          puVar17 = puVar16;
          while ((iVar5 = (uVar15 - (int)puVar16) + (int)puVar17, puVar17 != puVar16 + lVar14 &&
                 ((int)uVar7 < 0 || iVar5 < (int)uVar7))) {
            iVar4 = FUN_0018fe08(param_1,param_2,&local_8,param_3,*puVar17);
            puVar17 = puVar17 + 1;
            if (iVar4 == 0) goto LAB_00190884;
          }
          iVar5 = iVar5 - iVar3;
          for (; (iVar4 = iVar6, iVar3 < 0 && ((int)uVar7 < 0 || iVar5 + iVar3 < (int)uVar7));
              iVar3 = iVar3 + 1) {
            iVar4 = FUN_0018fe08(param_1,param_2,&local_8,param_3,0x20);
            if (iVar4 == 0) goto LAB_00190884;
          }
        }
      }
      else if (uVar15 == 0x77) {
        pbVar19 = pbVar19 + 1;
      }
      else if (uVar15 == 0x78) goto LAB_00190d68;
LAB_00190bd4:
      uVar15 = (uint)*pbVar19;
      iVar6 = 0;
      pbVar19 = pbVar19 + 1;
      uVar21 = 0;
      iVar3 = 0;
      uVar18 = 0xffffffff;
      uVar7 = 0;
      goto LAB_00190814;
    default:
      if (uVar15 == 0x25) {
        iVar3 = 1;
      }
      else {
        iVar3 = FUN_0018fe08(param_1,param_2,&local_8,param_3);
        if (iVar3 == 0) goto LAB_00190884;
        iVar3 = 0;
      }
    }
    bVar2 = *pbVar19;
LAB_001908b4:
    pbVar19 = pbVar19 + 1;
    uVar15 = (uint)bVar2;
    if (iVar3 == 7) {
LAB_001908bc:
      if (param_2 == 0) {
LAB_001908c0:
        uVar11 = *param_3 - 1;
        *param_5 = (uint)(uVar11 < local_8);
        if (uVar11 < local_8) {
          local_8 = uVar11;
        }
      }
      iVar4 = FUN_0018fe08(param_1,param_2,&local_8,param_3,0);
      if (iVar4 == 0) {
LAB_00190884:
        uVar10 = 0;
      }
      else {
        *param_4 = local_8 - 1;
        uVar10 = 1;
      }
      return uVar10;
    }
  } while( true );
}

