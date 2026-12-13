// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0016c960
// address: 0x16c960
// body: available
// range: 0x16c960-0x16cb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016c960(long param_1,uint param_2,ulong param_3,long param_4,uint param_5,uint param_6)

{
  uint uVar1;
  ushort uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint extraout_w8;
  int extraout_w9;
  int extraout_w10;
  
  uVar1 = *(uint *)(param_1 + 0x141c);
  if ((uVar1 >> 2 & 1) == 0) {
    return param_3;
  }
  lVar6 = *(long *)(param_1 + 0x1420);
  uVar4 = (ulong)param_2;
  if (*(char *)(lVar6 + uVar4 * 0x4858 + 0x1f8) != '\0') {
    return param_3;
  }
  if (-1 < (long)param_3) {
    uVar8 = param_3;
  }
  else {
    uVar8 = -param_3;
  }
  if (param_2 == 1) {
    uVar1 = uVar1 >> 1;
  }
  if ((uVar1 & 1) != 0) {
    uVar4 = FUN_0016c5f4(lVar6 + uVar4 * 0x4858 + 0x68,
                         *(undefined4 *)(lVar6 + uVar4 * 0x4858 + 0x60),uVar8);
    if (extraout_w9 == 1) {
      uVar7 = uVar4 + 0x10;
    }
    else {
      if ((extraout_w8 >> 3 & 1) == 0) {
        if (0x2f < (long)uVar4) {
          if (0x7f < (long)uVar4) {
            uVar7 = uVar4 + 0x20 & 0xffffffffffffffc0;
            goto LAB_0016c9e0;
          }
          uVar7 = uVar4 + 0x16 & 0xffffffffffffffc0;
          lVar5 = uVar7 - uVar8;
          lVar6 = -lVar5;
          if (-1 < lVar5) {
            lVar6 = lVar5;
          }
          if (lVar6 < 0x10) goto LAB_0016c9e0;
          uVar7 = uVar8;
          uVar4 = uVar8;
          if (0x2f < (long)uVar8) goto LAB_0016c9e0;
        }
        uVar7 = (long)(uVar4 + 0x40) >> 1;
        goto LAB_0016c9e0;
      }
      uVar7 = uVar4 + 0x20;
    }
    uVar7 = uVar7 & 0xffffffffffffffc0;
    if ((long)uVar4 < 0x40) {
      uVar7 = 0x40;
    }
LAB_0016c9e0:
    uVar4 = -uVar7;
    if (extraout_w10 == 0) {
      uVar4 = uVar7;
    }
    return uVar4;
  }
  if (((param_6 >> 1 & 1) != 0) && ((long)uVar8 < 0xc0 && param_2 == 1)) goto LAB_0016ca54;
  if ((param_5 & 1) == 0) {
    if ((long)uVar8 < 0x38) {
      uVar8 = 0x38;
    }
  }
  else if ((long)uVar8 < 0x50) {
    uVar8 = 0x40;
  }
  lVar5 = lVar6 + uVar4 * 0x4858;
  if (*(int *)(lVar5 + 0x60) == 0) goto LAB_0016ca54;
  uVar4 = *(ulong *)(lVar5 + 0x70);
  lVar3 = uVar8 - uVar4;
  lVar5 = -lVar3;
  if (-1 < lVar3) {
    lVar5 = lVar3;
  }
  if (lVar5 < 0x28) {
    if ((long)uVar4 < 0x30) {
      uVar4 = 0x30;
    }
    uVar8 = uVar4;
    goto LAB_0016ca54;
  }
  if ((long)uVar8 < 0xc0) {
    uVar4 = uVar8 & 0x3f;
    if (9 < uVar4) {
      if (uVar4 < 0x20) {
        uVar8 = (uVar8 & 0xffffffffffffffc0) + 10;
      }
      else if (uVar4 < 0x36) {
        uVar8 = (uVar8 & 0xffffffffffffffc0) + 0x36;
      }
    }
    goto LAB_0016ca54;
  }
  if ((((long)param_3 < 1 || param_4 == 0) || 0 < (long)param_3 && param_4 < 0) &&
     (-1 < (long)param_3 || -1 < param_4)) {
LAB_0016cb0c:
    lVar6 = 0;
  }
  else {
    uVar2 = *(ushort *)(*(long *)(*(long *)(lVar6 + 8) + 0xa0) + 0x18);
    if (9 < uVar2) {
      if (0x1d < uVar2) goto LAB_0016cb0c;
      param_4 = (long)((ulong)(0x1e - uVar2) * param_4) / 0x14;
    }
    lVar6 = -param_4;
    if (-1 < param_4) {
      lVar6 = param_4;
    }
  }
  uVar8 = (uVar8 - lVar6) + 0x20 & 0xffffffffffffffc0;
LAB_0016ca54:
  uVar4 = -uVar8;
  if (-1 < (long)param_3) {
    uVar4 = uVar8;
  }
  return uVar4;
}

