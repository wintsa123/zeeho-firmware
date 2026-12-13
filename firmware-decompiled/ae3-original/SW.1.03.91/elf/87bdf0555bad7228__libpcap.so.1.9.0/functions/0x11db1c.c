// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0011db1c
// address: 0x11db1c
// body: available
// range: 0x11db1c-0x11e00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11db7c to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_0011db1c(long param_1,long param_2,uint param_3,uint param_4,ushort *param_5)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_40 [16];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  param_1 = param_1 + -8;
  uVar9 = 0;
  uVar8 = 0;
LAB_0011db38:
  do {
    while( true ) {
      uVar5 = *(ushort *)(param_1 + 8);
      lVar3 = param_1 + 8;
      uVar6 = uVar9;
      if (uVar5 != 0x3d) break;
joined_r0x0011df6c:
      if (uVar6 <= uVar8) goto LAB_0011dc38;
LAB_0011df50:
      bVar4 = *(byte *)(param_1 + 0xb);
LAB_0011dc3c:
      param_1 = lVar3 + (ulong)bVar4 * 8;
    }
    if (0x3d < uVar5) {
      if (uVar5 != 100) {
        if (100 < uVar5) {
          if (uVar5 == 0x84) {
            uVar8 = -uVar8;
            param_1 = lVar3;
          }
          else if (uVar5 < 0x85) {
            if (uVar5 == 0x7c) {
              param_1 = lVar3;
              uVar8 = uVar8 >> (ulong)(uVar9 & 0x1f);
            }
            else if (uVar5 < 0x7d) {
              if (uVar5 == 0x6c) {
                param_1 = lVar3;
                uVar8 = uVar8 << (ulong)(uVar9 & 0x1f);
              }
              else {
                if (uVar5 != 0x74) goto LAB_0011db7c;
                puVar2 = (uint *)(param_1 + 0xc);
                param_1 = lVar3;
                uVar8 = uVar8 >> (ulong)(*puVar2 & 0x1f);
              }
            }
            else if (uVar5 == 0x80) {
              param_1 = lVar3;
              uVar8 = param_3;
            }
            else {
              if (uVar5 != 0x81) goto LAB_0011db7c;
              param_1 = lVar3;
              uVar9 = param_3;
            }
          }
          else if (uVar5 == 0x9c) {
            if (uVar9 == 0) {
              return 0;
            }
            uVar6 = 0;
            if (uVar9 != 0) {
              uVar6 = uVar8 / uVar9;
            }
            uVar8 = uVar8 - uVar6 * uVar9;
            param_1 = lVar3;
          }
          else if (uVar5 < 0x9d) {
            if (uVar5 == 0x87) {
              param_1 = lVar3;
              uVar8 = uVar9;
            }
            else {
              if (uVar5 != 0x94) goto LAB_0011db7c;
              uVar6 = *(uint *)(param_1 + 0xc);
              uVar7 = 0;
              if (uVar6 != 0) {
                uVar7 = uVar8 / uVar6;
              }
              param_1 = lVar3;
              uVar8 = uVar8 - uVar7 * uVar6;
            }
          }
          else if (uVar5 == 0xac) {
            uVar8 = uVar8 ^ uVar9;
            param_1 = lVar3;
          }
          else if (uVar5 == 0xb1) {
            if (param_4 <= *(uint *)(param_1 + 0xc)) {
              return 0;
            }
            uVar9 = (*(byte *)(param_2 + (ulong)*(uint *)(param_1 + 0xc)) & 0xf) << 2;
            param_1 = lVar3;
          }
          else {
            if (uVar5 != 0xa4) goto LAB_0011db7c;
            uVar8 = uVar8 ^ *(uint *)(param_1 + 0xc);
            param_1 = lVar3;
          }
          goto LAB_0011db38;
        }
        if (uVar5 != 0x4d) {
          if (0x4d < uVar5) {
            if (uVar5 == 0x5c) {
              param_1 = lVar3;
              uVar8 = uVar8 & uVar9;
            }
            else if (uVar5 < 0x5d) {
              if (uVar5 == 0x50) {
                uVar8 = *(uint *)(param_1 + 0xc);
                if (param_4 <= uVar8) {
                  return 0;
                }
                if (param_4 - uVar8 <= uVar9) {
                  return 0;
                }
                param_1 = lVar3;
                uVar8 = (uint)*(byte *)(param_2 + (ulong)(uVar9 + uVar8));
              }
              else {
                if (uVar5 != 0x54) goto LAB_0011db7c;
                puVar2 = (uint *)(param_1 + 0xc);
                param_1 = lVar3;
                uVar8 = uVar8 & *puVar2;
              }
            }
            else if (uVar5 == 0x60) {
              puVar2 = (uint *)(param_1 + 0xc);
              param_1 = lVar3;
              uVar8 = auStack_40[*puVar2];
            }
            else {
              if (uVar5 != 0x61) goto LAB_0011db7c;
              puVar2 = (uint *)(param_1 + 0xc);
              param_1 = lVar3;
              uVar9 = auStack_40[*puVar2];
            }
            goto LAB_0011db38;
          }
          if (uVar5 != 0x45) {
            if (uVar5 < 0x46) {
              if (uVar5 == 0x40) {
                uVar8 = *(uint *)(param_1 + 0xc);
                if (param_4 < uVar8) {
                  return 0;
                }
                if (param_4 - uVar8 < uVar9) {
                  return 0;
                }
                if (param_4 - (uVar8 + uVar9) < 4) {
                  return 0;
                }
                uVar8 = *(uint *)(param_2 + (ulong)(uVar8 + uVar9));
LAB_0011ddf4:
                uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
                param_1 = lVar3;
                uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
              }
              else {
                if (uVar5 != 0x44) goto LAB_0011db7c;
                puVar2 = (uint *)(param_1 + 0xc);
                param_1 = lVar3;
                uVar8 = uVar8 | *puVar2;
              }
            }
            else {
              if (uVar5 == 0x48) {
                uVar8 = uVar9 + *(uint *)(param_1 + 0xc);
                if (param_4 < uVar9) {
                  return 0;
                }
                if (param_4 - uVar9 < *(uint *)(param_1 + 0xc)) {
                  return 0;
                }
                goto joined_r0x0011debc;
              }
              if (uVar5 != 0x4c) goto LAB_0011db7c;
              param_1 = lVar3;
              uVar8 = uVar8 | uVar9;
            }
            goto LAB_0011db38;
          }
          uVar6 = *(uint *)(param_1 + 0xc);
        }
        if ((uVar8 & uVar6) == 0) goto LAB_0011df50;
LAB_0011dc38:
        bVar4 = *(byte *)(param_1 + 10);
        goto LAB_0011dc3c;
      }
      uVar8 = uVar8 << (ulong)(*(uint *)(param_1 + 0xc) & 0x1f);
      param_1 = lVar3;
      goto LAB_0011db38;
    }
    if (uVar5 == 0x16) {
      return uVar8;
    }
    if (0x16 < uVar5) {
      if (uVar5 == 0x28) {
        uVar8 = *(uint *)(param_1 + 0xc);
        if (param_4 < uVar8) {
          return 0;
        }
joined_r0x0011debc:
        if (param_4 - uVar8 < 2) {
          return 0;
        }
        param_1 = lVar3;
        uVar8 = (uint)CONCAT11(*(undefined1 *)(param_2 + (ulong)uVar8),
                               *(undefined1 *)(param_2 + (ulong)uVar8 + 1));
        goto LAB_0011db38;
      }
      if (uVar5 < 0x29) {
        if (uVar5 == 0x20) {
          uVar8 = *(uint *)(param_1 + 0xc);
          if (param_4 < uVar8) {
            return 0;
          }
          if (param_4 - uVar8 < 4) {
            return 0;
          }
          uVar8 = *(uint *)(param_2 + (ulong)uVar8);
          goto LAB_0011ddf4;
        }
        if (uVar5 < 0x21) {
          if (uVar5 != 0x1c) {
            if (uVar5 == 0x1d) goto LAB_0011dbe4;
            goto LAB_0011db7c;
          }
          param_1 = lVar3;
          uVar8 = uVar8 - uVar9;
          goto LAB_0011db38;
        }
        if (uVar5 == 0x24) {
          piVar1 = (int *)(param_1 + 0xc);
          param_1 = lVar3;
          uVar8 = uVar8 * *piVar1;
          goto LAB_0011db38;
        }
        if (uVar5 != 0x25) goto LAB_0011db7c;
        uVar6 = *(uint *)(param_1 + 0xc);
      }
      else {
        if (uVar5 == 0x30) {
          uVar8 = *(uint *)(param_1 + 0xc);
          if (uVar8 == 0xfffff02c) {
            if (param_5 == (ushort *)0x0) {
              return 0;
            }
            param_1 = lVar3;
            uVar8 = (uint)param_5[1];
          }
          else if (uVar8 == 0xfffff030) {
            if (param_5 == (ushort *)0x0) {
              return 0;
            }
            param_1 = lVar3;
            uVar8 = (uint)*param_5;
          }
          else {
            if (param_4 <= uVar8) {
              return 0;
            }
            param_1 = lVar3;
            uVar8 = (uint)*(byte *)(param_2 + (ulong)uVar8);
          }
          goto LAB_0011db38;
        }
        if (0x30 < uVar5) {
          if (uVar5 == 0x35) {
            uVar6 = *(uint *)(param_1 + 0xc);
            goto joined_r0x0011df6c;
          }
          if (uVar5 == 0x3c) {
            if (uVar9 == 0) {
              return 0;
            }
            uVar6 = 0;
            if (uVar9 != 0) {
              uVar6 = uVar8 / uVar9;
            }
            param_1 = lVar3;
            uVar8 = uVar6;
          }
          else {
            if (uVar5 != 0x34) goto LAB_0011db7c;
            uVar6 = 0;
            if (*(uint *)(param_1 + 0xc) != 0) {
              uVar6 = uVar8 / *(uint *)(param_1 + 0xc);
            }
            param_1 = lVar3;
            uVar8 = uVar6;
          }
          goto LAB_0011db38;
        }
        if (uVar5 == 0x2c) {
          param_1 = lVar3;
          uVar8 = uVar8 * uVar9;
          goto LAB_0011db38;
        }
        if (uVar5 != 0x2d) goto LAB_0011db7c;
      }
      if (uVar8 <= uVar6) goto LAB_0011df50;
      goto LAB_0011dc38;
    }
    if (uVar5 == 5) {
      param_1 = lVar3 + (long)*(int *)(param_1 + 0xc) * 8;
    }
    else if (uVar5 < 6) {
      if (uVar5 == 2) {
        auStack_40[*(uint *)(param_1 + 0xc)] = uVar8;
        param_1 = lVar3;
      }
      else if (uVar5 < 3) {
        if (uVar5 == 0) {
          puVar2 = (uint *)(param_1 + 0xc);
          param_1 = lVar3;
          uVar8 = *puVar2;
        }
        else {
          if (uVar5 != 1) goto LAB_0011db7c;
          puVar2 = (uint *)(param_1 + 0xc);
          param_1 = lVar3;
          uVar9 = *puVar2;
        }
      }
      else if (uVar5 == 3) {
        auStack_40[*(uint *)(param_1 + 0xc)] = uVar9;
        param_1 = lVar3;
      }
      else {
        if (uVar5 != 4) goto LAB_0011db7c;
        piVar1 = (int *)(param_1 + 0xc);
        param_1 = lVar3;
        uVar8 = uVar8 + *piVar1;
      }
    }
    else if (uVar5 == 0xc) {
      param_1 = lVar3;
      uVar8 = uVar8 + uVar9;
    }
    else if (uVar5 < 0xd) {
      if (uVar5 == 6) {
        return *(uint *)(param_1 + 0xc);
      }
      if (uVar5 != 7) goto LAB_0011db7c;
      param_1 = lVar3;
      uVar9 = uVar8;
    }
    else {
      if (uVar5 != 0x14) {
        if (uVar5 == 0x15) {
          uVar6 = *(uint *)(param_1 + 0xc);
LAB_0011dbe4:
          if (uVar8 != uVar6) goto LAB_0011df50;
          goto LAB_0011dc38;
        }
LAB_0011db7c:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      piVar1 = (int *)(param_1 + 0xc);
      param_1 = lVar3;
      uVar8 = uVar8 - *piVar1;
    }
  } while( true );
}

