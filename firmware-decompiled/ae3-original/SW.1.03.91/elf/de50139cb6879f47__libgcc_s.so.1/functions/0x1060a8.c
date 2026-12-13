// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __umodti3
// address: 0x1060a8
// body: available
// range: 0x1060a8-0x1063ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010629c) */

undefined1  [16] __umodti3(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      uVar2 = LZCOUNT(param_3);
      if (uVar2 != 0) {
        param_2 = param_1 >> ((ulong)(0x40 - (int)uVar2) & 0x3f) | param_2 << (uVar2 & 0x3f);
        param_3 = param_3 << (uVar2 & 0x3f);
        param_1 = param_1 << (uVar2 & 0x3f);
      }
      uVar8 = param_3 >> 0x20;
      uVar10 = 0;
      if (uVar8 != 0) {
        uVar10 = param_2 / uVar8;
      }
      uVar6 = (param_3 & 0xffffffff) * uVar10;
      uVar10 = param_1 >> 0x20 | param_2 - uVar10 * uVar8 << 0x20;
      if (uVar10 < uVar6) {
        uVar3 = uVar10 + param_3;
        uVar10 = uVar3 + param_3;
        if (uVar3 < param_3 || uVar6 <= uVar3) {
          uVar10 = uVar3;
        }
      }
      uVar11 = 0;
      if (uVar8 != 0) {
        uVar11 = (uVar10 - uVar6) / uVar8;
      }
      uVar3 = (param_3 & 0xffffffff) * uVar11;
      uVar10 = param_1 & 0xffffffff | (uVar10 - uVar6) - uVar11 * uVar8 << 0x20;
      if (uVar10 < uVar3) {
        uVar8 = uVar10 + param_3;
        uVar10 = uVar8 + param_3;
        if (uVar3 <= uVar8 || uVar8 < param_3) {
          uVar10 = uVar8;
        }
      }
    }
    else {
      if (param_3 == 0) {
        param_3 = 0;
      }
      uVar2 = LZCOUNT(param_3);
      if (uVar2 == 0) {
        param_2 = param_2 - param_3;
        uVar6 = param_3 >> 0x20;
        uVar3 = param_3 & 0xffffffff;
      }
      else {
        param_3 = param_3 << (uVar2 & 0x3f);
        uVar10 = 0x40 - (long)(int)uVar2;
        uVar6 = param_3 >> 0x20;
        uVar3 = param_3 & 0xffffffff;
        uVar8 = param_2 >> (uVar10 & 0x3f);
        uVar11 = param_1 >> (uVar10 & 0x3f) | param_2 << (uVar2 & 0x3f);
        uVar10 = 0;
        if (uVar6 != 0) {
          uVar10 = uVar8 / uVar6;
        }
        param_1 = param_1 << (uVar2 & 0x3f);
        uVar4 = uVar3 * uVar10;
        uVar10 = uVar11 >> 0x20 | uVar8 - uVar10 * uVar6 << 0x20;
        if (uVar10 < uVar4) {
          uVar8 = uVar10 + param_3;
          uVar10 = uVar8 + param_3;
          if (uVar8 < param_3 || uVar4 <= uVar8) {
            uVar10 = uVar8;
          }
        }
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = (uVar10 - uVar4) / uVar6;
        }
        uVar5 = uVar3 * uVar8;
        param_2 = uVar11 & 0xffffffff | (uVar10 - uVar4) - uVar8 * uVar6 << 0x20;
        if (param_2 < uVar5) {
          uVar10 = param_2 + param_3;
          param_2 = uVar10 + param_3;
          if (uVar10 < param_3 || uVar5 <= uVar10) {
            param_2 = uVar10;
          }
        }
        param_2 = param_2 - uVar5;
      }
      uVar10 = 0;
      if (uVar6 != 0) {
        uVar10 = param_2 / uVar6;
      }
      uVar8 = uVar10 * uVar3;
      uVar10 = param_1 >> 0x20 | param_2 - uVar10 * uVar6 << 0x20;
      if (uVar10 < uVar8) {
        uVar11 = uVar10 + param_3;
        uVar10 = uVar11 + param_3;
        if (uVar11 < param_3 || uVar8 <= uVar11) {
          uVar10 = uVar11;
        }
      }
      uVar11 = 0;
      if (uVar6 != 0) {
        uVar11 = (uVar10 - uVar8) / uVar6;
      }
      uVar3 = uVar11 * uVar3;
      uVar10 = param_1 & 0xffffffff | (uVar10 - uVar8) - uVar11 * uVar6 << 0x20;
      if (uVar10 < uVar3) {
        uVar8 = uVar10 + param_3;
        uVar10 = uVar8 + param_3;
        if (uVar3 <= uVar8 || uVar8 < param_3) {
          uVar10 = uVar8;
        }
      }
    }
    param_2 = 0;
    param_1 = uVar10 - uVar3 >> (uVar2 & 0x3f);
  }
  else if (param_4 <= param_2) {
    uVar2 = LZCOUNT(param_4);
    if (uVar2 == 0) {
      uVar2 = param_1;
      if (param_4 < param_2 || param_3 <= param_1) {
        uVar2 = param_1 - param_3;
        param_2 = param_2 - (param_4 + (param_1 < uVar2));
      }
      auVar15._8_8_ = param_2;
      auVar15._0_8_ = uVar2;
      return auVar15;
    }
    uVar6 = 0x40 - uVar2;
    uVar4 = param_3 >> (uVar6 & 0x3f) | param_4 << (uVar2 & 0x3f);
    uVar8 = uVar4 >> 0x20;
    uVar3 = param_2 >> (uVar6 & 0x3f);
    uVar11 = param_1 >> (uVar6 & 0x3f) | param_2 << (uVar2 & 0x3f);
    param_3 = param_3 << (uVar2 & 0x3f);
    uVar10 = 0;
    if (uVar8 != 0) {
      uVar10 = uVar3 / uVar8;
    }
    param_1 = param_1 << (uVar2 & 0x3f);
    uVar5 = (uVar4 & 0xffffffff) * uVar10;
    uVar3 = uVar11 >> 0x20 | uVar3 - uVar10 * uVar8 << 0x20;
    if (uVar3 < uVar5) {
      uVar3 = uVar3 + uVar4;
      if ((uVar3 < uVar4 || uVar5 < uVar3) || uVar4 <= uVar3 && uVar5 == uVar3) {
        uVar10 = uVar10 - 1;
      }
      else {
        uVar10 = uVar10 - 2;
        uVar3 = uVar3 + uVar4;
      }
    }
    uVar12 = 0;
    if (uVar8 != 0) {
      uVar12 = (uVar3 - uVar5) / uVar8;
    }
    uVar7 = (uVar4 & 0xffffffff) * uVar12;
    uVar3 = uVar11 & 0xffffffff | (uVar3 - uVar5) - uVar12 * uVar8 << 0x20;
    if (uVar3 < uVar7) {
      uVar3 = uVar3 + uVar4;
      if ((uVar3 < uVar4 || uVar7 < uVar3) || uVar4 <= uVar3 && uVar7 == uVar3) {
        uVar12 = uVar12 - 1;
      }
      else {
        uVar12 = uVar12 - 2;
        uVar3 = uVar3 + uVar4;
      }
    }
    uVar10 = (uVar12 | uVar10 << 0x20) >> 0x20;
    uVar3 = uVar3 - uVar7;
    uVar8 = (uVar12 & 0xffffffff) * (param_3 & 0xffffffff);
    uVar11 = uVar10 * (param_3 & 0xffffffff);
    lVar9 = uVar10 * (param_3 >> 0x20);
    uVar10 = uVar11 + (uVar12 & 0xffffffff) * (param_3 >> 0x20) + (uVar8 >> 0x20);
    lVar1 = lVar9 + 0x100000000;
    if (uVar11 <= uVar10) {
      lVar1 = lVar9;
    }
    uVar8 = (uVar8 & 0xffffffff) + (uVar10 << 0x20);
    uVar10 = lVar1 + (uVar10 >> 0x20);
    if ((uVar3 < uVar10) || (uVar11 = uVar8, uVar3 == uVar10 && param_1 < uVar8)) {
      uVar11 = uVar8 - param_3;
      uVar10 = uVar10 - (uVar4 + (uVar8 < uVar11));
    }
    uVar3 = uVar3 - (uVar10 + (param_1 < param_1 - uVar11));
    auVar14._0_8_ = uVar3 << (uVar6 & 0x3f) | param_1 - uVar11 >> (uVar2 & 0x3f);
    auVar14._8_8_ = uVar3 >> (uVar2 & 0x3f);
    return auVar14;
  }
  auVar13._8_8_ = param_2;
  auVar13._0_8_ = param_1;
  return auVar13;
}

