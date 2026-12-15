// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_ext_raw_parse
// address: 0x173dc4
// body: available
// range: 0x173dc4-0x17420b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1741d8 to 0x173bd4 FUN_00173bd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_ext_raw_parse(undefined8 param_1,undefined8 param_2,long *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if ((param_4 & 1) == 0) {
    if ((param_4 >> 1 & 1) == 0) {
      if (param_4 != 0) {
        uVar9 = 0xffffffce;
        if (_gnutls_log_level < 3) {
          return 0xffffffce;
        }
        uVar8 = 0xbf;
        goto LAB_00173e24;
      }
      uVar4 = (ulong)*(uint *)(param_3 + 1);
      pcVar6 = (char *)*param_3;
      goto LAB_001741d0;
    }
    uVar4 = (ulong)*(uint *)(param_3 + 1);
    if (uVar4 < 0x22) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0x95;
      goto LAB_00173e24;
    }
    pcVar5 = (char *)*param_3;
    if (*pcVar5 != -2) {
      uVar9 = 0xfffffff8;
      if (_gnutls_log_level < 3) {
        return 0xfffffff8;
      }
      uVar8 = 0x98;
      goto LAB_00173e24;
    }
    if (uVar4 == 0x22) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0x9d;
      goto LAB_00173e24;
    }
    uVar7 = (ulong)(byte)pcVar5[0x22];
    lVar2 = (uVar4 - 0x23) - uVar7;
    if (lVar2 < 0) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0xa0;
      goto LAB_00173e24;
    }
    if (lVar2 == 0) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0xa4;
      goto LAB_00173e24;
    }
    lVar2 = (lVar2 + -1) - (ulong)(byte)pcVar5[uVar7 + 0x23];
    if (lVar2 < 0) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0xa7;
      goto LAB_00173e24;
    }
    lVar2 = lVar2 + -2;
    if (lVar2 < 0) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0xab;
      goto LAB_00173e24;
    }
    lVar1 = (ulong)(byte)pcVar5[uVar7 + 0x23] + 1;
    lVar3 = lVar1 + uVar7 + 0x23;
    uVar4 = (ulong)((uint)(*(ushort *)(pcVar5 + lVar1 + uVar7 + 0x23) >> 8) |
                   (*(ushort *)(pcVar5 + lVar1 + uVar7 + 0x23) & 0xff00ff) << 8);
    lVar2 = lVar2 - uVar4;
    if (lVar2 < 0) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0xae;
      goto LAB_00173e24;
    }
    if (lVar2 == 0) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0xb2;
      goto LAB_00173e24;
    }
    lVar1 = uVar4 + 2;
    pcVar6 = pcVar5 + lVar1 + lVar3;
    uVar7 = (ulong)(byte)pcVar5[lVar1 + lVar3];
    uVar4 = (lVar2 + -1) - uVar7;
    if ((long)uVar4 < 0) {
      uVar9 = 0xfffffff7;
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0xb5;
      goto LAB_00173e24;
    }
    if (uVar4 == 0) {
      uVar9 = 0xffffffc8;
      if (_gnutls_log_level < 3) {
        return 0xffffffc8;
      }
      uVar8 = 0xb9;
      goto LAB_00173e24;
    }
LAB_001741c0:
    pcVar6 = pcVar6 + uVar7 + 1;
LAB_001741d0:
    uVar9 = FUN_00173bd4(param_1,param_2,pcVar6,uVar4);
    return uVar9;
  }
  uVar4 = (ulong)*(uint *)(param_3 + 1);
  if (uVar4 < 0x22) {
    uVar9 = 0xfffffff7;
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar8 = 0x70;
    goto LAB_00173e24;
  }
  pcVar5 = (char *)*param_3;
  if (*pcVar5 != '\x03') {
    uVar9 = 0xfffffff8;
    if (_gnutls_log_level < 3) {
      return 0xfffffff8;
    }
    uVar8 = 0x73;
    goto LAB_00173e24;
  }
  if (uVar4 == 0x22) {
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar8 = 0x78;
  }
  else {
    uVar7 = (ulong)(byte)pcVar5[0x22];
    lVar2 = (uVar4 - 0x23) - uVar7;
    if (lVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar8 = 0x7b;
    }
    else {
      lVar2 = lVar2 + -2;
      if (lVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffff7;
        }
        uVar8 = 0x7f;
      }
      else {
        uVar4 = (ulong)((uint)(*(ushort *)(pcVar5 + uVar7 + 0x23) >> 8) |
                       (*(ushort *)(pcVar5 + uVar7 + 0x23) & 0xff00ff) << 8);
        lVar2 = lVar2 - uVar4;
        if (lVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return 0xfffffff7;
          }
          uVar8 = 0x82;
        }
        else {
          if (lVar2 != 0) {
            lVar1 = uVar4 + 2;
            pcVar6 = pcVar5 + lVar1 + uVar7 + 0x23;
            uVar7 = (ulong)(byte)pcVar5[lVar1 + uVar7 + 0x23];
            uVar4 = (lVar2 + -1) - uVar7;
            if ((long)uVar4 < 0) {
              uVar9 = 0xfffffff7;
              if (_gnutls_log_level < 3) {
                return 0xfffffff7;
              }
              uVar8 = 0x89;
              goto LAB_00173e24;
            }
            if (uVar4 == 0) {
              uVar9 = 0xffffffc8;
              if (_gnutls_log_level < 3) {
                return 0xffffffc8;
              }
              uVar8 = 0x8d;
              goto LAB_00173e24;
            }
            goto LAB_001741c0;
          }
          if (_gnutls_log_level < 3) {
            return 0xfffffff7;
          }
          uVar8 = 0x86;
        }
      }
    }
  }
  uVar9 = 0xfffffff7;
LAB_00173e24:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extv.c","gnutls_ext_raw_parse",uVar8);
  return uVar9;
}

