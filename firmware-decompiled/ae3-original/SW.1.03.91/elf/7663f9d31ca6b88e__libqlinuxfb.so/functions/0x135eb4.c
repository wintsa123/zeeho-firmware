// 功能：功能未能确认；可见对 FT_DivFix 的调用。
// rea decompile_all
// name: FUN_00135eb4
// address: 0x135eb4
// body: available
// range: 0x135eb4-0x136213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00135eb4(byte *param_1,byte *param_2,long param_3,long *param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if (param_4 != (long *)0x0) {
    *param_4 = 0;
  }
  uVar7 = 4;
  lVar6 = 0;
  lVar8 = 0;
  bVar3 = false;
  lVar5 = 0;
  while ((uVar7 == 0 || (param_1 = param_1 + 1, param_1 < param_2))) {
    uVar1 = (int)(uint)*param_1 >> (uVar7 & 0x1f) & 0xf;
    uVar7 = 4 - uVar7;
    if (uVar1 == 0xe) {
      bVar3 = true;
    }
    else {
      if (9 < uVar1) {
        lVar10 = 0;
        if (uVar1 == 10) goto LAB_00135fe0;
        goto LAB_00135f70;
      }
      if (lVar5 < 0xccccccc) {
        if (uVar1 == 0 && lVar5 == 0) {
          lVar5 = 0;
        }
        else {
          lVar6 = lVar6 + 1;
          lVar5 = (long)(int)uVar1 + lVar5 * 10;
        }
      }
      else {
        lVar8 = lVar8 + 1;
      }
    }
  }
  goto LAB_001361c4;
LAB_00135fe0:
  if ((uVar7 != 0) && (param_1 = param_1 + 1, param_2 <= param_1)) goto LAB_001361c4;
  uVar1 = (int)(uint)*param_1 >> (uVar7 & 0x1f) & 0xf;
  uVar7 = 4 - uVar7;
  if (uVar1 < 10) {
    if (uVar1 == 0 && lVar5 == 0) {
      lVar8 = lVar8 + -1;
      lVar5 = 0;
    }
    else if (lVar5 < 0xccccccc && lVar10 < 9) {
      lVar10 = lVar10 + 1;
      lVar5 = (long)(int)uVar1 + lVar5 * 10;
    }
    goto LAB_00135fe0;
  }
LAB_00135f70:
  if (uVar1 == 0xc) {
    bVar4 = true;
LAB_00135f84:
    bVar2 = false;
    lVar9 = 0;
    while( true ) {
      if ((uVar7 != 0) && (param_1 = param_1 + 1, param_2 <= param_1)) goto LAB_001361c4;
      uVar1 = (int)(uint)*param_1 >> (uVar7 & 0x1f) & 0xf;
      uVar7 = 4 - uVar7;
      if (9 < uVar1) break;
      if (lVar9 < 0x3e9) {
        lVar9 = (long)(int)uVar1 + lVar9 * 10;
      }
      else {
        bVar2 = true;
      }
    }
    if (bVar4) {
      lVar9 = -lVar9;
    }
    if (lVar5 == 0) goto LAB_00136068;
    if (bVar2) {
      lVar5 = 0x7fffffff;
      if (bVar4) {
        lVar5 = 0;
      }
      goto LAB_00136068;
    }
  }
  else {
    if (uVar1 == 0xb) {
      bVar4 = false;
      goto LAB_00135f84;
    }
    if (lVar5 == 0) goto LAB_00136068;
    lVar9 = 0;
  }
  lVar9 = lVar8 + param_3 + lVar9;
  lVar8 = lVar6 + lVar9;
  if (param_4 != (long *)0x0) {
    lVar6 = lVar6 + lVar10;
    if (lVar6 < 6) {
      if (lVar5 < 0x8000) {
        if (lVar8 < 1) {
LAB_001360d4:
          lVar8 = lVar8 - lVar6;
        }
        else {
          lVar10 = lVar8;
          if (5 < lVar8) {
            lVar10 = 5;
          }
          if (lVar10 - lVar6 < 1) goto LAB_001360d4;
          lVar8 = lVar8 - lVar10;
          lVar5 = lVar5 * *(long *)(&DAT_0019e208 + (lVar10 - lVar6) * 8);
          if (0x7fff < lVar5) {
            lVar8 = lVar8 + 1;
            lVar5 = lVar5 / 10;
          }
        }
        lVar5 = lVar5 << 0x10;
      }
      else {
        lVar8 = (lVar8 - lVar6) + 1;
        lVar5 = FT_DivFix(lVar5,10);
      }
    }
    else {
      lVar10 = 0;
      if (*(long *)(&DAT_0019e208 + (lVar6 + -5) * 8) != 0) {
        lVar10 = lVar5 / *(long *)(&DAT_0019e208 + (lVar6 + -5) * 8);
      }
      if (lVar10 < 0x8000) {
        lVar5 = FT_DivFix();
        lVar8 = lVar8 + -5;
      }
      else {
        lVar8 = lVar8 + -4;
        lVar5 = FT_DivFix(lVar5,*(undefined8 *)(&DAT_0019e208 + (lVar6 + -4) * 8));
      }
    }
    *param_4 = lVar8;
    goto LAB_00136068;
  }
  if (5 < lVar8) {
    lVar5 = 0x7fffffff;
    goto LAB_00136068;
  }
  if (-6 < lVar8) {
    lVar10 = lVar10 - lVar9;
    lVar6 = lVar5;
    if (lVar8 < 0) {
      lVar10 = lVar10 + lVar8;
      lVar6 = 0;
      if (*(long *)(&DAT_0019e208 + lVar8 * -8) != 0) {
        lVar6 = lVar5 / *(long *)(&DAT_0019e208 + lVar8 * -8);
      }
    }
    if (lVar10 == 10) {
      lVar6 = lVar6 / 10;
      lVar10 = 9;
    }
    else if (lVar10 < 1) {
      lVar5 = lVar6 * *(long *)(&DAT_0019e208 + lVar10 * -8) * 0x10000;
      if (0x7fff < lVar6 * *(long *)(&DAT_0019e208 + lVar10 * -8)) {
        lVar5 = 0x7fffffff;
      }
      goto LAB_00136068;
    }
    lVar8 = 0;
    if (*(long *)(&DAT_0019e208 + lVar10 * 8) != 0) {
      lVar8 = lVar6 / *(long *)(&DAT_0019e208 + lVar10 * 8);
    }
    if (lVar8 < 0x8000) {
      lVar5 = FT_DivFix();
      goto LAB_00136068;
    }
  }
LAB_001361c4:
  lVar5 = 0;
LAB_00136068:
  if (bVar3) {
    lVar5 = -lVar5;
  }
  return lVar5;
}

