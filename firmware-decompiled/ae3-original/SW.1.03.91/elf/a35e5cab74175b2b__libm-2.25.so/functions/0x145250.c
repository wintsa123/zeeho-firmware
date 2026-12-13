// 功能：功能未能确认；可见对 ABS、__y0f_finite 的调用。
// rea decompile_all
// name: __ynf_finite
// address: 0x145250
// body: available
// range: 0x145250-0x1454ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1452a4 to 0x144298 __y0f_finite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __ynf_finite(float param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  float fVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  float fVar12;
  
  fVar9 = ABS(param_1);
  if (0x7f800000 < (uint)fVar9) {
    return ZEXT416((uint)(param_1 + param_1));
  }
  if (ABS(param_1) == 0.0) {
    uVar10 = (ulong)(uint)(param_1 - INFINITY);
    goto LAB_001453b8;
  }
  if ((int)param_1 < 0) {
    uVar10 = (ulong)(uint)(0.0 / (param_1 * 0.0));
    goto LAB_001453b8;
  }
  if (param_2 < 0) {
    iVar7 = -param_2;
    iVar8 = 1 - (param_2 * -2 & 2U);
  }
  else {
    if (param_2 == 0) {
      auVar11 = __y0f_finite();
      return auVar11;
    }
    iVar8 = 1;
    iVar7 = param_2;
  }
  uVar10 = fpcr;
  if ((uVar10 & 0xc00000) == 0) {
    if (iVar7 == 1) {
      fVar9 = (float)__y1f_finite(param_1);
      auVar11 = ZEXT416((uint)((float)iVar8 * fVar9));
      fVar9 = ABS((float)iVar8 * fVar9);
    }
    else {
      if (fVar9 == INFINITY) {
        uVar10 = 0;
        goto LAB_001453b8;
      }
LAB_001452dc:
      fVar9 = (float)__y0f_finite(param_1);
      auVar11 = __y1f_finite(param_1);
      if (1 < iVar7 && auVar11._0_4_ != -INFINITY) {
        iVar6 = 1;
        fVar4 = auVar11._0_4_;
        do {
          fVar12 = fVar4;
          iVar1 = iVar6 << 1;
          iVar6 = iVar6 + 1;
          fVar4 = ((float)iVar1 / param_1) * fVar12 - fVar9;
          auVar11 = ZEXT416((uint)fVar4);
          fVar9 = fVar12;
        } while (iVar6 < iVar7 && fVar4 != -INFINITY);
      }
      fVar9 = ABS(auVar11._0_4_);
      if (3.4028235e+38 < fVar9) {
        puVar3 = PTR_001aef80;
        lVar2 = tpidr_el0;
        *(undefined4 *)(puVar3 + lVar2) = 0x22;
      }
      if (iVar8 != 1) {
        auVar11 = ZEXT416((uint)-auVar11._0_4_);
      }
      if ((uVar10 & 0xc00000) != 0) {
        fpcr = uVar10;
      }
    }
  }
  else {
    uVar5 = (ulong)((uint)uVar10 & 0xc00000 ^ (uint)uVar10);
    fpcr = uVar5;
    if (iVar7 != 1) {
      if (fVar9 == INFINITY) {
        fpcr = uVar10;
        uVar10 = 0;
        goto LAB_001453b8;
      }
      goto LAB_001452dc;
    }
    fVar9 = (float)__y1f_finite(param_1,fVar9,uVar5);
    auVar11 = ZEXT416((uint)((float)iVar8 * fVar9));
    fpcr = uVar10;
    fVar9 = ABS((float)iVar8 * fVar9);
  }
  if (fVar9 <= 3.4028235e+38) {
    return auVar11;
  }
  uVar10 = (ulong)(uint)((float)(auVar11._0_4_ & 0x80000000 ^ 0x7f7fffff) * 3.4028235e+38);
LAB_001453b8:
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar10;
  return auVar11;
}

