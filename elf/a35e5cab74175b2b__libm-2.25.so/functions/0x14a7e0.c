// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: fromfpf
// address: 0x14a7e0
// body: available
// range: 0x14a7e0-0x14a9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x14a954 to 0x14a780 FUN_0014a780 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong fromfpf(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined *puVar9;
  bool bVar10;
  bool bVar11;
  ulong uVar12;
  
  if (param_3 < 0x41) {
    if (param_3 == 0) {
      feraiseexcept(1);
      puVar9 = PTR_001aef80;
      lVar8 = tpidr_el0;
      *(undefined4 *)(puVar9 + lVar8) = 0x21;
      return 0;
    }
  }
  else {
    param_3 = 0x40;
  }
  if ((param_1 & 0x7fffffff) == 0) {
    return 0;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  iVar1 = param_3 - ((int)param_1 >> 0x1f);
  uVar6 = uVar2 - 0x7f;
  uVar7 = iVar1 - 2;
  if ((int)uVar7 < (int)uVar6) goto LAB_0014a950;
  uVar5 = param_1 & 0x7fffff | 0x800000;
  if ((int)uVar6 < 0x17) {
    if ((int)uVar6 < -1) {
      bVar11 = true;
      uVar12 = 0;
      goto LAB_0014a864;
    }
    uVar3 = 1 << (ulong)(0x16 - uVar6 & 0x1f);
    uVar2 = uVar5 & uVar3;
    bVar10 = uVar2 != 0;
    uVar4 = uVar5 >> (ulong)(0x17 - uVar6 & 0x1f);
    uVar12 = (ulong)uVar4;
    uVar5 = uVar3 - 1 & uVar5;
    bVar11 = uVar5 != 0;
    if (param_2 != 1) {
      if (param_2 < 2) goto LAB_0014a928;
      if (param_2 == 3) {
        uVar12 = uVar12 + bVar10;
      }
      else if ((param_2 == 4) && (uVar2 != 0)) {
        uVar12 = uVar12 + ((uVar4 & 1) != 0 || uVar5 != 0);
      }
      goto LAB_0014a888;
    }
LAB_0014a95c:
    if ((int)param_1 < 0) {
      if (bVar10 || bVar11) {
        uVar12 = uVar12 + 1;
      }
LAB_0014a930:
      if ((uVar6 != uVar7) || (uVar12 == 1L << ((ulong)uVar6 & 0x3f))) {
        return -uVar12;
      }
      goto LAB_0014a950;
    }
  }
  else {
    bVar11 = false;
    uVar12 = (ulong)uVar5 << ((ulong)(uVar2 - 0x96) & 0x3f);
LAB_0014a864:
    if (param_2 == 1) {
      bVar10 = false;
      goto LAB_0014a95c;
    }
    if (1 < param_2) {
      if ((param_2 != 3) && (param_2 == 4)) {
      }
LAB_0014a888:
      if (-1 < (int)param_1) goto LAB_0014a88c;
      goto LAB_0014a930;
    }
    bVar10 = false;
LAB_0014a928:
    if (param_2 != 0) goto LAB_0014a888;
    if ((int)param_1 < 0) goto LAB_0014a930;
    if (bVar10 || bVar11) {
      uVar12 = uVar12 + 1;
    }
  }
LAB_0014a88c:
  if (uVar12 != 1L << ((ulong)(iVar1 - 1) & 0x3f)) {
    return uVar12;
  }
LAB_0014a950:
  uVar12 = FUN_0014a780(param_1 >> 0x1f);
  return uVar12;
}

