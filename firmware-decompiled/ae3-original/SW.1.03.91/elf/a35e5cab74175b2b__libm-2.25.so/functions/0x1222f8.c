// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: fromfpl
// address: 0x1222f8
// body: available
// range: 0x1222f8-0x12250f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x12245c to 0x122298 FUN_00122298 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong fromfpl(undefined1 param_1 [16],int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  undefined *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar14 = param_1._8_8_;
  uVar9 = param_1._0_8_;
  if (param_3 < 0x41) {
    if (param_3 == 0) {
      feraiseexcept(1);
      puVar8 = PTR_001aef80;
      lVar6 = tpidr_el0;
      *(undefined4 *)(puVar8 + lVar6) = 0x21;
      return 0;
    }
  }
  else {
    param_3 = 0x40;
  }
  if ((uVar14 & 0x7fffffffffffffff) == 0 && uVar9 == 0) {
    return 0;
  }
  iVar12 = -(param_1._12_4_ >> 0x1f);
  iVar1 = param_3 + iVar12;
  uVar3 = iVar1 - 2;
  uVar11 = (uint)(ushort)((uVar14 & 0x7fffffffffffffff) >> 0x30);
  uVar2 = uVar11 - 0x3fff;
  if ((int)uVar3 < (int)uVar2) goto LAB_00122458;
  if ((int)uVar2 < -1) {
    if (param_2 == 1) {
      uVar10 = 1;
      bVar7 = false;
      uVar9 = 0;
      goto LAB_001224e4;
    }
    if (param_2 < 2) {
      if (param_2 == 0) {
        uVar10 = 1;
        bVar7 = false;
        uVar9 = 0;
        if (-1 < (long)uVar14) goto LAB_00122474;
        goto LAB_00122408;
      }
    }
    else {
      uVar9 = 0;
      if ((param_2 == 3) || (param_2 == 4)) goto LAB_00122404;
    }
    uVar9 = 0;
LAB_00122404:
    if (-1 < (long)uVar14) {
LAB_00122480:
      if (1L << ((ulong)(iVar1 - 1) & 0x3f) != uVar9) {
        return uVar9;
      }
      goto LAB_00122458;
    }
  }
  else {
    uVar4 = 0x70 - uVar2;
    uVar10 = uVar14 & 0xffffffffffff | 0x1000000000000;
    if ((int)uVar4 < 0x41) {
      uVar13 = 1L << ((ulong)(0x6f - uVar2) & 0x3f);
      uVar5 = uVar13 & uVar9;
      uVar13 = uVar13 - 1 & uVar9;
      uVar10 = uVar10 << ((ulong)(uVar11 - 0x402f) & 0x3f);
      uVar9 = uVar10 | uVar9 >> ((ulong)uVar4 & 0x3f);
      if (uVar4 == 0x40) {
        uVar9 = uVar10;
      }
    }
    else {
      uVar13 = 1L << ((ulong)(0x2f - uVar2) & 0x3f);
      uVar5 = uVar10 & uVar13;
      uVar13 = uVar13 - 1 & uVar10 | uVar9;
      uVar9 = uVar10 >> ((ulong)(0x30 - uVar2) & 0x3f);
    }
    bVar7 = uVar5 != 0;
    uVar10 = (ulong)(uVar13 != 0);
    if (param_2 != 1) {
      if (param_2 < 2) {
        if (param_2 == 0) {
          if ((long)uVar14 < 0) goto LAB_00122408;
LAB_00122474:
          if (bVar7 || (int)uVar10 != 0) {
            uVar9 = uVar9 + 1;
          }
          goto LAB_00122480;
        }
      }
      else if (param_2 == 3) {
        uVar9 = uVar9 + bVar7;
      }
      else if (param_2 == 4) {
        uVar10 = uVar9 + (uVar9 & 1 | uVar10);
        if (!bVar7) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
      }
      goto LAB_00122404;
    }
LAB_001224e4:
    if (-1 < (long)uVar14) goto LAB_00122480;
    if (bVar7 || (int)uVar10 != 0) {
      uVar9 = uVar9 + 1;
    }
  }
LAB_00122408:
  if ((uVar2 != uVar3) || (1L << ((ulong)uVar2 & 0x3f) == uVar9)) {
    return -uVar9;
  }
LAB_00122458:
  uVar9 = FUN_00122298(iVar12);
  return uVar9;
}

