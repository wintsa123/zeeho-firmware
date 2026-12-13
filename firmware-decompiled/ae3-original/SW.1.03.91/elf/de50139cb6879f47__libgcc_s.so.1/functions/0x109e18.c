// 功能：功能未能确认；函数体调用了 FUN_00106880。
// rea decompile_all
// name: __fixtfti
// address: 0x109e18
// body: available
// range: 0x109e18-0x109fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00109f20) */

undefined1  [16] __fixtfti(undefined1 param_1 [16])

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  uVar13 = param_1._8_8_;
  uVar12 = param_1._0_8_;
  uVar3 = fpcr;
  uVar8 = uVar13 >> 0x30 & 0x7fff;
  uVar4 = uVar13 & 0xffffffffffff;
  if (uVar8 < 0x3fff) {
    if (uVar8 == 0) {
      uVar11 = 0;
      uVar5 = 0;
      if (uVar12 == 0 && uVar4 == 0) goto LAB_00109e68;
      uVar3 = 0x10;
    }
    else {
      uVar11 = 0;
      uVar5 = 0;
      uVar3 = 0x10;
    }
  }
  else {
    iVar7 = (int)uVar8;
    uVar9 = param_1._12_4_ >> 0x1f;
    if (uVar8 < 0x407e) {
      uVar4 = uVar4 | 0x1000000000000;
      if (0x406e < uVar8) {
        uVar9 = iVar7 - 0x406f;
        uVar1 = iVar7 - 0x40af;
        uVar5 = uVar12 << ((ulong)uVar1 & 0x3f);
        if ((int)uVar1 < 0) {
          uVar5 = (uVar12 >> 1) >> ((ulong)(0x3f - uVar9) & 0x3f) | uVar4 << ((ulong)uVar9 & 0x3f);
        }
        uVar11 = 0;
        if ((int)uVar1 < 0) {
          uVar11 = uVar12 << ((ulong)uVar9 & 0x3f);
        }
        if ((long)uVar13 < 0) {
          bVar2 = uVar11 != 0;
          uVar11 = -uVar11;
          uVar5 = -(uVar5 + bVar2);
        }
        goto LAB_00109e68;
      }
      if ((long)(0x406f - uVar8) < 0x40) {
        uVar6 = uVar12 << ((ulong)(iVar7 - 0x402f) & 0x3f);
        uVar11 = uVar4 << ((ulong)(iVar7 - 0x402f) & 0x3f) |
                 uVar12 >> ((ulong)(0x406f - iVar7) & 0x3f);
        uVar5 = uVar4 >> ((ulong)(0x406f - iVar7) & 0x3f);
      }
      else {
        uVar6 = uVar12 | uVar4 << ((ulong)(iVar7 - 0x3fef) & 0x3f);
        if (0x406f - uVar8 == 0x40) {
          uVar6 = uVar12;
        }
        uVar11 = uVar4 >> ((ulong)(0x402f - iVar7) & 0x3f);
        uVar5 = 0;
      }
      if ((long)uVar13 < 0) {
        bVar2 = uVar11 != 0;
        uVar11 = -uVar11;
        uVar5 = -(uVar5 + bVar2);
      }
      if (uVar6 == 0) goto LAB_00109e68;
      uVar3 = 0x10;
    }
    else {
      lVar10 = ((long)uVar13 >> 0x3f) + 1;
      uVar11 = -lVar10;
      uVar5 = 0x8000000000000000 - ((lVar10 >> 0x3f) + (ulong)(lVar10 != 0));
      if (uVar8 != 0x407e) {
        uVar9 = 0;
      }
      if ((uVar9 != 0) && (uVar12 == 0 && uVar4 == 0)) goto LAB_00109e68;
      uVar3 = 1;
    }
  }
  FUN_00106880(uVar3);
LAB_00109e68:
  auVar14._8_8_ = uVar5;
  auVar14._0_8_ = uVar11;
  return auVar14;
}

