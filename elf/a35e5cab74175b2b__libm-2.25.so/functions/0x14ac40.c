// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: fromfpxf
// address: 0x14ac40
// body: available
// range: 0x14ac40-0x14ae6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x14ada0 to 0x14abe0 FUN_0014abe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong fromfpxf(uint param_1,int param_2,uint param_3)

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
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  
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
  if ((int)uVar7 < (int)uVar6) goto LAB_0014ad9c;
  uVar5 = param_1 & 0x7fffff | 0x800000;
  if ((int)uVar6 < 0x17) {
    if ((int)uVar6 < -1) {
      bVar10 = true;
      uVar11 = 0;
      goto LAB_0014acc4;
    }
    uVar3 = 1 << (ulong)(0x16 - uVar6 & 0x1f);
    uVar2 = uVar5 & uVar3;
    uVar13 = (ulong)(uVar2 != 0);
    uVar4 = uVar5 >> (ulong)(0x17 - uVar6 & 0x1f);
    uVar11 = (ulong)uVar4;
    uVar5 = uVar3 - 1 & uVar5;
    bVar10 = uVar5 != 0;
    if (param_2 == 1) goto LAB_0014adf0;
    if (param_2 < 2) {
      if (param_2 != 0) goto LAB_0014acec;
      goto joined_r0x0014ae1c;
    }
    if (param_2 != 3) {
      if (param_2 == 4) {
        if (uVar2 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = 1;
          uVar11 = uVar11 + ((uVar4 & 1) != 0 || uVar5 != 0);
        }
      }
      goto LAB_0014acec;
    }
    uVar11 = uVar11 + uVar13;
LAB_0014ae10:
    iVar12 = (int)uVar13;
    if (-1 < (int)param_1) goto LAB_0014adbc;
LAB_0014acf0:
    if (uVar6 == uVar7) {
      bVar10 = 1L << ((ulong)uVar6 & 0x3f) != uVar11;
      goto LAB_0014add0;
    }
    if (iVar12 == 0 && !bVar10) goto LAB_0014ade4;
  }
  else {
    bVar10 = false;
    uVar11 = (ulong)uVar5 << ((ulong)(uVar2 - 0x96) & 0x3f);
LAB_0014acc4:
    if (param_2 == 1) {
      uVar13 = 0;
LAB_0014adf0:
      iVar12 = (int)uVar13;
      if (-1 < (int)param_1) goto LAB_0014adbc;
      if (iVar12 != 0 || bVar10) {
        uVar11 = uVar11 + 1;
      }
      goto LAB_0014acf0;
    }
    if (param_2 < 2) {
      uVar13 = 0;
      if (param_2 == 0) {
joined_r0x0014ae1c:
        iVar12 = (int)uVar13;
        if (-1 < (int)param_1) {
          if (iVar12 != 0 || bVar10) {
            uVar11 = uVar11 + 1;
          }
          goto LAB_0014adbc;
        }
        goto LAB_0014acf0;
      }
LAB_0014ae24:
      iVar12 = 0;
    }
    else {
      if (param_2 == 3) {
        uVar13 = 0;
        goto LAB_0014ae10;
      }
      uVar13 = 0;
      if (param_2 != 4) goto LAB_0014ae24;
LAB_0014acec:
      iVar12 = (int)uVar13;
    }
    if ((int)param_1 < 0) goto LAB_0014acf0;
LAB_0014adbc:
    bVar10 = 1L << ((ulong)(iVar1 - 1) & 0x3f) == uVar11;
LAB_0014add0:
    if (bVar10) {
LAB_0014ad9c:
      uVar11 = FUN_0014abe0(param_1 >> 0x1f);
      return uVar11;
    }
  }
  if (-1 < (int)param_1) {
    return uVar11;
  }
LAB_0014ade4:
  return -uVar11;
}

