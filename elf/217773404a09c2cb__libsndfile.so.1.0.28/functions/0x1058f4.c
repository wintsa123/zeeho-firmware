// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: sf_format_check
// address: 0x1058f4
// body: available
// range: 0x1058f4-0x105d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint sf_format_check(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (0x3ff < iVar7 - 1U) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  if (*(int *)(param_1 + 8) < 0) {
    return 0;
  }
  uVar1 = uVar3 & 0xfff0000;
  uVar6 = uVar3 & 0xffff;
  uVar9 = (ulong)uVar6;
  uVar2 = uVar3 & 0x30000000;
  if (uVar1 == 0xe0000) {
    bVar5 = uVar6 - 1 < 2 || uVar6 == 4;
    goto LAB_00105b70;
  }
  if (0xe0000 < uVar1) {
    if (uVar1 == 0x160000) {
      if ((uVar3 >> 0x1c & 1) != 0) {
        return 0;
      }
      uVar6 = uVar6 - 1;
LAB_00105aac:
      bVar4 = 2 < uVar6;
      bVar5 = uVar6 == 3;
      goto LAB_00105b8c;
    }
    if (uVar1 < 0x160001) {
      if (uVar1 == 0x110000) {
        if (iVar7 != 1) {
          return 0;
        }
        uVar2 = uVar3 >> 0x1c & 1;
joined_r0x00105ce0:
        if (uVar2 != 0) {
          return 0;
        }
LAB_00105968:
        bVar4 = 1 < uVar6 - 1;
        bVar5 = uVar6 - 1 == 2;
        goto LAB_00105b8c;
      }
      if (uVar1 < 0x110001) {
        if (uVar1 != 0xf0000) {
          if (uVar1 != 0x100000) {
            return 0;
          }
          if (iVar7 != 1) {
            return 0;
          }
          uVar3 = uVar3 >> 0x1c;
joined_r0x00105d10:
          if ((uVar3 & 1) != 0) {
            return 0;
          }
          bVar5 = uVar6 == 2;
          goto LAB_00105b70;
        }
        if (iVar7 != 1) {
          return 0;
        }
        iVar7 = uVar6 - 0x50;
        goto LAB_00105c24;
      }
      if (uVar1 == 0x120000) {
        if (2 < iVar7) {
          return 0;
        }
        if ((uVar3 >> 0x1c & 1) != 0) {
          return 0;
        }
        bVar5 = uVar6 - 1 < 2 || uVar6 == 5;
        goto LAB_00105b70;
      }
      if (uVar1 != 0x130000) {
        return 0;
      }
    }
    else {
      if (uVar1 == 0x190000) {
        if (iVar7 != 1) {
          return 0;
        }
        if ((uVar3 >> 0x1d & 1) != 0) {
          return 0;
        }
        bVar5 = uVar6 == 0x11;
        goto LAB_00105b70;
      }
      if (uVar1 < 0x190001) {
        if (uVar1 != 0x170000) {
          if (uVar1 != 0x180000) {
            return 0;
          }
          if ((uVar6 < 0x12) && ((0x300deUL >> (uVar9 & 0x3f) & 1) != 0)) {
            return 1;
          }
          uVar6 = uVar6 - 0x70;
          goto LAB_00105aac;
        }
        if (8 < iVar7) {
          return 0;
        }
        goto joined_r0x00105ce0;
      }
      if (uVar1 == 0x210000) {
        if (2 < iVar7) {
          return 0;
        }
        uVar3 = uVar3 >> 0x1d;
        goto joined_r0x00105d10;
      }
      if (uVar1 != 0x220000) {
        if (uVar1 != 0x200000) {
          return 0;
        }
        if (uVar2 != 0) {
          return 0;
        }
        bVar5 = uVar6 == 0x60;
        goto LAB_00105b70;
      }
    }
    if ((uVar3 >> 0x1d & 1) != 0) {
      return 0;
    }
    if (uVar6 == 5 || uVar6 == 2) {
      return 1;
    }
    if (0x11 < uVar6) {
      return uVar3 & 0x20000000;
    }
    uVar8 = 0xd8;
LAB_001059ac:
    return (uint)((uVar8 | 0x30000) >> (uVar9 & 0x3f)) & 1;
  }
  if (uVar1 == 0x60000) {
    if (iVar7 != 1) {
      return 0;
    }
    if ((uVar3 >> 0x1c & 1) != 0) {
      return 0;
    }
    iVar7 = uVar6 - 1;
  }
  else {
    if (uVar1 < 0x60001) {
      if (uVar1 == 0x30000) {
        if (uVar6 < 0x12) {
          if ((0x300deUL >> (uVar9 & 0x3f) & 1) != 0) {
            return 1;
          }
        }
        else if (uVar6 == 0x30) goto LAB_00105b6c;
        if (uVar6 != 0x31) {
          bVar5 = uVar6 == 0x32;
LAB_00105bc8:
          if (!bVar5) {
            return 0;
          }
        }
      }
      else if (uVar1 < 0x30001) {
        if (uVar1 == 0x10000) {
          if (uVar6 == 5 || uVar6 == 2) {
            return 1;
          }
          if (uVar6 - 3 < 2) {
            return 1;
          }
          if (1 < uVar6 - 0x12) {
            if (uVar6 != 0x20) {
              bVar5 = uVar6 == 0x30;
              goto LAB_00105b30;
            }
            goto LAB_00105b20;
          }
          goto LAB_00105afc;
        }
        if (uVar1 != 0x20000) {
          return 0;
        }
        if (uVar6 - 2 < 3) {
          return 1;
        }
        if (uVar2 != 0) {
          return 0;
        }
        if ((uVar6 < 0x12) && ((0x300e2UL >> (uVar9 & 0x3f) & 1) != 0)) {
          return 1;
        }
        if ((2 < uVar6 - 0x40) && (uVar6 != 0x20)) {
          if (uVar6 != 0x12) {
            return 0;
          }
          bVar4 = iVar7 != 1;
          bVar5 = iVar7 - 1U == 1;
          goto LAB_00105b8c;
        }
      }
      else {
        if (uVar1 != 0x40000) {
          if (uVar1 != 0x50000) {
            return 0;
          }
          goto LAB_00105968;
        }
        if (uVar6 - 1 < 2 || uVar6 == 5) {
          return 1;
        }
        if ((uVar6 < 0x12) && ((0x300d8UL >> (uVar9 & 0x3f) & 1) != 0)) {
          return 1;
        }
        if ((2 < uVar6 - 0x40) && (uVar6 != 0x20)) {
          bVar5 = uVar6 == 0x21;
          goto LAB_00105bc8;
        }
      }
LAB_00105b6c:
      bVar5 = iVar7 == 1;
LAB_00105b70:
      return (uint)bVar5;
    }
    if (uVar1 == 0xa0000) {
      if (0x100 < iVar7) {
        return 0;
      }
      uVar3 = (uint)(0x30054L >> (uVar9 & 0x3f)) & 1;
      if (0x11 < uVar6) {
        uVar3 = 0;
      }
      return uVar3;
    }
    if (uVar1 < 0xa0001) {
      if (uVar1 != 0x70000) {
        if (uVar1 != 0x80000) {
          return 0;
        }
        if (2 < iVar7) {
          return 0;
        }
        if ((uVar3 >> 0x1d & 1) != 0) {
          return 0;
        }
        if (0x11 < uVar6) {
          return uVar3 & 0x20000000;
        }
        uVar8 = 0x24;
        goto LAB_001059ac;
      }
      if (uVar6 - 1 < 4) {
        return 1;
      }
      iVar7 = uVar6 - 0x10;
    }
    else {
      if (uVar1 == 0xc0000) {
        uVar3 = (uint)(0xd4L >> (uVar9 & 0x3f)) & 1;
        if (7 < uVar6) {
          uVar3 = 0;
        }
        return uVar3;
      }
      if (uVar1 == 0xd0000) {
        if (uVar6 == 2) {
          return 1;
        }
        uVar6 = uVar6 - 4;
        goto LAB_00105aac;
      }
      if (uVar1 != 0xb0000) {
        return 0;
      }
      if ((uVar3 >> 0x1d & 1) != 0) {
        return 0;
      }
      if (uVar6 == 5 || uVar6 == 2) {
        return 1;
      }
      if (uVar6 - 3 < 2) {
        return 1;
      }
      if (uVar6 - 0x12 < 2) {
LAB_00105afc:
        if (iVar7 < 3) {
          return 1;
        }
      }
      else {
        bVar5 = uVar6 == 0x20;
LAB_00105b30:
        if (bVar5) {
LAB_00105b20:
          if (iVar7 == 1) {
            return 1;
          }
        }
      }
      if (uVar6 - 0x10 < 2) {
        return 1;
      }
      iVar7 = uVar6 - 6;
    }
  }
LAB_00105c24:
  bVar4 = iVar7 != 0;
  bVar5 = iVar7 == 1;
LAB_00105b8c:
  return (uint)(!bVar4 || bVar5);
}

