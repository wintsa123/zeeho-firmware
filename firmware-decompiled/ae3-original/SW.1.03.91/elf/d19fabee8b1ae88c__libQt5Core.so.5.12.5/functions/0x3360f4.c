// 功能：功能未能确认；检查 uVar4 与掩码 0x30000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003360f4
// address: 0x3360f4
// body: available
// range: 0x3360f4-0x336c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33637c to 0x335a68 FUN_00335a68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x336438 to 0x335944 FUN_00335944 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003360f4(uint *param_1,uint param_2,int param_3,ulong param_4,ulong param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_w8;
  uint extraout_w8_00;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar9 = (ulong)param_3;
  uVar10 = (param_2 & 0x40000) << 0xd;
  uVar7 = param_2 & 0xffff;
  uVar11 = param_4;
  uVar4 = param_2;
  if ((param_2 & 0x30000) == 0x30000) {
    uVar4 = param_2 & 0xfffeffff;
    if ((param_2 & 0xfffd) == 0x60 || param_4 != 0) {
      uVar11 = 0x1c;
      iVar3 = FUN_00335a68(param_1,0x1c,param_4);
      if (iVar3 != 0) goto LAB_00336168;
    }
    else {
      uVar11 = 0;
    }
  }
  if ((uVar4 & 0x30000) == 0) {
LAB_003361dc:
    if (uVar7 == 0x2a) {
      uVar8 = uVar10 ^ 0xdac01000 | (uint)(byte)(&DAT_004470c0)[param_3] |
              (uint)(byte)(&DAT_004470c0)[param_5] << 5;
      goto LAB_0033641c;
    }
    if (0x2a < uVar7) {
      if (uVar7 == 0x65) {
        if (((uVar4 >> 0x13 & 1) != 0) && (uVar10 = uVar10 | 0x60000000, (uVar4 & 0x100000) != 0)) {
          param_3 = 0;
        }
        uVar8 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
        uVar7 = 0x8a000000;
      }
      else {
        if (0x65 < uVar7) {
          if (uVar7 == 0x68) {
            uVar7 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                    (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
            uVar5 = 0x2000;
LAB_00336c2c:
            uVar5 = uVar5 | 0x9ac00000;
          }
          else {
            if (0x68 < uVar7) {
              if (uVar7 == 0x69) {
                uVar7 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                        (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
                uVar5 = 0x2400;
              }
              else {
                if (uVar7 != 0x6a) {
                  return 0;
                }
                uVar7 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                        (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
                uVar5 = 0x2800;
              }
              goto LAB_00336c2c;
            }
            if (uVar7 == 0x66) {
              uVar7 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                      (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
              uVar5 = 0xaa000000;
            }
            else {
              if (uVar7 != 0x67) {
                return 0;
              }
              uVar7 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                      (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
              uVar5 = 0xca000000;
            }
          }
          uVar5 = uVar10 ^ uVar5 | (uint)(byte)(&DAT_004470c0)[param_3];
          goto LAB_0033669c;
        }
        if (uVar7 == 0x62) {
          if (((uVar4 >> 0x13 & 1) != 0) && (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0))
          {
            param_3 = 0;
          }
          uVar8 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                  (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
          uVar7 = 0xcb000000;
        }
        else if (uVar7 < 99) {
          if (uVar7 == 0x60) {
            if (((uVar4 >> 0x13 & 1) != 0) &&
               (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0)) {
              param_3 = 0;
            }
            uVar8 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                    (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
            uVar7 = 0x8b000000;
          }
          else {
            if (uVar7 != 0x61) {
              return 0;
            }
            if (((uVar4 >> 0x13 & 1) != 0) &&
               (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0)) {
              param_3 = 0;
            }
            uVar8 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                    (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
            uVar7 = 0x9a000000;
          }
        }
        else {
          if (uVar7 != 99) {
            if (uVar7 != 100) {
              return 0;
            }
            uVar7 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                    (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
            if ((uVar4 >> 0x13 & 1) != 0) {
              if ((uVar4 >> 0x12 & 1) == 0) {
                iVar3 = FUN_00335944(param_1,uVar7 | 0x9b403c1e);
                if (iVar3 == 0) {
                  bVar1 = (&DAT_004470c0)[param_3];
                  iVar3 = FUN_00335944(param_1,bVar1 | 0x9b007c00 | uVar7);
                  if (iVar3 == 0) {
                    uVar8 = (uint)bVar1 << 0x10 | 0xeb80ffdf;
                    goto LAB_0033641c;
                  }
                }
              }
              else {
                bVar1 = (&DAT_004470c0)[param_3];
                iVar3 = FUN_00335944(param_1,bVar1 | 0x9b207c00 | uVar7);
                if (iVar3 == 0) {
                  uVar8 = (uint)bVar1 << 0x10;
                  iVar3 = FUN_00335944(param_1,uVar8 | 0x8b807ffe);
                  if (iVar3 == 0) {
                    uVar8 = uVar8 | 0xeb80ffdf;
                    goto LAB_0033641c;
                  }
                }
              }
              goto LAB_00336168;
            }
            uVar8 = uVar10 ^ 0x9b000000 | uVar7 | (byte)(&DAT_004470c0)[param_3] | 0x7c00;
            goto LAB_0033641c;
          }
          if (((uVar4 >> 0x13 & 1) != 0) && (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0))
          {
            param_3 = 0;
          }
          uVar8 = (uint)(byte)(&DAT_004470c0)[param_5] << 0x10 |
                  (uint)(byte)(&DAT_004470c0)[uVar11] << 5;
          uVar7 = 0xda000000;
        }
      }
      uVar10 = uVar10 ^ uVar7 | (uint)(byte)(&DAT_004470c0)[param_3];
LAB_0033663c:
      uVar8 = uVar8 | uVar10;
      goto LAB_0033641c;
    }
    if (uVar7 != 0x24) {
      if (uVar7 < 0x25) {
        if (uVar7 == 0x21) {
          uVar10 = 0x1c00;
          bVar1 = (&DAT_004470c0)[param_5];
          bVar2 = (&DAT_004470c0)[param_3];
        }
        else {
          if (uVar7 < 0x22) {
            if (uVar7 != 0x20) {
              return 0;
            }
            goto LAB_0033691c;
          }
          if (uVar7 == 0x22) {
            if ((uVar4 >> 0x12 & 1) == 0) {
              uVar10 = uVar10 | 0x400000;
            }
            uVar10 = uVar10 ^ 0x93000000 | (uint)(byte)(&DAT_004470c0)[param_5] << 5;
            uVar8 = (byte)(&DAT_004470c0)[param_3] | 0x1c00;
            goto LAB_003369a0;
          }
          if (uVar7 != 0x23) {
            return 0;
          }
          uVar10 = 0x3c00;
          bVar1 = (&DAT_004470c0)[param_5];
          bVar2 = (&DAT_004470c0)[param_3];
        }
        uVar10 = uVar10 | 0x53000000;
LAB_00336968:
        uVar8 = bVar2 | uVar10 | (uint)bVar1 << 5;
        goto LAB_0033641c;
      }
      if (uVar7 == 0x27) {
LAB_0033691c:
        if (uVar9 == param_5) {
          return 0;
        }
        uVar10 = 0xaa0003e0;
        bVar1 = (&DAT_004470c0)[param_5];
        bVar2 = (&DAT_004470c0)[uVar9];
      }
      else {
        if (0x27 < uVar7) {
          if (uVar7 == 0x28) {
            uVar7 = uVar10 ^ 0xaa200000 | (uint)(byte)(&DAT_004470c0)[param_5] << 0x10;
            uVar5 = (byte)(&DAT_004470c0)[param_3] | 0x3e0;
            goto LAB_0033669c;
          }
          if (uVar7 != 0x29) {
            return 0;
          }
          if ((uVar4 >> 0x13 & 1) != 0) {
            uVar10 = uVar10 | 0x20000000;
          }
          uVar10 = uVar10 ^ 0xcb000000 | (uint)(byte)(&DAT_004470c0)[param_5] << 0x10;
          uVar8 = (byte)(&DAT_004470c0)[param_3] | 0x3e0;
          goto LAB_003369a0;
        }
        if (uVar7 != 0x25) {
          if (uVar7 != 0x26) {
            return 0;
          }
          if (((uVar4 >> 0x12 & 1) != 0) && (uVar9 == param_5)) {
            return 0;
          }
          uVar10 = 0x93407c00;
          bVar1 = (&DAT_004470c0)[param_5];
          bVar2 = (&DAT_004470c0)[uVar9];
          goto LAB_00336968;
        }
        if (((uVar4 >> 0x12 & 1) != 0) && (uVar9 == param_5)) {
          return 0;
        }
        uVar10 = 0x2a0003e0;
        bVar1 = (&DAT_004470c0)[param_5];
        bVar2 = (&DAT_004470c0)[uVar9];
      }
      uVar8 = bVar2 | uVar10 | (uint)bVar1 << 0x10;
      goto LAB_0033641c;
    }
    if ((uVar4 >> 0x12 & 1) == 0) {
      uVar10 = uVar10 | 0x400000;
    }
    uVar10 = uVar10 ^ 0x93000000 | (uint)(byte)(&DAT_004470c0)[param_5] << 5;
    uVar8 = (byte)(&DAT_004470c0)[param_3] | 0x3c00;
  }
  else {
    uVar5 = uVar4 & 0x20000;
    if ((uVar4 >> 0x11 & 1) == 0) {
      iVar3 = (int)param_5;
      if (uVar7 == 0x65) {
        uVar12 = uVar11;
        goto LAB_003365f0;
      }
      if (uVar7 < 0x66) {
        if (uVar7 == 0x28) goto LAB_00336384;
        if (uVar7 < 0x29) {
          if (uVar7 == 0x20) goto LAB_00336358;
        }
        else {
          if (uVar7 == 0x60) {
            uVar12 = uVar11;
            goto LAB_0033622c;
          }
          if (uVar7 == 0x62) {
            uVar12 = uVar11;
            goto LAB_00336224;
          }
        }
      }
      else {
        if (uVar7 == 0x68) {
          uVar12 = uVar11;
          goto LAB_003366b8;
        }
        if (uVar7 < 0x68) {
          uVar12 = uVar11;
          goto LAB_00336650;
        }
        if (uVar7 < 0x6b) {
          uVar12 = uVar11;
          goto LAB_00336288;
        }
      }
LAB_00336304:
      if (uVar11 != 0) {
        uVar12 = 0x1c;
        iVar3 = FUN_00335a68(param_1,0x1c,uVar11);
LAB_003361d8:
        uVar11 = uVar12;
        if (iVar3 != 0) goto LAB_00336168;
      }
      goto LAB_003361dc;
    }
    iVar3 = (int)uVar11;
    if (uVar7 == 0x65) {
      uVar12 = param_5;
LAB_003365f0:
      uVar6 = 0x120;
      if ((uVar4 & 0x40000) != 0) {
        uVar6 = 0x110;
      }
      uVar8 = FUN_00333748(uVar12,uVar6);
      uVar5 = extraout_w8;
      if (uVar8 == 0) {
LAB_00336744:
        if (uVar5 == 0) goto LAB_00336304;
LAB_003361c0:
        if (param_5 == 0) goto LAB_003361dc;
        iVar3 = FUN_00335a68(param_1,0x1d,param_5);
        param_5 = 0x1d;
        uVar12 = uVar11;
        goto LAB_003361d8;
      }
      if (((uVar4 >> 0x13 & 1) != 0) && (uVar10 = uVar10 | 0x60000000, (uVar4 & 0x100000) != 0)) {
        param_3 = 0;
      }
      uVar10 = uVar10 ^ 0x92000000 | (uint)(byte)(&DAT_004470c0)[param_3];
      uVar8 = uVar8 | (uint)(byte)(&DAT_004470c0)[iVar3] << 5;
      goto LAB_0033663c;
    }
    if (uVar7 < 0x66) {
      if (uVar7 == 0x28) {
        uVar11 = param_5;
LAB_00336384:
        uVar11 = ~uVar11;
        if ((uVar4 >> 0x12 & 1) != 0) {
          uVar11 = uVar11 & 0xffffffff;
        }
        iVar3 = FUN_00335a68(param_1,param_3,uVar11);
        goto LAB_0033639c;
      }
      if (uVar7 < 0x29) {
        if (uVar7 == 0x20) {
          uVar11 = param_5;
LAB_00336358:
          uVar11 = FUN_00335a68(param_1,param_3,uVar11);
          return uVar11;
        }
        goto LAB_003361c0;
      }
      if (uVar7 == 0x60) {
        uVar12 = param_5;
      }
      else {
        if (uVar7 != 0x62) goto LAB_003361c0;
        uVar12 = param_5;
LAB_00336224:
        if ((uVar4 >> 0x10 & 1) != 0) goto LAB_00336744;
        uVar12 = -uVar12;
      }
LAB_0033622c:
      if (uVar12 != 0) {
        if (uVar12 - 1 < 0xfff) {
          if (((uVar4 >> 0x13 & 1) != 0) && (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0))
          {
            param_3 = 0;
          }
          uVar8 = uVar10 ^ 0x91000000 | (uint)(byte)(&DAT_004470c0)[iVar3] << 5 |
                  (uint)(byte)(&DAT_004470c0)[param_3] | (uint)uVar12 << 10;
          goto LAB_0033641c;
        }
        uVar13 = -uVar12;
        if (0xfffffffffffff000 < uVar12) {
          if (((uVar4 >> 0x13 & 1) != 0) && (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0))
          {
            param_3 = 0;
          }
          uVar8 = uVar10 ^ 0xd1000000 | (uint)(byte)(&DAT_004470c0)[iVar3] << 5 |
                  (uint)(byte)(&DAT_004470c0)[param_3] | (uint)uVar13 << 10;
          goto LAB_0033641c;
        }
        if (uVar12 - 1 < 0xffffff) {
          if ((uVar12 & 0xfff) == 0) {
            if (((uVar4 & 0x80000) != 0) && (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0))
            {
              param_3 = 0;
            }
            uVar8 = uVar10 ^ 0x91000000 | (uint)(byte)(&DAT_004470c0)[iVar3] << 5 |
                    (uint)(byte)(&DAT_004470c0)[param_3] |
                    (uint)(((long)uVar12 >> 0xc) << 10) | 0x400000;
            goto LAB_0033641c;
          }
          if ((uVar4 & 0x80000) == 0) {
            bVar1 = (&DAT_004470c0)[param_3];
            uVar10 = uVar10 ^ 0x91000000 | (uint)bVar1;
            iVar3 = FUN_00335944(param_1,uVar10 | (uint)(byte)(&DAT_004470c0)[iVar3] << 5 |
                                         (uint)(((long)uVar12 >> 0xc) << 10) | 0x400000);
            if (iVar3 == 0) {
              uVar8 = uVar10 | (uint)bVar1 << 5 | ((uint)uVar12 & 0xfff) << 10;
              goto LAB_0033641c;
            }
            goto LAB_00336168;
          }
        }
        else if (0xffffffffff000000 < uVar12) {
          if ((uVar13 & 0xfff) == 0) {
            if (((uVar4 & 0x80000) != 0) && (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0))
            {
              param_3 = 0;
            }
            uVar8 = uVar10 ^ 0xd1000000 | (uint)(byte)(&DAT_004470c0)[iVar3] << 5 |
                    (uint)(byte)(&DAT_004470c0)[param_3] |
                    (uint)(((long)uVar13 >> 0xc) << 10) | 0x400000;
            goto LAB_0033641c;
          }
          if ((uVar4 & 0x80000) == 0) {
            bVar1 = (&DAT_004470c0)[param_3];
            uVar10 = uVar10 ^ 0xd1000000 | (uint)bVar1;
            iVar3 = FUN_00335944(param_1,uVar10 | (uint)(byte)(&DAT_004470c0)[iVar3] << 5 |
                                         (uint)(((long)uVar13 >> 0xc) << 10) | 0x400000);
            if (iVar3 != 0) goto LAB_00336168;
            uVar8 = uVar10 | (uint)bVar1 << 5 | ((uint)uVar13 & 0xfff) << 10;
            goto LAB_0033641c;
          }
        }
        goto LAB_00336744;
      }
      if (((uVar4 >> 0x13 & 1) != 0) && (uVar10 = uVar10 | 0x20000000, (uVar4 & 0x100000) != 0)) {
        param_3 = 0;
      }
      uVar4 = 0xd1000000;
      if (uVar7 == 0x60) {
        uVar4 = 0x91000000;
      }
      uVar8 = (uint)(byte)(&DAT_004470c0)[param_3] | (uint)(byte)(&DAT_004470c0)[iVar3] << 5;
    }
    else {
      if (uVar7 == 0x68) {
        uVar12 = param_5;
LAB_003366b8:
        if ((uVar4 >> 0x10 & 1) != 0) goto LAB_00336744;
        uVar7 = (uint)(byte)(&DAT_004470c0)[uVar11] << 5 | uVar10 ^ 0xd3000000 |
                (byte)(&DAT_004470c0)[param_3] | 0x400000;
        if ((uVar4 >> 0x12 & 1) == 0) {
          uVar5 = -(int)((uVar12 & 0x3f) << 0x10) & 0x3f0000U |
                  (0x3f - (int)(uVar12 & 0x3f)) * 0x400;
        }
        else {
          uVar7 = (uint)(byte)(&DAT_004470c0)[param_3] | uVar10 ^ 0xd3000000 |
                  (uint)(byte)(&DAT_004470c0)[uVar11] << 5 | (0x1f - (int)(uVar12 & 0x1f)) * 0x400;
          uVar5 = -(int)((uVar12 & 0x1f) << 0x10) & 0x1f0000;
        }
      }
      else if (uVar7 < 0x68) {
        uVar12 = param_5;
LAB_00336650:
        uVar6 = 0x120;
        if ((uVar4 & 0x40000) != 0) {
          uVar6 = 0x110;
        }
        uVar8 = FUN_00333748(uVar12,uVar6);
        uVar5 = extraout_w8_00;
        if (uVar8 == 0) goto LAB_00336744;
        uVar5 = uVar8 | 0xd2000000;
        if (uVar7 == 0x66) {
          uVar5 = uVar8 | 0xb2000000;
        }
        uVar5 = uVar5 ^ uVar10;
        uVar7 = (uint)(byte)(&DAT_004470c0)[param_3] | (uint)(byte)(&DAT_004470c0)[iVar3] << 5;
      }
      else {
        if (0x6a < uVar7) goto LAB_003361c0;
        uVar12 = param_5;
LAB_00336288:
        if ((uVar4 >> 0x10 & 1) != 0) goto LAB_00336744;
        if (uVar7 == 0x6a) {
          uVar10 = uVar10 | 0x40000000;
        }
        uVar7 = uVar10 ^ 0xd3000000;
        uVar5 = (uint)(uVar12 << 0x10);
        if ((uVar4 >> 0x12 & 1) == 0) {
          uVar5 = (uint)(byte)(&DAT_004470c0)[uVar11] << 5 | uVar5 & 0x3f0000 |
                  (byte)(&DAT_004470c0)[param_3] | 0x40fc00;
        }
        else {
          uVar7 = (uint)(byte)(&DAT_004470c0)[param_3] | (uint)(byte)(&DAT_004470c0)[uVar11] << 5 |
                  uVar7;
          uVar5 = uVar5 & 0x1f0000 | 0x7c00;
        }
      }
LAB_0033669c:
      iVar3 = FUN_00335944(param_1,uVar7 | uVar5);
LAB_0033639c:
      if (iVar3 != 0) {
LAB_00336168:
        return (ulong)*param_1;
      }
      if ((uVar4 >> 0x13 & 1) == 0) {
        return 0;
      }
      uVar4 = 0xeb00001f;
      uVar8 = (uint)(byte)(&DAT_004470c0)[param_3] << 5 | 0x1f0000;
    }
    uVar10 = uVar10 ^ uVar4;
  }
LAB_003369a0:
  uVar8 = uVar8 | uVar10;
LAB_0033641c:
  uVar11 = FUN_00335944(param_1,uVar8);
  return uVar11;
}

