// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: ufromfpx
// address: 0x13f7a0
// body: available
// range: 0x13f7a0-0x13f9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong ufromfpx(undefined1 param_1 [16],int param_2,uint param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = param_1._4_4_;
  if (param_3 < 0x41) {
    if (param_3 == 0) goto LAB_0013f7b8;
  }
  else {
    param_3 = 0x40;
  }
  uVar7 = param_1._0_8_;
  if ((uVar7 & 0x7fffffffffffffff) == 0) {
    return 0;
  }
  uVar8 = (uint)((uVar7 & 0x7fffffffffffffff) >> 0x34);
  iVar2 = uVar8 - 0x3ff;
  if (iVar11 < 0) {
    if (-1 < iVar2) goto LAB_0013f7b8;
    iVar10 = -1;
    uVar7 = uVar7 & 0xfffffffffffff | 0x10000000000000;
LAB_0013f8b8:
    if (iVar2 < -1) {
      bVar6 = true;
      uVar7 = 0;
      goto LAB_0013f828;
    }
    uVar9 = 1L << ((ulong)(0x33 - iVar2) & 0x3f);
    uVar1 = uVar9 & uVar7;
    bVar5 = uVar1 != 0;
    uVar9 = uVar9 - 1 & uVar7;
    bVar6 = uVar9 != 0;
    uVar7 = uVar7 >> ((ulong)(0x34 - iVar2) & 0x3f);
    if (param_2 != 1) {
      if (param_2 < 2) {
        if (param_2 != 0) goto joined_r0x0013f954;
        goto LAB_0013f900;
      }
      if (param_2 == 3) {
        uVar7 = uVar7 + bVar5;
      }
      else if ((param_2 == 4) && (uVar1 != 0)) {
        uVar7 = uVar7 + ((uVar7 & 1) != 0 || uVar9 != 0);
      }
      goto joined_r0x0013f954;
    }
LAB_0013f990:
    if (iVar11 < 0) {
      if (bVar5 || bVar6) {
        uVar7 = uVar7 + 1;
      }
joined_r0x0013f9a0:
      if (uVar7 == 0) {
        return 0;
      }
LAB_0013f7b8:
      feraiseexcept(1);
      puVar4 = PTR_001aef80;
      lVar3 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar3) = 0x21;
      return 0;
    }
  }
  else {
    iVar10 = param_3 - 1;
    if (iVar10 < iVar2) goto LAB_0013f868;
    uVar7 = uVar7 & 0xfffffffffffff | 0x10000000000000;
    if (iVar2 < 0x34) goto LAB_0013f8b8;
    bVar6 = false;
    uVar7 = uVar7 << ((ulong)(uVar8 - 0x433) & 0x3f);
LAB_0013f828:
    if (param_2 == 1) {
      bVar5 = false;
      goto LAB_0013f990;
    }
    if ((1 < param_2) || (bVar5 = false, param_2 != 0)) {
joined_r0x0013f954:
      if (-1 < iVar11) goto LAB_0013f910;
      goto joined_r0x0013f9a0;
    }
LAB_0013f900:
    if (iVar11 < 0) goto joined_r0x0013f9a0;
    if (bVar5 || bVar6) {
      uVar7 = uVar7 + 1;
    }
  }
LAB_0013f910:
  if (iVar10 == 0x3f) {
    if (iVar2 != 0x3f || uVar7 != 0) {
      return uVar7;
    }
  }
  else if (uVar7 != 1L << ((ulong)(iVar10 + 1) & 0x3f)) {
    return uVar7;
  }
LAB_0013f868:
  feraiseexcept(1);
  puVar4 = PTR_001aef80;
  lVar3 = tpidr_el0;
  *(undefined4 *)(puVar4 + lVar3) = 0x21;
  if (param_3 == 0x40) {
    return 0xffffffffffffffff;
  }
  return (1L << ((ulong)param_3 & 0x3f)) - 1;
}

