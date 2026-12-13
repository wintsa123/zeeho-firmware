// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __udivmodti4
// address: 0x1063f0
// body: available
// range: 0x1063f0-0x1067ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010651c) */

undefined1  [16]
__udivmodti4(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar3 = (int)LZCOUNT(param_3);
      uVar10 = (ulong)iVar3;
      if (LZCOUNT(param_3) != 0) {
        param_2 = param_1 >> ((ulong)(0x40 - iVar3) & 0x3f) | param_2 << (uVar10 & 0x3f);
        param_3 = param_3 << (uVar10 & 0x3f);
        param_1 = param_1 << (uVar10 & 0x3f);
      }
      uVar4 = param_3 >> 0x20;
      uVar9 = 0;
      if (uVar4 != 0) {
        uVar9 = param_2 / uVar4;
      }
      auVar15._0_8_ = (param_3 & 0xffffffff) * uVar9;
      uVar8 = param_1 >> 0x20 | param_2 - uVar9 * uVar4 << 0x20;
      uVar5 = uVar9;
      if (uVar8 < auVar15._0_8_) {
        uVar8 = uVar8 + param_3;
        uVar5 = uVar9 - 1;
        if (uVar8 < auVar15._0_8_ && param_3 <= uVar8) {
          uVar5 = uVar9 - 2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar9 = 0;
      if (uVar4 != 0) {
        uVar9 = (uVar8 - auVar15._0_8_) / uVar4;
      }
      uVar6 = (param_3 & 0xffffffff) * uVar9;
      uVar8 = param_1 & 0xffffffff | (uVar8 - auVar15._0_8_) - uVar9 * uVar4 << 0x20;
      auVar15._0_8_ = uVar9;
      if (uVar8 < uVar6) {
        uVar8 = uVar8 + param_3;
        auVar15._0_8_ = uVar9 - 1;
        if ((param_3 <= uVar8 && uVar8 <= uVar6) && (uVar8 < param_3 || uVar6 != uVar8)) {
          auVar15._0_8_ = uVar9 - 2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar8 = uVar8 - uVar6;
      auVar15._0_8_ = auVar15._0_8_ | uVar5 << 0x20;
      uVar4 = 0;
    }
    else {
      if (param_3 == 0) {
        param_3 = 0;
      }
      uVar10 = (ulong)(int)LZCOUNT(param_3);
      if (LZCOUNT(param_3) == 0) {
        auVar15._0_8_ = param_3 >> 0x20;
        uVar5 = param_3 & 0xffffffff;
        param_2 = param_2 - param_3;
        uVar4 = 1;
      }
      else {
        param_3 = param_3 << (uVar10 & 0x3f);
        auVar15._0_8_ = param_3 >> 0x20;
        uVar5 = param_3 & 0xffffffff;
        uVar4 = param_2 >> (0x40 - uVar10 & 0x3f);
        uVar8 = param_1 >> (0x40 - uVar10 & 0x3f) | param_2 << (uVar10 & 0x3f);
        uVar9 = 0;
        if (auVar15._0_8_ != 0) {
          uVar9 = uVar4 / auVar15._0_8_;
        }
        param_1 = param_1 << (uVar10 & 0x3f);
        uVar11 = uVar5 * uVar9;
        uVar4 = uVar8 >> 0x20 | uVar4 - uVar9 * auVar15._0_8_ << 0x20;
        uVar6 = uVar9;
        if (uVar4 < uVar11) {
          uVar4 = uVar4 + param_3;
          uVar6 = uVar9 - 1;
          if ((param_3 <= uVar4 && uVar4 <= uVar11) && (uVar4 < param_3 || uVar11 != uVar4)) {
            uVar6 = uVar9 - 2;
            uVar4 = uVar4 + param_3;
          }
        }
        uVar9 = 0;
        if (auVar15._0_8_ != 0) {
          uVar9 = (uVar4 - uVar11) / auVar15._0_8_;
        }
        uVar13 = uVar5 * uVar9;
        param_2 = uVar8 & 0xffffffff | (uVar4 - uVar11) - uVar9 * auVar15._0_8_ << 0x20;
        uVar4 = uVar9;
        if (param_2 < uVar13) {
          param_2 = param_2 + param_3;
          uVar4 = uVar9 - 1;
          if (param_2 < uVar13 && param_3 <= param_2) {
            uVar4 = uVar9 - 2;
            param_2 = param_2 + param_3;
          }
        }
        param_2 = param_2 - uVar13;
        uVar4 = uVar4 | uVar6 << 0x20;
      }
      uVar9 = 0;
      if (auVar15._0_8_ != 0) {
        uVar9 = param_2 / auVar15._0_8_;
      }
      uVar11 = uVar9 * uVar5;
      uVar8 = param_1 >> 0x20 | param_2 - uVar9 * auVar15._0_8_ << 0x20;
      uVar6 = uVar9;
      if (uVar8 < uVar11) {
        uVar8 = uVar8 + param_3;
        uVar6 = uVar9 - 1;
        if ((param_3 <= uVar8 && uVar8 <= uVar11) && (uVar8 < param_3 || uVar11 != uVar8)) {
          uVar6 = uVar9 - 2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar9 = 0;
      if (auVar15._0_8_ != 0) {
        uVar9 = (uVar8 - uVar11) / auVar15._0_8_;
      }
      uVar5 = uVar9 * uVar5;
      uVar8 = param_1 & 0xffffffff | (uVar8 - uVar11) - uVar9 * auVar15._0_8_ << 0x20;
      auVar15._0_8_ = uVar9;
      if (uVar8 < uVar5) {
        uVar8 = uVar8 + param_3;
        auVar15._0_8_ = uVar9 - 1;
        if (uVar8 < uVar5 && param_3 <= uVar8) {
          auVar15._0_8_ = uVar9 - 2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar8 = uVar8 - uVar5;
      auVar15._0_8_ = auVar15._0_8_ | uVar6 << 0x20;
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = uVar8 >> (uVar10 & 0x3f);
      param_5[1] = 0;
    }
  }
  else {
    if (param_2 < param_4) {
      if (param_5 == (ulong *)0x0) {
        return ZEXT816(0);
      }
      *param_5 = param_1;
      param_5[1] = param_2;
      return ZEXT816(0);
    }
    uVar10 = LZCOUNT(param_4);
    if (uVar10 == 0) {
      bVar2 = param_4 < param_2;
      uVar10 = param_1;
      if (bVar2 || param_3 <= param_1) {
        uVar10 = param_1 - param_3;
        param_2 = param_2 - (param_4 + (param_1 < uVar10));
      }
      auVar15._0_8_ = CONCAT71(0,bVar2 || param_3 <= param_1);
      uVar4 = 0;
      if (param_5 != (ulong *)0x0) {
        *param_5 = uVar10;
        param_5[1] = param_2;
        auVar15._8_8_ = 0;
        return auVar15;
      }
    }
    else {
      uVar6 = 0x40 - uVar10;
      uVar8 = param_3 >> (uVar6 & 0x3f) | param_4 << (uVar10 & 0x3f);
      auVar15._0_8_ = uVar8 >> 0x20;
      uVar4 = param_2 >> (uVar6 & 0x3f);
      uVar5 = param_1 >> (uVar6 & 0x3f) | param_2 << (uVar10 & 0x3f);
      param_3 = param_3 << (uVar10 & 0x3f);
      uVar9 = 0;
      if (auVar15._0_8_ != 0) {
        uVar9 = uVar4 / auVar15._0_8_;
      }
      param_1 = param_1 << (uVar10 & 0x3f);
      uVar13 = (uVar8 & 0xffffffff) * uVar9;
      uVar4 = uVar5 >> 0x20 | uVar4 - uVar9 * auVar15._0_8_ << 0x20;
      uVar11 = uVar9;
      if (uVar4 < uVar13) {
        uVar4 = uVar4 + uVar8;
        uVar11 = uVar9 - 1;
        if ((uVar8 <= uVar4 && uVar4 <= uVar13) && (uVar4 < uVar8 || uVar13 != uVar4)) {
          uVar11 = uVar9 - 2;
          uVar4 = uVar4 + uVar8;
        }
      }
      uVar9 = 0;
      if (auVar15._0_8_ != 0) {
        uVar9 = (uVar4 - uVar13) / auVar15._0_8_;
      }
      uVar7 = (uVar8 & 0xffffffff) * uVar9;
      uVar5 = uVar5 & 0xffffffff | (uVar4 - uVar13) - uVar9 * auVar15._0_8_ << 0x20;
      uVar4 = uVar9;
      if (uVar5 < uVar7) {
        uVar5 = uVar5 + uVar8;
        uVar4 = uVar9 - 1;
        if (uVar5 < uVar7 && uVar8 <= uVar5) {
          uVar4 = uVar9 - 2;
          uVar5 = uVar5 + uVar8;
        }
      }
      auVar15._0_8_ = uVar4 | uVar11 << 0x20;
      uVar5 = uVar5 - uVar7;
      uVar11 = (uVar4 & 0xffffffff) * (param_3 & 0xffffffff);
      uVar13 = (auVar15._0_8_ >> 0x20) * (param_3 & 0xffffffff);
      lVar12 = (auVar15._0_8_ >> 0x20) * (param_3 >> 0x20);
      uVar9 = uVar13 + (uVar4 & 0xffffffff) * (param_3 >> 0x20) + (uVar11 >> 0x20);
      lVar1 = lVar12 + 0x100000000;
      if (uVar13 <= uVar9) {
        lVar1 = lVar12;
      }
      uVar4 = (uVar11 & 0xffffffff) + (uVar9 << 0x20);
      uVar9 = lVar1 + (uVar9 >> 0x20);
      if ((uVar5 < uVar9) || (uVar11 = uVar4, uVar5 == uVar9 && param_1 < uVar4)) {
        uVar11 = uVar4 - param_3;
        auVar15._0_8_ = auVar15._0_8_ - 1;
        uVar9 = uVar9 - (uVar8 + (uVar4 < uVar11));
      }
      uVar4 = 0;
      if (param_5 != (ulong *)0x0) {
        uVar5 = uVar5 - (uVar9 + (param_1 < param_1 - uVar11));
        *param_5 = uVar5 << (uVar6 & 0x3f) | param_1 - uVar11 >> (uVar10 & 0x3f);
        param_5[1] = uVar5 >> (uVar10 & 0x3f);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = auVar15._0_8_;
        return auVar16;
      }
    }
  }
  auVar14._8_8_ = uVar4;
  auVar14._0_8_ = auVar15._0_8_;
  return auVar14;
}

