// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __udivti3
// address: 0x105d38
// body: available
// range: 0x105d38-0x1060a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00105f0c) */

undefined1  [16] __udivti3(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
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
      uVar4 = param_3 >> 0x20;
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = param_2 / uVar4;
      }
      uVar6 = (param_3 & 0xffffffff) * uVar2;
      uVar8 = param_1 >> 0x20 | param_2 - uVar2 * uVar4 << 0x20;
      uVar3 = uVar2;
      if (uVar8 < uVar6) {
        uVar8 = uVar8 + param_3;
        uVar3 = uVar2 - 1;
        if ((param_3 <= uVar8 && uVar8 <= uVar6) && (uVar8 < param_3 || uVar6 != uVar8)) {
          uVar3 = uVar2 - 2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar2 = 0;
      if (uVar4 != 0) {
        uVar2 = (uVar8 - uVar6) / uVar4;
      }
      uVar5 = (param_3 & 0xffffffff) * uVar2;
      uVar4 = param_1 & 0xffffffff | (uVar8 - uVar6) - uVar2 * uVar4 << 0x20;
      if (uVar4 < uVar5) {
        uVar4 = param_3 + uVar4;
        if (uVar4 < param_3 || uVar5 <= uVar4) {
          uVar2 = uVar2 + 1;
        }
        uVar2 = uVar2 - 2;
      }
      auVar12._0_8_ = uVar2 | uVar3 << 0x20;
      auVar12._8_8_ = 0;
      return auVar12;
    }
    if (param_3 == 0) {
      param_3 = 0;
    }
    uVar2 = LZCOUNT(param_3);
    if (uVar2 == 0) {
      uVar6 = param_3 >> 0x20;
      uVar5 = param_3 & 0xffffffff;
      param_2 = param_2 - param_3;
      uVar2 = 1;
    }
    else {
      param_3 = param_3 << (uVar2 & 0x3f);
      uVar6 = param_3 >> 0x20;
      uVar5 = param_3 & 0xffffffff;
      uVar8 = param_2 >> (0x40 - uVar2 & 0x3f);
      uVar3 = param_1 >> (0x40 - uVar2 & 0x3f) | param_2 << (uVar2 & 0x3f);
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar8 / uVar6;
      }
      param_1 = param_1 << (uVar2 & 0x3f);
      uVar10 = uVar5 * uVar4;
      uVar2 = uVar3 >> 0x20 | uVar8 - uVar4 * uVar6 << 0x20;
      uVar8 = uVar4;
      if (uVar2 < uVar10) {
        uVar2 = uVar2 + param_3;
        uVar8 = uVar4 - 1;
        if ((param_3 <= uVar2 && uVar2 <= uVar10) && (uVar2 < param_3 || uVar10 != uVar2)) {
          uVar8 = uVar4 - 2;
          uVar2 = uVar2 + param_3;
        }
      }
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = (uVar2 - uVar10) / uVar6;
      }
      uVar11 = uVar5 * uVar4;
      param_2 = uVar3 & 0xffffffff | (uVar2 - uVar10) - uVar4 * uVar6 << 0x20;
      uVar2 = uVar4;
      if (param_2 < uVar11) {
        param_2 = param_2 + param_3;
        uVar2 = uVar4 - 1;
        if (param_2 < uVar11 && param_3 <= param_2) {
          uVar2 = uVar4 - 2;
          param_2 = param_2 + param_3;
        }
      }
      param_2 = param_2 - uVar11;
      uVar2 = uVar2 | uVar8 << 0x20;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = param_2 / uVar6;
    }
    uVar10 = uVar4 * uVar5;
    uVar8 = param_1 >> 0x20 | param_2 - uVar4 * uVar6 << 0x20;
    uVar3 = uVar4;
    if (uVar8 < uVar10) {
      uVar8 = uVar8 + param_3;
      uVar3 = uVar4 - 1;
      if (uVar8 < uVar10 && param_3 <= uVar8) {
        uVar3 = uVar4 - 2;
        uVar8 = uVar8 + param_3;
      }
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = (uVar8 - uVar10) / uVar6;
    }
    uVar8 = param_1 & 0xffffffff | (uVar8 - uVar10) - uVar4 * uVar6 << 0x20;
    if (uVar8 < uVar4 * uVar5) {
      uVar8 = param_3 + uVar8;
      if (uVar8 < param_3 || uVar4 * uVar5 <= uVar8) {
        uVar4 = uVar4 + 1;
      }
      uVar4 = uVar4 - 2;
    }
    auVar14._0_8_ = uVar4 | uVar3 << 0x20;
    auVar14._8_8_ = uVar2;
    return auVar14;
  }
  if (param_2 < param_4) {
    return ZEXT816(0);
  }
  uVar2 = LZCOUNT(param_4);
  if (uVar2 == 0) {
    return ZEXT116(param_4 < param_2 || param_3 <= param_1);
  }
  uVar4 = 0x40 - uVar2;
  uVar6 = param_3 >> (uVar4 & 0x3f) | param_4 << (uVar2 & 0x3f);
  uVar5 = uVar6 >> 0x20;
  uVar8 = param_2 >> (uVar4 & 0x3f);
  uVar3 = param_1 >> (uVar4 & 0x3f) | param_2 << (uVar2 & 0x3f);
  param_3 = param_3 << (uVar2 & 0x3f);
  uVar4 = 0;
  if (uVar5 != 0) {
    uVar4 = uVar8 / uVar5;
  }
  uVar10 = (uVar6 & 0xffffffff) * uVar4;
  uVar8 = uVar3 >> 0x20 | uVar8 - uVar4 * uVar5 << 0x20;
  if (uVar8 < uVar10) {
    uVar8 = uVar8 + uVar6;
    if (uVar8 < uVar10 && uVar6 <= uVar8) {
      uVar4 = uVar4 - 2;
      uVar8 = uVar8 + uVar6;
    }
    else {
      uVar4 = uVar4 - 1;
    }
  }
  uVar11 = 0;
  if (uVar5 != 0) {
    uVar11 = (uVar8 - uVar10) / uVar5;
  }
  uVar9 = (uVar6 & 0xffffffff) * uVar11;
  uVar8 = uVar3 & 0xffffffff | (uVar8 - uVar10) - uVar11 * uVar5 << 0x20;
  if (uVar8 < uVar9) {
    uVar8 = uVar8 + uVar6;
    if ((uVar8 < uVar6 || uVar9 < uVar8) || uVar6 <= uVar8 && uVar9 == uVar8) {
      uVar11 = uVar11 - 1;
    }
    else {
      uVar11 = uVar11 - 2;
      uVar8 = uVar8 + uVar6;
    }
  }
  uVar3 = uVar11 | uVar4 << 0x20;
  uVar6 = param_3 & 0xffffffff;
  param_3 = param_3 >> 0x20;
  uVar5 = (uVar11 & 0xffffffff) * uVar6;
  uVar6 = (uVar3 >> 0x20) * uVar6;
  lVar7 = (uVar3 >> 0x20) * param_3;
  uVar4 = uVar6 + (uVar11 & 0xffffffff) * param_3 + (uVar5 >> 0x20);
  lVar1 = lVar7 + 0x100000000;
  if (uVar6 <= uVar4) {
    lVar1 = lVar7;
  }
  uVar6 = lVar1 + (uVar4 >> 0x20);
  if ((uVar8 - uVar9 < uVar6) ||
     (param_1 << (uVar2 & 0x3f) < (uVar5 & 0xffffffff) + (uVar4 << 0x20) && uVar8 - uVar9 == uVar6))
  {
    auVar13._0_8_ = uVar3 - 1;
    auVar13._8_8_ = 0;
    return auVar13;
  }
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar3;
  return auVar15;
}

