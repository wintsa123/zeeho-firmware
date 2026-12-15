// 功能：功能未能确认。
// rea decompile_all
// name: lookup_cbp_prediction
// address: 0x108a30
// body: available
// range: 0x108a30-0x1094cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 lookup_cbp_prediction(s32 old_cbp_x,s32 old_cbp_y,s32 old_cbp_diag,s16 cbp)

{
  uint uVar1;
  s16 cbp_local;
  s32 old_cbp_diag_local;
  s32 old_cbp_y_local;
  s32 old_cbp_x_local;
  
  if ((old_cbp_diag & 4U) != 0) {
    uVar1 = old_cbp_y & 0xc;
    if (uVar1 == 4) {
LAB_00109088:
      uVar1 = old_cbp_x & 0x14;
      if (uVar1 == 4) {
        if ((cbp & 0x20U) != 0) {
          return (int)cbp;
        }
        if ((cbp < 8) || (0x17 < cbp)) {
          return (int)(short)(cbp ^ 0x1c);
        }
        return (int)(short)(cbp ^ 0x18);
      }
      if (uVar1 < 5) {
        if (uVar1 == 0) {
          if ((cbp & 0x20U) != 0) {
            return (int)cbp;
          }
          if ((cbp & 8U) == 0) {
            return (int)(short)(cbp ^ 0x14);
          }
          return (int)(short)(cbp ^ 0x10);
        }
      }
      else {
        if (uVar1 == 0x10) {
          if ((cbp & 0x20U) == 0) {
            if ((cbp & 8U) == 0) {
              return (int)(short)(cbp ^ 0x14);
            }
            return (int)(short)(cbp ^ 0x10);
          }
          if ((cbp & 0x10U) == 0) {
            return (int)(short)(cbp ^ 8);
          }
          return (int)(short)(cbp ^ 0xc);
        }
        if (uVar1 == 0x14) {
          if ((cbp & 0x20U) != 0) {
            return (int)cbp;
          }
          if ((cbp & 8U) == 0) {
            return (int)(short)(cbp ^ 0x14);
          }
          return (int)(short)(cbp ^ 0x10);
        }
      }
    }
    else {
      if (uVar1 < 5) {
        if (uVar1 != 0) {
          return 0;
        }
        uVar1 = old_cbp_x & 0x14;
        if (uVar1 == 4) {
          if ((cbp & 0x20U) != 0) {
            return (int)cbp;
          }
          if ((cbp & 0x10U) == 0) {
            return (int)(short)(cbp ^ 0xc);
          }
          return (int)(short)(cbp ^ 8);
        }
        if (uVar1 < 5) {
          if (uVar1 == 0) {
LAB_00108ff0:
            return (int)cbp;
          }
        }
        else {
          if (uVar1 == 0x10) {
            if ((cbp & 0x20U) == 0) {
              return (int)cbp;
            }
            if ((cbp & 0x10U) == 0) {
              return (int)(short)(cbp ^ 8);
            }
            return (int)(short)(cbp ^ 0xc);
          }
          if (uVar1 == 0x14) goto LAB_00108ff0;
        }
        goto LAB_00109088;
      }
      if (uVar1 != 8) {
        if (uVar1 != 0xc) {
          return 0;
        }
        goto LAB_001093d0;
      }
    }
    uVar1 = old_cbp_x & 0x14;
    if (uVar1 == 4) {
      if ((cbp & 0x20U) == 0) {
        if ((cbp & 0x10U) == 0) {
          return (int)(short)(cbp ^ 0xc);
        }
        return (int)(short)(cbp ^ 8);
      }
      if ((cbp & 8U) == 0) {
        return (int)(short)(cbp ^ 0x10);
      }
      return (int)(short)(cbp ^ 0x14);
    }
    if (uVar1 < 5) {
      if (uVar1 == 0) {
        if ((cbp & 0x20U) == 0) {
          return (int)cbp;
        }
        if ((cbp & 8U) == 0) {
          return (int)(short)(cbp ^ 0x10);
        }
        return (int)(short)(cbp ^ 0x14);
      }
    }
    else {
      if (uVar1 == 0x10) {
        if ((cbp & 0x20U) != 0) {
          return (int)(short)(cbp ^ 0x3c);
        }
        if ((cbp < 8) || (0x17 < cbp)) {
          return (int)(short)(cbp ^ 0x20);
        }
        return (int)(short)(cbp ^ 0x24);
      }
      if (uVar1 == 0x14) {
        if ((cbp & 0x20U) != 0) {
          return (int)(short)(cbp ^ 0x3c);
        }
        if ((cbp & 8U) == 0) {
          return (int)(short)(cbp ^ 0x28);
        }
        return (int)(short)(cbp ^ 0x2c);
      }
    }
LAB_001093d0:
    uVar1 = old_cbp_x & 0x14;
    if (uVar1 == 4) {
      if ((cbp & 0x20U) != 0) {
        return (int)cbp;
      }
      if ((cbp & 0x10U) == 0) {
        return (int)(short)(cbp ^ 0xc);
      }
      return (int)(short)(cbp ^ 8);
    }
    if (uVar1 < 5) {
      if (uVar1 == 0) {
        return (int)cbp;
      }
      return 0;
    }
    if (uVar1 != 0x10) {
      if (uVar1 == 0x14) {
        return (int)(short)(cbp ^ 0x3c);
      }
      return 0;
    }
    if ((cbp & 0x20U) != 0) {
      return (int)(short)(cbp ^ 0x3c);
    }
    if ((cbp & 0x10U) == 0) {
      return (int)(short)(cbp ^ 0x30);
    }
    return (int)(short)(cbp ^ 0x34);
  }
  uVar1 = old_cbp_y & 0xc;
  if (uVar1 == 4) {
LAB_00108b7c:
    uVar1 = old_cbp_x & 0x14;
    if (uVar1 == 4) {
      if ((cbp & 0x20U) != 0) {
        return (int)cbp;
      }
      if ((cbp < 8) || (0x17 < cbp)) {
        return (int)(short)(cbp ^ 0x1c);
      }
      return (int)(short)(cbp ^ 0x18);
    }
    if (uVar1 < 5) {
      if (uVar1 == 0) {
        if ((cbp & 0x20U) != 0) {
          return (int)cbp;
        }
        if ((cbp & 8U) == 0) {
          return (int)(short)(cbp ^ 0x14);
        }
        return (int)(short)(cbp ^ 0x10);
      }
    }
    else {
      if (uVar1 == 0x10) {
        if ((cbp & 0x20U) == 0) {
          if ((cbp & 0x10U) == 0) {
            return (int)(short)(cbp ^ 0x30);
          }
          return (int)(short)(cbp ^ 0x34);
        }
        if ((cbp & 8U) == 0) {
          return (int)(short)(cbp ^ 0x2c);
        }
        return (int)(short)(cbp ^ 0x28);
      }
      if (uVar1 == 0x14) {
        if ((cbp & 0x20U) == 0) {
          return (int)(short)(cbp ^ 0x3c);
        }
        if ((cbp & 8U) == 0) {
          return (int)(short)(cbp ^ 0x2c);
        }
        return (int)(short)(cbp ^ 0x28);
      }
    }
LAB_00108d28:
    uVar1 = old_cbp_x & 0x14;
    if (uVar1 == 4) {
      if ((cbp & 0x20U) == 0) {
        if ((cbp & 8U) == 0) {
          return (int)(short)(cbp ^ 0x28);
        }
        return (int)(short)(cbp ^ 0x2c);
      }
      if ((cbp & 0x10U) == 0) {
        return (int)(short)(cbp ^ 0x34);
      }
      return (int)(short)(cbp ^ 0x30);
    }
    if (uVar1 < 5) {
      if (uVar1 == 0) {
LAB_00108d60:
        if ((cbp & 0x20U) != 0) {
          return (int)(short)(cbp ^ 0x3c);
        }
        if ((cbp & 8U) == 0) {
          return (int)(short)(cbp ^ 0x28);
        }
        return (int)(short)(cbp ^ 0x2c);
      }
    }
    else {
      if (uVar1 == 0x10) {
        if ((cbp & 0x20U) != 0) {
          return (int)(short)(cbp ^ 0x3c);
        }
        if ((cbp < 8) || (0x17 < cbp)) {
          return (int)(short)(cbp ^ 0x20);
        }
        return (int)(short)(cbp ^ 0x24);
      }
      if (uVar1 == 0x14) goto LAB_00108d60;
    }
  }
  else {
    if (uVar1 < 5) {
      if (uVar1 != 0) {
        return 0;
      }
      uVar1 = old_cbp_x & 0x14;
      if (uVar1 == 4) {
        if ((cbp & 0x20U) != 0) {
          return (int)cbp;
        }
        if ((cbp & 0x10U) == 0) {
          return (int)(short)(cbp ^ 0xc);
        }
        return (int)(short)(cbp ^ 8);
      }
      if (uVar1 < 5) {
        if (uVar1 == 0) {
          return (int)cbp;
        }
      }
      else {
        if (uVar1 == 0x10) {
          if ((cbp & 0x20U) != 0) {
            return (int)(short)(cbp ^ 0x3c);
          }
          if ((cbp & 0x10U) == 0) {
            return (int)(short)(cbp ^ 0x30);
          }
          return (int)(short)(cbp ^ 0x34);
        }
        if (uVar1 == 0x14) {
          return (int)(short)(cbp ^ 0x3c);
        }
      }
      goto LAB_00108b7c;
    }
    if (uVar1 == 8) goto LAB_00108d28;
    if (uVar1 != 0xc) {
      return 0;
    }
  }
  uVar1 = old_cbp_x & 0x14;
  if (uVar1 == 4) {
    if ((cbp & 0x20U) == 0) {
      return (int)(short)(cbp ^ 0x3c);
    }
    if ((cbp & 0x10U) == 0) {
      return (int)(short)(cbp ^ 0x34);
    }
    return (int)(short)(cbp ^ 0x30);
  }
  if (uVar1 < 5) {
    if (uVar1 == 0) {
LAB_00108ec8:
      return (int)(short)(cbp ^ 0x3c);
    }
  }
  else {
    if (uVar1 == 0x10) {
      if ((cbp & 0x20U) != 0) {
        return (int)(short)(cbp ^ 0x3c);
      }
      if ((cbp & 0x10U) == 0) {
        return (int)(short)(cbp ^ 0x30);
      }
      return (int)(short)(cbp ^ 0x34);
    }
    if (uVar1 == 0x14) goto LAB_00108ec8;
  }
  return 0;
}

