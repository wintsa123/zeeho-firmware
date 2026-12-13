// 功能：功能未能确认。
// rea decompile_all
// name: gnutls_error_to_alert
// address: 0x15b454
// body: available
// range: 0x15b454-0x15b707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_error_to_alert(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (param_1 == -0x59) {
LAB_0015b654:
    uVar3 = 2;
    uVar2 = 0x33;
    goto LAB_0015b62c;
  }
  if (param_1 < -0x58) {
    if (param_1 < -0x140) {
      if (-0x143 < param_1) {
LAB_0015b5a0:
        uVar3 = 2;
        uVar2 = 0x28;
        goto LAB_0015b62c;
      }
      if (param_1 == -0x196) {
LAB_0015b6f0:
        uVar3 = 2;
        uVar2 = 0x47;
        goto LAB_0015b62c;
      }
      if (param_1 < -0x195) {
        if (param_1 == -0x1a7) goto LAB_0015b5a0;
        if (param_1 < -0x1a6) {
          if (param_1 == -0x1ab) {
            uVar3 = 2;
            uVar2 = 0x6d;
            goto LAB_0015b62c;
          }
        }
        else {
          if (param_1 == -0x1a1) {
            uVar3 = 2;
            uVar2 = 0x16;
            goto LAB_0015b62c;
          }
          bVar1 = param_1 == -0x199;
LAB_0015b4a8:
          if (bVar1) goto LAB_0015b4ac;
        }
      }
      else {
        if (param_1 == -0x15b) {
          uVar3 = 2;
          uVar2 = 0x56;
          goto LAB_0015b62c;
        }
        if (-0x15b < param_1) {
          if (param_1 == -0x158) {
            uVar3 = 2;
            uVar2 = 0x78;
            goto LAB_0015b62c;
          }
          bVar1 = param_1 == -0x145;
          goto LAB_0015b4a8;
        }
        if (param_1 == -0x15e) {
LAB_0015b534:
          uVar3 = 2;
          uVar2 = 0x32;
          goto LAB_0015b62c;
        }
        if (param_1 == -0x15c) goto LAB_0015b4d4;
      }
    }
    else {
      if (param_1 == -0x6e) goto LAB_0015b6b4;
      if (param_1 < -0x6d) {
        if (param_1 == -0xd9) goto LAB_0015b6f0;
        if (-0xd9 < param_1) {
          if (param_1 != -0xd8) {
            bVar1 = param_1 == -0xd2;
            goto LAB_0015b530;
          }
          goto LAB_0015b5a0;
        }
        if (param_1 == -0x140) {
          uVar3 = 2;
          uVar2 = 0x5a;
          goto LAB_0015b62c;
        }
        if (param_1 == -0x126) {
          uVar3 = 2;
          uVar2 = 0x70;
          goto LAB_0015b62c;
        }
      }
      else {
        if (-0x6a < param_1) {
          bVar1 = param_1 == -0x5a;
          goto LAB_0015b4a8;
        }
        if (-0x6c < param_1) goto LAB_0015b5a0;
        if (param_1 == -0x6d) {
          uVar3 = 2;
          uVar2 = 0x73;
          goto LAB_0015b62c;
        }
        bVar1 = param_1 == -0x6c;
LAB_0015b55c:
        if (bVar1) {
          uVar3 = 1;
          uVar2 = 100;
          goto LAB_0015b62c;
        }
      }
    }
  }
  else {
    if (param_1 == -0x2b) {
LAB_0015b4d4:
      uVar3 = 2;
      uVar2 = 0x2a;
      goto LAB_0015b62c;
    }
    if (param_1 < -0x2a) {
      if (param_1 < -0x42) {
        if (param_1 < -0x4d) {
          if (param_1 < -0x55) {
            if (param_1 < -0x57) {
              uVar3 = 2;
              uVar2 = 0x6f;
              goto LAB_0015b62c;
            }
          }
          else if (param_1 != -0x50) goto LAB_0015b490;
          goto LAB_0015b5a0;
        }
        goto LAB_0015b4d4;
      }
      if (param_1 == -0x3a) {
        uVar3 = 2;
        uVar2 = 0x6e;
        goto LAB_0015b62c;
      }
      if (param_1 < -0x39) {
        if (param_1 == -0x3f) goto LAB_0015b6f0;
        if (param_1 == -0x3d) {
          uVar3 = 2;
          uVar2 = 0x2b;
          goto LAB_0015b62c;
        }
      }
      else {
        if (param_1 == -0x37) goto LAB_0015b4ac;
        bVar1 = param_1 == -0x31;
LAB_0015b530:
        if (bVar1) goto LAB_0015b534;
      }
    }
    else {
      if (-0x15 < param_1) {
        if (param_1 != -0xf) {
          if (-0xf < param_1) {
            if (param_1 == -8) {
              uVar3 = 2;
              uVar2 = 0x46;
              goto LAB_0015b62c;
            }
            if (param_1 != -3) {
              bVar1 = param_1 == -9;
              goto LAB_0015b530;
            }
LAB_0015b4ac:
            uVar3 = 2;
            uVar2 = 0x2f;
            goto LAB_0015b62c;
          }
          if (param_1 != -0x13) {
            if (param_1 == -0x12) goto LAB_0015b654;
            goto LAB_0015b490;
          }
        }
LAB_0015b6b4:
        uVar3 = 2;
        uVar2 = 10;
        goto LAB_0015b62c;
      }
      if ((-0x17 < param_1) || (param_1 == -0x20)) goto LAB_0015b5a0;
      if (param_1 < -0x1f) {
        bVar1 = param_1 == -0x25;
        goto LAB_0015b55c;
      }
      if (param_1 == -0x1a) {
        uVar3 = 2;
        uVar2 = 0x1e;
        goto LAB_0015b62c;
      }
      if (param_1 == -0x18) {
        uVar3 = 2;
        uVar2 = 0x14;
        goto LAB_0015b62c;
      }
    }
  }
LAB_0015b490:
  uVar3 = 2;
  uVar2 = 0x50;
LAB_0015b62c:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  return uVar2;
}

