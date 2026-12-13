// 功能：功能未能确认；可见对 memcpy、clearok 的调用。
// rea decompile_all
// name: FUN_00408a48
// address: 0x408a48
// body: available
// range: 0x408a48-0x408f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408a48(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_100 [256];
  
  if (param_1 == 99) {
LAB_00408eb8:
    uVar4 = 2;
LAB_00408be4:
    uVar5 = 0xffffffff;
    goto LAB_00408e7c;
  }
  if (99 < param_1) {
    if (param_1 != 0x104) {
      if (0x104 < param_1) {
        if (param_1 != 0x14a) {
          if (param_1 < 0x14b) {
            if (param_1 == 0x10b) {
              DAT_0041caa0 = 0;
              goto LAB_00408e24;
            }
            if (param_1 < 0x10c) {
              if (param_1 == 0x109) goto LAB_00408dec;
              if (0x109 < param_1) goto LAB_00408aec;
              bVar1 = param_1 == 0x105;
LAB_00408cc4:
              if (!bVar1) {
                return;
              }
              goto LAB_00408cc8;
            }
            if (param_1 == 0x10d) {
              DAT_0041caa0 = 2;
LAB_00408e24:
              FUN_00405d80();
              return;
            }
            if (param_1 < 0x10d) {
              DAT_0041caa0 = 1;
              goto LAB_00408e24;
            }
            if (param_1 == 0x10e) goto LAB_00408e6c;
            bVar1 = param_1 == 0x112;
LAB_00408d78:
            if (!bVar1) {
              return;
            }
LAB_00408d7c:
            (*(code *)PTR_FUN_0041c658)();
            return;
          }
          if (param_1 != 0x15b) {
            if (param_1 < 0x15c) {
              if (param_1 == 0x152) {
                uVar4 = 3;
                uVar5 = 0xfffffffb;
                goto LAB_00408e7c;
              }
              if (param_1 == 0x153) {
                uVar4 = 3;
                uVar5 = 5;
                goto LAB_00408e7c;
              }
              bVar1 = param_1 == 0x14b;
LAB_00408b04:
              if (!bVar1) {
                return;
              }
              uVar5 = 1;
              goto LAB_00408f08;
            }
            if (param_1 != 0x168) {
              if (0x168 < param_1) {
                if (param_1 == 0x16b) goto LAB_00408dec;
                if (param_1 != 0x175) {
                  return;
                }
                goto LAB_00408dd4;
              }
              bVar1 = param_1 == 0x163;
              goto LAB_00408d78;
            }
          }
          iVar2 = 0;
LAB_00408e94:
          FUN_004084f8(iVar2);
          return;
        }
LAB_00408ac4:
        uVar5 = 2;
LAB_00408f08:
        uVar4 = 0x80;
        goto LAB_00408c04;
      }
      if (param_1 != 0x70) {
        if (0x70 < param_1) {
          if (param_1 != 0x78) {
            if (param_1 < 0x79) {
              if (param_1 == 0x73) {
LAB_00408e6c:
                FUN_00404bfc();
                return;
              }
              if (param_1 != 0x77) {
                if (param_1 != 0x71) {
                  return;
                }
                goto LAB_00408d14;
              }
            }
            else {
              if (param_1 == 0x102) goto LAB_00408be0;
              if (param_1 < 0x103) {
                if (0x7a < param_1) {
                  return;
                }
LAB_00408c60:
                uVar4 = 1;
                goto LAB_00408be4;
              }
            }
            goto LAB_00408e9c;
          }
LAB_00408be0:
          uVar4 = 3;
          goto LAB_00408be4;
        }
        if (param_1 == 0x6b) goto LAB_00408e9c;
        if (param_1 < 0x6c) {
          if (param_1 == 0x68) goto LAB_00408dec;
          if (param_1 != 0x6a) {
            if (param_1 != 0x65) {
              return;
            }
LAB_00408cac:
            uVar4 = 2;
            goto LAB_00408ea0;
          }
          goto LAB_00408be0;
        }
        if (param_1 != 0x6d) {
          if (param_1 < 0x6d) goto LAB_00408dd4;
          bVar1 = param_1 == 0x6e;
          goto LAB_00408cc4;
        }
LAB_00408bfc:
        uVar5 = 3;
        goto LAB_00408c00;
      }
    }
LAB_00408c30:
    if ((int)DAT_0041ca90 < 1) {
      return;
    }
    DAT_0041ca90 = DAT_0041ca90 - 1;
LAB_00408c48:
    FUN_004089d8();
    return;
  }
  if (param_1 == 0x3f) {
LAB_00408dec:
    memcpy(auStack_100,&PTR_s_Esc_Exit_0040ae40,0x100);
    FUN_00409d64(auStack_100,0x20,&DAT_0040add2);
    return;
  }
  if (param_1 < 0x40) {
    if (param_1 == 0x2d) goto LAB_00408be0;
    if (param_1 < 0x2e) {
      if (param_1 == 0x20) {
        uVar5 = 3;
        goto LAB_00408f08;
      }
      if (param_1 < 0x21) {
        if (param_1 != 0xc) {
          if (param_1 != 0x1b) {
            if (param_1 != 9) {
              return;
            }
            DAT_0041caa0 = (DAT_0041caa0 + 1) % 3;
            goto LAB_00408e24;
          }
          goto LAB_00408d7c;
        }
LAB_00408dd4:
        clearok(DAT_0041c628,1);
        goto LAB_00408de4;
      }
      if (param_1 == 0x2b) goto LAB_00408e9c;
      if (param_1 < 0x2c) {
        if (param_1 != 0x27) {
          return;
        }
        goto LAB_00408ac4;
      }
LAB_00408efc:
      uVar5 = 1;
    }
    else {
      if (param_1 < 0x3a) {
        if (0x2f < param_1) {
          iVar2 = (param_1 + -0x30) * 10;
          goto LAB_00408e94;
        }
        if (param_1 != 0x2e) {
          if (param_1 != 0x2f) {
            return;
          }
LAB_00408aec:
          FUN_0040925c();
          return;
        }
      }
      else {
        if (param_1 == 0x3c) goto LAB_00408efc;
        if (param_1 < 0x3d) {
          bVar1 = param_1 == 0x3b;
          goto LAB_00408b04;
        }
        if (param_1 == 0x3d) goto LAB_00408b58;
        if (param_1 != 0x3e) {
          return;
        }
      }
      uVar5 = 2;
    }
LAB_00408c00:
    uVar4 = 0x40;
LAB_00408c04:
    FUN_00408338(uVar4,uVar5);
    return;
  }
  if (param_1 == 0x4e) {
LAB_00408cc8:
    if (DAT_0041ca88 - 1U <= DAT_0041ca90) {
      return;
    }
    DAT_0041ca90 = DAT_0041ca90 + 1;
    goto LAB_00408c48;
  }
  if (param_1 < 0x4f) {
    if (param_1 == 0x48) goto LAB_00408dec;
    if (param_1 < 0x49) {
      if (param_1 == 0x43) goto LAB_00408eb8;
      if (param_1 == 0x45) goto LAB_00408cac;
      bVar1 = param_1 == 0x42;
      goto LAB_00408b54;
    }
    if (param_1 != 0x4b) {
      if (0x4b < param_1) {
        if (param_1 != 0x4c) {
          if (param_1 != 0x4d) {
            return;
          }
          goto LAB_00408bfc;
        }
        goto LAB_00408dd4;
      }
      if (param_1 != 0x4a) {
        return;
      }
      goto LAB_00408be0;
    }
LAB_00408e9c:
    uVar4 = 3;
  }
  else {
    if (param_1 == 0x57) goto LAB_00408e9c;
    if (0x57 < param_1) {
      if (param_1 < 0x5b) {
        if (0x58 < param_1) goto LAB_00408c60;
        goto LAB_00408be0;
      }
      bVar1 = param_1 == 0x62;
LAB_00408b54:
      if (!bVar1) {
        return;
      }
LAB_00408b58:
      puVar3 = (undefined8 *)FUN_00408240(0x30);
      if (puVar3 == (undefined8 *)0x0) {
        return;
      }
      if ((*(uint *)(puVar3 + 2) >> 10 & 1) == 0) {
        return;
      }
      if ((*(uint *)(puVar3 + 2) >> 4 & 1) == 0) {
        dVar6 = (double)FUN_0040a1d0(*puVar3,*(undefined4 *)((long)puVar3 + 0x14));
        dVar7 = (double)FUN_0040a1d0(*puVar3,*(undefined4 *)(puVar3 + 3));
      }
      else {
        dVar6 = (double)FUN_0040a1c8();
        dVar7 = (double)FUN_0040a1c8(*puVar3,*(undefined4 *)(puVar3 + 3));
      }
      dVar6 = (dVar6 + dVar7) * 0.5;
      if ((*(uint *)(puVar3 + 2) >> 4 & 1) == 0) {
        FUN_0040a1e0(dVar6,*puVar3,*(undefined4 *)((long)puVar3 + 0x14),0);
        FUN_0040a1e0(dVar6,*puVar3,*(undefined4 *)(puVar3 + 3),0);
      }
      else {
        FUN_0040a1d8(dVar6,*puVar3,*(undefined4 *)((long)puVar3 + 0x14),0);
        FUN_0040a1d8(dVar6,*puVar3,*(undefined4 *)(puVar3 + 3),0);
      }
LAB_00408de4:
      FUN_00406e6c();
      return;
    }
    if (param_1 != 0x51) {
      if (param_1 == 0x53) goto LAB_00408e6c;
      if (param_1 != 0x50) {
        return;
      }
      goto LAB_00408c30;
    }
LAB_00408d14:
    uVar4 = 1;
  }
LAB_00408ea0:
  uVar5 = 1;
LAB_00408e7c:
  FUN_00408638(uVar5,uVar4);
  return;
}

