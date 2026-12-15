// 功能：功能未能确认；检查 uVar2 与掩码 0xc00000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00499880
// address: 0x499880
// body: available
// range: 0x499880-0x4999bb inclusive
// range: 0x4999c0-0x499a23 inclusive
// range: 0x499a28-0x499a43 inclusive
// range: 0x499a48-0x499a6b inclusive
// range: 0x499a70-0x499aa3 inclusive
// range: 0x499aa8-0x499b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x499aa0 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00499880(ulong *param_1,ulong param_2,int param_3,ulong param_4,ulong param_5,uint param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  float extraout_s0;
  float fVar9;
  undefined4 extraout_var;
  undefined4 uVar11;
  undefined8 extraout_var_00;
  undefined8 uVar12;
  undefined1 auVar10 [16];
  
  uVar2 = fpcr;
  if ((long)param_2 < -0x7e) {
    if (-0x97 < (long)param_2) {
      param_6 = param_6 | ((1L << (param_5 & 0x3f)) - 1U & param_4) != 0;
      if (param_2 == 0xffffffffffffff6a) {
        param_4 = *param_1;
        param_5 = 0x17;
        uVar8 = 0;
        uVar7 = 0;
        *param_1 = 0;
      }
      else {
        param_4 = *param_1;
        FUN_0041f5c8(param_1,param_1);
        uVar7 = *param_1;
        param_5 = (ulong)(-(int)param_2 - 0x7f);
        uVar8 = (uint)uVar7 & 1;
      }
      uVar6 = param_4 >> (param_5 & 0x3f) & 1;
      iVar5 = (int)uVar6;
      if ((param_6 != 0 || iVar5 != 0) || (((1L << (param_5 & 0x3f)) - 1U & param_4) != 0)) {
        lVar3 = tpidr_el0;
        param_2 = 0xffffffffffffff81;
        *(undefined4 *)((undefined *)0x80 + lVar3) = 0x22;
        goto LAB_00499948;
      }
      param_2 = 0xffffffffffffff81;
      uVar6 = 0;
      param_4 = 0;
LAB_00499a18:
      bVar4 = param_4 != 0;
LAB_00499954:
      uVar1 = (uint)uVar2 & 0xc00000;
      if (uVar1 == 0x400000) {
        if (param_3 != 0) goto LAB_00499974;
LAB_00499ac4:
        if (!bVar4 && iVar5 == 0) goto LAB_00499974;
LAB_00499a80:
        uVar7 = uVar7 + 1;
        *param_1 = uVar7;
        if (((uint)uVar7 >> 0x18 & 1) != 0) {
          param_2 = param_2 + 1;
          FUN_0041f5c8(param_1,param_1,1,1);
          *param_1 = *param_1 | 0x800000;
          if (param_2 == 0x81) goto LAB_004999c8;
          goto LAB_00499974;
        }
        if (param_2 != 0xffffffffffffff81) goto LAB_00499974;
        param_2 = (ulong)(((uint)(uVar7 >> 0x17) & 1) - 0x7f);
      }
      else {
        if (uVar1 < 0x400001) {
          if ((uVar2 & 0xc00000) != 0) {
LAB_00499aa0:
                    /* WARNING: Subroutine does not return */
            FUN_00419e68();
          }
          if ((uVar6 != 0) && (bVar4 || uVar8 != 0)) goto LAB_00499a80;
        }
        else if (uVar1 == 0x800000) {
          if (param_3 != 0) goto LAB_00499ac4;
        }
        else if (uVar1 != 0xc00000) goto LAB_00499aa0;
LAB_00499974:
        param_2 = param_2 & 0xffffffff;
      }
      FUN_0049be70(param_1,param_2,param_3);
      fVar9 = extraout_s0;
      uVar11 = extraout_var;
      uVar12 = extraout_var_00;
      goto LAB_004999a8;
    }
    lVar3 = tpidr_el0;
    fVar9 = 1.1754944e-38;
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0x22;
    if (param_3 != 0) {
      return ZEXT416(0x80000000);
    }
  }
  else {
    if ((long)param_2 < 0x81) {
      uVar7 = *param_1;
      uVar6 = param_4 >> (param_5 & 0x3f) & 1;
      uVar8 = (uint)uVar7 & 1;
LAB_00499948:
      iVar5 = (int)uVar6;
      bVar4 = true;
      if (param_6 == 0) {
        param_4 = (1L << (param_5 & 0x3f)) - 1U & param_4;
        goto LAB_00499a18;
      }
      goto LAB_00499954;
    }
LAB_004999c8:
    lVar3 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0x22;
    if (param_3 != 0) {
      return ZEXT416(0xff800000);
    }
    fVar9 = 3.4028235e+38;
  }
  fVar9 = fVar9 * fVar9;
  uVar11 = 0;
  uVar12 = 0;
LAB_004999a8:
  auVar10._4_4_ = uVar11;
  auVar10._0_4_ = fVar9;
  auVar10._8_8_ = uVar12;
  return auVar10;
}

