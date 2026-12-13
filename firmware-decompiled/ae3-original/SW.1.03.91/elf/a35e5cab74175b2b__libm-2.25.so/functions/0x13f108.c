// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: fromfp
// address: 0x13f108
// body: available
// range: 0x13f108-0x13f2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x13f280 to 0x13f0a8 FUN_0013f0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong fromfp(ulong param_1,int param_2,uint param_3)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  
  if (param_3 < 0x41) {
    if (param_3 == 0) {
      feraiseexcept(1);
      puVar6 = PTR_001aef80;
      lVar5 = tpidr_el0;
      *(undefined4 *)(puVar6 + lVar5) = 0x21;
      return 0;
    }
  }
  else {
    param_3 = 0x40;
  }
  if ((param_1 & 0x7fffffffffffffff) == 0) {
    return 0;
  }
  iVar11 = -(int)((long)param_1 >> 0x3f);
  iVar1 = param_3 + iVar11;
  uVar9 = (uint)((param_1 & 0x7fffffffffffffff) >> 0x34);
  uVar3 = uVar9 - 0x3ff;
  uVar4 = iVar1 - 2;
  if ((int)uVar4 < (int)uVar3) goto LAB_0013f27c;
  uVar8 = param_1 & 0xfffffffffffff | 0x10000000000000;
  if ((int)uVar3 < 0x34) {
    if ((int)uVar3 < -1) {
      bVar7 = true;
      uVar8 = 0;
      goto LAB_0013f194;
    }
    uVar10 = 1L << ((ulong)(0x33 - uVar3) & 0x3f);
    uVar2 = uVar8 & uVar10;
    uVar12 = (ulong)(uVar2 != 0);
    uVar10 = uVar10 - 1 & uVar8;
    bVar7 = uVar10 != 0;
    uVar8 = uVar8 >> ((ulong)(0x34 - uVar3) & 0x3f);
    if (param_2 != 1) {
      if (param_2 < 2) goto LAB_0013f254;
      if (param_2 == 3) {
        uVar8 = uVar8 + uVar12;
      }
      else if ((param_2 == 4) && (uVar2 != 0)) {
        uVar8 = uVar8 + ((uVar8 & 1) != 0 || uVar10 != 0);
      }
      goto LAB_0013f1b8;
    }
LAB_0013f288:
    if ((long)param_1 < 0) {
      if ((int)uVar12 != 0 || bVar7) {
        uVar8 = uVar8 + 1;
      }
LAB_0013f25c:
      if ((uVar3 != uVar4) || (uVar8 == 1L << ((ulong)uVar3 & 0x3f))) {
        return -uVar8;
      }
      goto LAB_0013f27c;
    }
  }
  else {
    bVar7 = false;
    uVar8 = uVar8 << ((ulong)(uVar9 - 0x433) & 0x3f);
LAB_0013f194:
    if (param_2 == 1) {
      uVar12 = 0;
      goto LAB_0013f288;
    }
    if (1 < param_2) {
      if ((param_2 != 3) && (param_2 == 4)) {
      }
LAB_0013f1b8:
      if (-1 < (long)param_1) goto LAB_0013f1bc;
      goto LAB_0013f25c;
    }
    uVar12 = 0;
LAB_0013f254:
    if (param_2 != 0) goto LAB_0013f1b8;
    if ((long)param_1 < 0) goto LAB_0013f25c;
    if ((int)uVar12 != 0 || bVar7) {
      uVar8 = uVar8 + 1;
    }
  }
LAB_0013f1bc:
  if (uVar8 != 1L << ((ulong)(iVar1 - 1) & 0x3f)) {
    return uVar8;
  }
LAB_0013f27c:
  uVar8 = FUN_0013f0a8(iVar11);
  return uVar8;
}

