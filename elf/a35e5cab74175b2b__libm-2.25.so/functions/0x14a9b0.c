// 功能：功能未能确认；可见对 feraiseexcept 的调用。
// rea decompile_all
// name: ufromfpf
// address: 0x14a9b0
// body: available
// range: 0x14a9b0-0x14abdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ufromfpf(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  
  if (param_3 < 0x41) {
    if (param_3 == 0) goto LAB_0014a9c8;
  }
  else {
    param_3 = 0x40;
  }
  if ((param_1 & 0x7fffffff) == 0) {
    return 0;
  }
  uVar3 = (param_1 & 0x7fffffff) >> 0x17;
  iVar4 = uVar3 - 0x7f;
  if ((int)param_1 < 0) {
    if (-1 < iVar4) {
LAB_0014a9c8:
      feraiseexcept(1);
      puVar6 = PTR_001aef80;
      lVar5 = tpidr_el0;
      *(undefined4 *)(puVar6 + lVar5) = 0x21;
      return 0;
    }
    iVar11 = -1;
    uVar10 = param_1 & 0x7fffff | 0x800000;
LAB_0014ab04:
    if (iVar4 < -1) {
      bVar8 = true;
      uVar9 = 0;
      goto LAB_0014aa34;
    }
    uVar1 = 1 << (ulong)(0x16U - iVar4 & 0x1f);
    uVar3 = uVar10 & uVar1;
    bVar7 = uVar3 != 0;
    uVar2 = uVar10 >> (ulong)(0x17U - iVar4 & 0x1f);
    uVar10 = uVar1 - 1 & uVar10;
    bVar8 = uVar10 != 0;
    uVar9 = (ulong)uVar2;
    if (param_2 != 1) {
      if (param_2 < 2) goto LAB_0014ab7c;
      if (param_2 == 3) {
        uVar9 = uVar9 + bVar7;
      }
      else if ((param_2 == 4) && (uVar3 != 0)) {
        uVar9 = uVar9 + ((uVar2 & 1) != 0 || uVar10 != 0);
      }
      goto joined_r0x0014ab9c;
    }
LAB_0014aab8:
    if ((int)param_1 < 0) {
      if (bVar7 || bVar8) {
        uVar9 = uVar9 + 1;
      }
LAB_0014aac8:
      if (uVar9 == 0) {
        return 0;
      }
      feraiseexcept(1);
      puVar6 = PTR_001aef80;
      lVar5 = tpidr_el0;
      *(undefined4 *)(puVar6 + lVar5) = 0x21;
      return 0;
    }
  }
  else {
    iVar11 = param_3 - 1;
    if (iVar11 < iVar4) goto LAB_0014aa78;
    uVar10 = param_1 & 0x7fffff | 0x800000;
    if (iVar4 < 0x17) goto LAB_0014ab04;
    bVar8 = false;
    uVar9 = (ulong)uVar10 << ((ulong)(uVar3 - 0x96) & 0x3f);
LAB_0014aa34:
    if (param_2 == 1) {
      bVar7 = false;
      goto LAB_0014aab8;
    }
    if (param_2 < 2) {
      bVar7 = false;
LAB_0014ab7c:
      if (param_2 != 0) goto joined_r0x0014ab9c;
      if ((int)param_1 < 0) goto LAB_0014aac8;
      if (bVar7 || bVar8) {
        uVar9 = uVar9 + 1;
      }
    }
    else {
joined_r0x0014ab9c:
      if ((int)param_1 < 0) goto LAB_0014aac8;
    }
  }
  if (iVar11 == 0x3f) {
    if (iVar4 != 0x3f || uVar9 != 0) {
      return uVar9;
    }
  }
  else if (1L << ((ulong)(iVar11 + 1) & 0x3f) != uVar9) {
    return uVar9;
  }
LAB_0014aa78:
  feraiseexcept(1);
  puVar6 = PTR_001aef80;
  lVar5 = tpidr_el0;
  *(undefined4 *)(puVar6 + lVar5) = 0x21;
  if (param_3 == 0x40) {
    uVar9 = 0xffffffffffffffff;
  }
  else {
    uVar9 = (1L << ((ulong)param_3 & 0x3f)) - 1;
  }
  return uVar9;
}

