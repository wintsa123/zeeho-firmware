// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: fromfpxl
// address: 0x122808
// body: available
// range: 0x122808-0x122a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x12298c to 0x1227a8 FUN_001227a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong fromfpxl(undefined1 param_1 [16],int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  undefined *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar17 = param_1._8_8_;
  uVar12 = param_1._0_8_;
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
  if ((uVar17 & 0x7fffffffffffffff) == 0 && uVar12 == 0) {
    return 0;
  }
  iVar14 = -(param_1._12_4_ >> 0x1f);
  iVar1 = param_3 + iVar14;
  uVar3 = iVar1 - 2;
  uVar13 = (uint)(ushort)((uVar17 & 0x7fffffffffffffff) >> 0x30);
  uVar2 = uVar13 - 0x3fff;
  if ((int)uVar3 < (int)uVar2) goto LAB_00122988;
  if ((int)uVar2 < -1) {
    if (param_2 == 1) {
      bVar7 = false;
      uVar12 = 0;
      bVar11 = true;
      goto LAB_00122a20;
    }
    if (param_2 < 2) {
      if (param_2 == 0) {
        bVar11 = true;
        bVar7 = false;
        uVar12 = 0;
        bVar9 = false;
        bVar10 = true;
        if (-1 < (long)uVar17) goto LAB_001229a4;
        goto LAB_00122920;
      }
    }
    else if ((param_2 == 3) || (param_2 == 4)) {
      uVar12 = 0;
      bVar11 = true;
      bVar7 = false;
      goto LAB_0012291c;
    }
    bVar11 = true;
    bVar7 = false;
    uVar12 = 0;
LAB_0012291c:
    if ((long)uVar17 < 0) goto LAB_00122920;
LAB_001229b0:
    bVar11 = 1L << ((ulong)(iVar1 - 1) & 0x3f) == uVar12;
LAB_001229c4:
    if (bVar11) {
LAB_00122988:
      uVar12 = FUN_001227a8(iVar14);
      return uVar12;
    }
  }
  else {
    uVar4 = 0x70 - uVar2;
    uVar15 = uVar17 & 0xffffffffffff | 0x1000000000000;
    if ((int)uVar4 < 0x41) {
      uVar16 = 1L << ((ulong)(0x6f - uVar2) & 0x3f);
      uVar5 = uVar16 & uVar12;
      uVar16 = uVar16 - 1 & uVar12;
      uVar15 = uVar15 << ((ulong)(uVar13 - 0x402f) & 0x3f);
      uVar12 = uVar15 | uVar12 >> ((ulong)uVar4 & 0x3f);
      if (uVar4 == 0x40) {
        uVar12 = uVar15;
      }
    }
    else {
      uVar16 = 1L << ((ulong)(0x2f - uVar2) & 0x3f);
      uVar5 = uVar15 & uVar16;
      uVar16 = uVar16 - 1 & uVar15 | uVar12;
      uVar12 = uVar15 >> ((ulong)(0x30 - uVar2) & 0x3f);
    }
    bVar7 = uVar5 != 0;
    bVar11 = uVar16 != 0;
    if (param_2 != 1) {
      if (param_2 < 2) {
        if (param_2 == 0) {
          bVar9 = bVar7;
          bVar10 = bVar11;
          if ((long)uVar17 < 0) goto LAB_00122920;
LAB_001229a4:
          if (bVar9 || bVar10) {
            uVar12 = uVar12 + 1;
          }
          goto LAB_001229b0;
        }
      }
      else if (param_2 == 3) {
        uVar12 = uVar12 + bVar7;
      }
      else if (param_2 == 4) {
        uVar15 = uVar12 + (uVar12 & 1 | (ulong)bVar11);
        if (!bVar7) {
          uVar15 = uVar12;
        }
        uVar12 = uVar15;
      }
      goto LAB_0012291c;
    }
LAB_00122a20:
    if (-1 < (long)uVar17) goto LAB_001229b0;
    if (bVar7 || bVar11) {
      uVar12 = uVar12 + 1;
    }
LAB_00122920:
    if (uVar2 == uVar3) {
      bVar11 = 1L << ((ulong)uVar2 & 0x3f) != uVar12;
      goto LAB_001229c4;
    }
    if (!bVar11 && !bVar7) goto LAB_00122980;
  }
  if (-1 < (long)uVar17) {
    return uVar12;
  }
LAB_00122980:
  return -uVar12;
}

