// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __divti3
// address: 0x1051e8
// body: available
// range: 0x1051e8-0x10558f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00105400) */

undefined1  [16] __divti3(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  uVar10 = 0;
  if ((long)param_2 < 0) {
    bVar2 = param_1 != 0;
    param_1 = -param_1;
    uVar10 = 0xffffffffffffffff;
    param_2 = -(param_2 + bVar2);
  }
  if ((long)param_4 < 0) {
    bVar2 = param_3 != 0;
    param_3 = -param_3;
    uVar10 = ~uVar10;
    param_4 = -(param_4 + bVar2);
  }
  if (param_4 == 0) {
    if (param_2 < param_3) {
      uVar3 = LZCOUNT(param_3);
      if (uVar3 != 0) {
        param_2 = param_1 >> ((ulong)(0x40 - (int)uVar3) & 0x3f) | param_2 << (uVar3 & 0x3f);
        param_3 = param_3 << (uVar3 & 0x3f);
        param_1 = param_1 << (uVar3 & 0x3f);
      }
      uVar11 = param_3 >> 0x20;
      uVar3 = 0;
      if (uVar11 != 0) {
        uVar3 = param_2 / uVar11;
      }
      uVar6 = (param_3 & 0xffffffff) * uVar3;
      uVar9 = param_1 >> 0x20 | param_2 - uVar3 * uVar11 << 0x20;
      uVar4 = uVar3;
      if (uVar9 < uVar6) {
        uVar9 = uVar9 + param_3;
        uVar4 = uVar3 - 1;
        if ((param_3 <= uVar9 && uVar9 <= uVar6) && (uVar9 < param_3 || uVar6 != uVar9)) {
          uVar4 = uVar3 - 2;
          uVar9 = uVar9 + param_3;
        }
      }
      uVar5 = 0;
      if (uVar11 != 0) {
        uVar5 = (uVar9 - uVar6) / uVar11;
      }
      uVar7 = (param_3 & 0xffffffff) * uVar5;
      uVar3 = param_1 & 0xffffffff | (uVar9 - uVar6) - uVar5 * uVar11 << 0x20;
      if (uVar3 < uVar7) {
        uVar3 = param_3 + uVar3;
        uVar11 = uVar5 - 1;
        uVar5 = uVar5 - 2;
        if (uVar3 < param_3 || uVar7 <= uVar3) {
          uVar5 = uVar11;
        }
      }
      uVar5 = uVar5 | uVar4 << 0x20;
      uVar3 = 0;
    }
    else {
      if (param_3 == 0) {
        param_3 = 0;
      }
      uVar3 = LZCOUNT(param_3);
      if (uVar3 == 0) {
        uVar9 = param_3 >> 0x20;
        uVar4 = param_3 & 0xffffffff;
        param_2 = param_2 - param_3;
        uVar3 = 1;
      }
      else {
        param_3 = param_3 << (uVar3 & 0x3f);
        uVar9 = param_3 >> 0x20;
        uVar4 = param_3 & 0xffffffff;
        uVar11 = param_2 >> (0x40 - uVar3 & 0x3f);
        uVar6 = param_1 >> (0x40 - uVar3 & 0x3f) | param_2 << (uVar3 & 0x3f);
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar11 / uVar9;
        }
        param_1 = param_1 << (uVar3 & 0x3f);
        uVar7 = uVar4 * uVar5;
        uVar3 = uVar6 >> 0x20 | uVar11 - uVar5 * uVar9 << 0x20;
        uVar11 = uVar5;
        if (uVar3 < uVar7) {
          uVar3 = uVar3 + param_3;
          uVar11 = uVar5 - 1;
          if ((param_3 <= uVar3 && uVar3 <= uVar7) && (uVar3 < param_3 || uVar7 != uVar3)) {
            uVar11 = uVar5 - 2;
            uVar3 = uVar3 + param_3;
          }
        }
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = (uVar3 - uVar7) / uVar9;
        }
        uVar13 = uVar4 * uVar5;
        param_2 = uVar6 & 0xffffffff | (uVar3 - uVar7) - uVar5 * uVar9 << 0x20;
        uVar3 = uVar5;
        if (param_2 < uVar13) {
          param_2 = param_2 + param_3;
          uVar3 = uVar5 - 1;
          if (param_2 < uVar13 && param_3 <= param_2) {
            uVar3 = uVar5 - 2;
            param_2 = param_2 + param_3;
          }
        }
        param_2 = param_2 - uVar13;
        uVar3 = uVar3 | uVar11 << 0x20;
      }
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = param_2 / uVar9;
      }
      uVar7 = uVar5 * uVar4;
      uVar11 = param_1 >> 0x20 | param_2 - uVar5 * uVar9 << 0x20;
      uVar6 = uVar5;
      if (uVar11 < uVar7) {
        uVar11 = uVar11 + param_3;
        uVar6 = uVar5 - 1;
        if (uVar11 < uVar7 && param_3 <= uVar11) {
          uVar6 = uVar5 - 2;
          uVar11 = uVar11 + param_3;
        }
      }
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = (uVar11 - uVar7) / uVar9;
      }
      uVar4 = uVar5 * uVar4;
      uVar11 = param_1 & 0xffffffff | (uVar11 - uVar7) - uVar5 * uVar9 << 0x20;
      if (uVar11 < uVar4) {
        uVar11 = param_3 + uVar11;
        uVar9 = uVar5 - 1;
        uVar5 = uVar5 - 2;
        if (uVar11 < param_3 || uVar4 <= uVar11) {
          uVar5 = uVar9;
        }
      }
      uVar5 = uVar5 | uVar6 << 0x20;
    }
  }
  else if (param_2 < param_4) {
    uVar3 = 0;
    uVar5 = 0;
  }
  else {
    uVar3 = LZCOUNT(param_4);
    if (uVar3 == 0) {
      uVar3 = 0;
      uVar5 = (ulong)(param_4 < param_2 || param_3 <= param_1);
    }
    else {
      uVar5 = 0x40 - uVar3;
      uVar6 = param_3 >> (uVar5 & 0x3f) | param_4 << (uVar3 & 0x3f);
      uVar9 = uVar6 >> 0x20;
      uVar11 = param_2 >> (uVar5 & 0x3f);
      uVar4 = param_1 >> (uVar5 & 0x3f) | param_2 << (uVar3 & 0x3f);
      param_3 = param_3 << (uVar3 & 0x3f);
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar11 / uVar9;
      }
      uVar13 = (uVar6 & 0xffffffff) * uVar5;
      uVar11 = uVar4 >> 0x20 | uVar11 - uVar5 * uVar9 << 0x20;
      uVar7 = uVar5;
      if (uVar11 < uVar13) {
        uVar11 = uVar11 + uVar6;
        uVar7 = uVar5 - 1;
        if (uVar11 < uVar13 && uVar6 <= uVar11) {
          uVar7 = uVar5 - 2;
          uVar11 = uVar11 + uVar6;
        }
      }
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = (uVar11 - uVar13) / uVar9;
      }
      uVar12 = (uVar6 & 0xffffffff) * uVar5;
      uVar11 = uVar4 & 0xffffffff | (uVar11 - uVar13) - uVar5 * uVar9 << 0x20;
      uVar9 = uVar5;
      if (uVar11 < uVar12) {
        uVar11 = uVar11 + uVar6;
        uVar9 = uVar5 - 1;
        if ((uVar6 <= uVar11 && uVar11 <= uVar12) && (uVar11 < uVar6 || uVar12 != uVar11)) {
          uVar9 = uVar5 - 2;
          uVar11 = uVar11 + uVar6;
        }
      }
      uVar5 = uVar9 | uVar7 << 0x20;
      uVar4 = param_3 & 0xffffffff;
      param_3 = param_3 >> 0x20;
      uVar6 = (uVar9 & 0xffffffff) * uVar4;
      uVar4 = (uVar5 >> 0x20) * uVar4;
      lVar8 = (uVar5 >> 0x20) * param_3;
      uVar9 = uVar4 + (uVar9 & 0xffffffff) * param_3 + (uVar6 >> 0x20);
      lVar1 = lVar8 + 0x100000000;
      if (uVar4 <= uVar9) {
        lVar1 = lVar8;
      }
      uVar4 = lVar1 + (uVar9 >> 0x20);
      if ((uVar11 - uVar12 < uVar4) ||
         (param_1 << (uVar3 & 0x3f) < (uVar6 & 0xffffffff) + (uVar9 << 0x20) &&
          uVar11 - uVar12 == uVar4)) {
        uVar5 = uVar5 - 1;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  if (uVar10 != 0) {
    bVar2 = uVar5 != 0;
    uVar5 = -uVar5;
    uVar3 = -(uVar3 + bVar2);
  }
  auVar14._8_8_ = uVar3;
  auVar14._0_8_ = uVar5;
  return auVar14;
}

