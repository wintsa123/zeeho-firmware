// 功能：功能未能确认；检查 uVar2 与掩码 0xc00000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0041c388
// address: 0x41c388
// body: available
// range: 0x41c388-0x41c4c3 inclusive
// range: 0x41c4c8-0x41c52b inclusive
// range: 0x41c530-0x41c54b inclusive
// range: 0x41c550-0x41c573 inclusive
// range: 0x41c578-0x41c5ab inclusive
// range: 0x41c5b0-0x41c627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41c5a8 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0041c388(ulong *param_1,ulong param_2,int param_3,ulong param_4,ulong param_5,uint param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  
  uVar2 = fpcr;
  if (-0x3ff < (long)param_2) {
    if ((long)param_2 < 0x401) {
      uVar7 = *param_1;
      uVar6 = param_4 >> (param_5 & 0x3f) & 1;
      uVar8 = (uint)uVar7 & 1;
LAB_0041c450:
      uVar5 = (uint)uVar6;
      bVar4 = true;
      if (param_6 == 0) {
        param_4 = (1L << (param_5 & 0x3f)) - 1U & param_4;
        goto LAB_0041c520;
      }
      goto LAB_0041c45c;
    }
LAB_0041c4d0:
    lVar3 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0x22;
    if (param_3 != 0) {
      return ZEXT816(0xfff0000000000000);
    }
    dVar9 = 1.79769313486232e+308;
LAB_0041c4ac:
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar9 * dVar9;
    return auVar10;
  }
  if ((long)param_2 < -0x433) {
    lVar3 = tpidr_el0;
    dVar9 = 2.2250738585072014e-308;
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0x22;
    if (param_3 != 0) {
      return ZEXT816(0x8000000000000000);
    }
    goto LAB_0041c4ac;
  }
  param_6 = param_6 | ((1L << (param_5 & 0x3f)) - 1U & param_4) != 0;
  if (param_2 == 0xfffffffffffffbcd) {
    param_4 = *param_1;
    param_5 = 0x34;
    uVar8 = 0;
    uVar7 = 0;
    *param_1 = 0;
  }
  else {
    param_4 = *param_1;
    FUN_0041f5c8(param_1,param_1);
    uVar7 = *param_1;
    param_5 = (ulong)(-(int)param_2 - 0x3ff);
    uVar8 = (uint)uVar7 & 1;
  }
  uVar6 = param_4 >> (param_5 & 0x3f) & 1;
  uVar5 = (uint)uVar6;
  if ((param_6 != 0 || uVar5 != 0) || (((1L << (param_5 & 0x3f)) - 1U & param_4) != 0)) {
    lVar3 = tpidr_el0;
    param_2 = 0xfffffffffffffc01;
    *(undefined4 *)((undefined *)0x80 + lVar3) = 0x22;
    goto LAB_0041c450;
  }
  param_2 = 0xfffffffffffffc01;
  uVar6 = 0;
  param_4 = 0;
LAB_0041c520:
  bVar4 = param_4 != 0;
LAB_0041c45c:
  uVar1 = (uint)uVar2 & 0xc00000;
  if (uVar1 == 0x400000) {
    if (param_3 == 0) {
joined_r0x0041c584:
      if (bVar4 || uVar5 != 0) {
        uVar7 = uVar7 + 1;
        *param_1 = uVar7;
        if ((uVar7 >> 0x35 & 1) == 0) {
          if (param_2 == 0xfffffffffffffc01) {
            param_2 = (ulong)(((uint)(uVar7 >> 0x34) & 1) - 0x3ff);
            goto LAB_0041c480;
          }
        }
        else {
          param_2 = param_2 + 1;
          FUN_0041f5c8(param_1,param_1,1,1);
          *param_1 = *param_1 | 0x10000000000000;
          if (param_2 == 0x401) goto LAB_0041c4d0;
        }
      }
    }
  }
  else if (uVar1 < 0x400001) {
    if ((uVar2 & 0xc00000) != 0) {
LAB_0041c5a8:
                    /* WARNING: Subroutine does not return */
      FUN_00419e68();
    }
    uVar5 = uVar8;
    if (uVar6 != 0) goto joined_r0x0041c584;
  }
  else if (uVar1 == 0x800000) {
    if (param_3 != 0) goto joined_r0x0041c584;
  }
  else if (uVar1 != 0xc00000) goto LAB_0041c5a8;
  param_2 = param_2 & 0xffffffff;
LAB_0041c480:
  auVar10 = FUN_00420448(param_1,param_2,param_3);
  return auVar10;
}

