// 功能：功能未能确认；可见对 strlen、strstr 的调用。
// rea decompile_all
// name: FUN_0010d440
// address: 0x10d440
// body: available
// range: 0x10d440-0x10d843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010d440(char *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  size_t sVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte abStack_b0 [128];
  
  pbVar12 = abStack_b0 + 0x80;
  sVar6 = strlen(param_1);
  lVar4 = -(sVar6 + 0x10 & 0xfffffffffffffff0);
  pcVar7 = strstr(param_1,"access=");
  if ((pcVar7 == (char *)0x0) || (pcVar7[7] == ':' || pcVar7[7] == '\0')) {
    param_2 = 0;
  }
  else {
    sVar6 = 1;
    while( true ) {
      if (pcVar7[sVar6 + 7] == ':' || pcVar7[sVar6 + 7] == '\0') break;
      sVar6 = sVar6 + 1;
    }
    strncpy((char *)(abStack_b0 + lVar4 + 0x80),pcVar7 + 7,sVar6);
    abStack_b0[(int)sVar6 + lVar4 + 0x80] = 0;
    bVar5 = abStack_b0[lVar4 + 0x80];
    if (bVar5 == 0x2c) {
      bVar5 = abStack_b0[lVar4 + 0x81];
      pbVar12 = abStack_b0 + 0x81;
    }
    pbVar12 = pbVar12 + lVar4;
    uVar8 = 0;
    iVar11 = 0;
    iVar9 = 0;
    iVar10 = 0;
    while (bVar5 != 0) {
      if (bVar5 == 0x61) {
        uVar8 = 1;
        iVar11 = 1;
        iVar9 = 1;
      }
      else if (bVar5 < 0x62) {
        if (bVar5 == 0x2d) {
          bVar5 = pbVar12[1];
          pbVar12 = pbVar12 + 1;
          if (bVar5 != 0x2c && bVar5 != 0) {
            do {
              if (bVar5 == 100) {
                uVar3 = param_2 & 0xf7ffffff;
                if (iVar10 == 0) {
                  uVar3 = param_2;
                }
                uVar2 = uVar3 & 0xfff7ffff;
                if (iVar9 == 0) {
                  uVar2 = uVar3;
                }
                uVar3 = uVar2 & 0xfffff7ff;
                if (iVar11 == 0) {
                  uVar3 = uVar2;
                }
                param_2 = uVar3 & 0xfffffff7;
                if (uVar8 == 0) {
                  param_2 = uVar3;
                }
              }
              else if (bVar5 < 0x65) {
                if (bVar5 != 99) {
                  return 0xffffffff;
                }
                uVar3 = param_2 & 0xfbffffff;
                if (iVar10 == 0) {
                  uVar3 = param_2;
                }
                uVar2 = uVar3 & 0xfffbffff;
                if (iVar9 == 0) {
                  uVar2 = uVar3;
                }
                uVar3 = uVar2 & 0xfffffbff;
                if (iVar11 == 0) {
                  uVar3 = uVar2;
                }
                param_2 = uVar3 & 0xfffffffb;
                if (uVar8 == 0) {
                  param_2 = uVar3;
                }
              }
              else if (bVar5 == 0x6d) {
                uVar3 = param_2 & 0xfdffffff;
                if (iVar10 == 0) {
                  uVar3 = param_2;
                }
                uVar2 = uVar3 & 0xfffdffff;
                if (iVar9 == 0) {
                  uVar2 = uVar3;
                }
                uVar3 = uVar2 & 0xfffffdff;
                if (iVar11 == 0) {
                  uVar3 = uVar2;
                }
                param_2 = uVar3 & 0xfffffffd;
                if (uVar8 == 0) {
                  param_2 = uVar3;
                }
              }
              else {
                if (bVar5 != 0x72) {
                  return 0xffffffff;
                }
                uVar3 = param_2 & 0xfeffffff;
                if (iVar10 == 0) {
                  uVar3 = param_2;
                }
                uVar2 = uVar3 & 0xfffeffff;
                if (iVar9 == 0) {
                  uVar2 = uVar3;
                }
                uVar3 = uVar2 & 0xfffffeff;
                if (iVar11 == 0) {
                  uVar3 = uVar2;
                }
                param_2 = uVar3 & 0xfffffffe;
                if (uVar8 == 0) {
                  param_2 = uVar3;
                }
              }
              pbVar12 = pbVar12 + 1;
              bVar5 = *pbVar12;
            } while (bVar5 != 0x2c && bVar5 != 0);
          }
        }
        else if (bVar5 == 0x3d) {
          uVar3 = param_2 & 0xf0ffffff;
          if (iVar10 == 0) {
            uVar3 = param_2;
          }
          bVar5 = pbVar12[1];
          uVar2 = uVar3 & 0xfff0ffff;
          if (iVar9 == 0) {
            uVar2 = uVar3;
          }
          pbVar12 = pbVar12 + 1;
          uVar3 = uVar2 & 0xfffff0ff;
          if (iVar11 == 0) {
            uVar3 = uVar2;
          }
          param_2 = uVar3 & 0xfffffff0;
          if (uVar8 == 0) {
            param_2 = uVar3;
          }
          if (bVar5 != 0x2c && bVar5 != 0) {
            do {
              if (bVar5 == 100) {
                param_2 = param_2 | iVar10 << 0x1b | iVar9 << 0x13 | iVar11 << 0xb | uVar8 << 3;
              }
              else if (bVar5 < 0x65) {
                if (bVar5 != 99) {
                  return 0xffffffff;
                }
                param_2 = param_2 | iVar10 << 0x1a | iVar9 << 0x12 | iVar11 << 10 | uVar8 << 2;
              }
              else if (bVar5 == 0x6d) {
                param_2 = param_2 | iVar10 << 0x19 | iVar9 << 0x11 | iVar11 << 9 | uVar8 << 1;
              }
              else {
                if (bVar5 != 0x72) {
                  return 0xffffffff;
                }
                param_2 = param_2 | iVar10 << 0x18 | iVar9 << 0x10 | iVar11 << 8 | uVar8;
              }
              pbVar12 = pbVar12 + 1;
              bVar5 = *pbVar12;
            } while (bVar5 != 0x2c && bVar5 != 0);
          }
        }
        else {
          if (bVar5 != 0x2b) {
            return 0xffffffff;
          }
          bVar5 = pbVar12[1];
          pbVar12 = pbVar12 + 1;
          if (bVar5 != 0x2c && bVar5 != 0) {
            do {
              if (bVar5 == 100) {
                param_2 = param_2 | iVar10 << 0x1b | iVar9 << 0x13 | iVar11 << 0xb | uVar8 << 3;
              }
              else if (bVar5 < 0x65) {
                if (bVar5 != 99) {
                  return 0xffffffff;
                }
                param_2 = param_2 | iVar10 << 0x1a | iVar9 << 0x12 | iVar11 << 10 | uVar8 << 2;
              }
              else if (bVar5 == 0x6d) {
                param_2 = param_2 | iVar10 << 0x19 | iVar9 << 0x11 | iVar11 << 9 | uVar8 << 1;
              }
              else {
                if (bVar5 != 0x72) {
                  return 0xffffffff;
                }
                param_2 = param_2 | iVar10 << 0x18 | iVar9 << 0x10 | iVar11 << 8 | uVar8;
              }
              pbVar12 = pbVar12 + 1;
              bVar5 = *pbVar12;
            } while (bVar5 != 0x2c && bVar5 != 0);
          }
        }
        if (bVar5 == 0) break;
        uVar8 = 0;
        iVar11 = 0;
        iVar9 = 0;
        iVar10 = 0;
      }
      else if (bVar5 == 0x6e) {
        iVar10 = 1;
      }
      else if (bVar5 < 0x6f) {
        if (bVar5 != 0x67) {
          return 0xffffffff;
        }
        iVar11 = 1;
      }
      else if (bVar5 == 0x6f) {
        iVar9 = 1;
      }
      else {
        if (bVar5 != 0x77) {
          return 0xffffffff;
        }
        uVar8 = 1;
      }
      pbVar1 = pbVar12 + 1;
      pbVar12 = pbVar12 + 1;
      bVar5 = *pbVar1;
    }
  }
  return param_2;
}

