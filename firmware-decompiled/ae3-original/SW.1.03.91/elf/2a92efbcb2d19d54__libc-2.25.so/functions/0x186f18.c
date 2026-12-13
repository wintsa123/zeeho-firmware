// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00186f18
// address: 0x186f18
// body: available
// range: 0x186f18-0x1871bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x187038 to 0x142008 FUN_00142008 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1871bc to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00186f18(undefined8 param_1,ulong *param_2,ulong param_3,int param_4,ulong param_5,ulong param_6
            ,uint param_7)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  float fVar10;
  undefined1 auVar11 [16];
  
  uVar1 = fpcr;
  if (-0x7f < (long)param_3) {
    if ((long)param_3 < 0x81) {
      uVar6 = *param_2;
      uVar8 = param_5 >> (param_6 & 0x3f) & 1;
      uVar9 = (uint)uVar6 & 1;
LAB_00186fd8:
      uVar7 = (uint)uVar8;
      bVar4 = true;
      if (param_7 == 0) {
        param_5 = param_5 & (-1L << (param_6 & 0x3f) ^ 0xffffffffffffffffU);
        goto LAB_001870e8;
      }
      goto LAB_00186fe0;
    }
LAB_00187044:
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x22;
    if (param_4 != 0) {
      return ZEXT416(0xff800000);
    }
    fVar10 = 3.4028235e+38;
LAB_00187088:
    return ZEXT416((uint)(fVar10 * fVar10));
  }
  if ((long)param_3 < -0x96) {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    fVar10 = 1.1754944e-38;
    *(undefined4 *)(puVar3 + lVar2) = 0x22;
    if (param_4 != 0) {
      return ZEXT416(0x80000000);
    }
    goto LAB_00187088;
  }
  uVar6 = param_5 & (-1L << (param_6 & 0x3f) ^ 0xffffffffffffffffU);
  param_5 = *param_2;
  uVar5 = (uint)(uVar6 != 0);
  if (param_3 == 0xffffffffffffff6a) {
    uVar9 = 0;
    uVar6 = 0;
    param_6 = 0x17;
    *param_2 = 0;
  }
  else {
    param_1 = FUN_00140e28(param_2,param_2,1);
    uVar6 = *param_2;
    param_6 = (ulong)(-(int)param_3 - 0x7f);
    uVar9 = (uint)uVar6 & 1;
  }
  uVar8 = param_5 >> (param_6 & 0x3f) & 1;
  uVar7 = (uint)uVar8;
  if ((((param_7 & 1) != 0 || uVar5 != 0) || uVar7 != 0) ||
     ((param_5 & (-1L << (param_6 & 0x3f) ^ 0xffffffffffffffffU)) != 0)) {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    param_1 = 0;
    *(undefined4 *)(puVar3 + lVar2) = 0x22;
    param_3 = 0xffffffffffffff81;
    param_7 = param_7 | uVar5;
    goto LAB_00186fd8;
  }
  uVar8 = 0;
  param_3 = 0xffffffffffffff81;
  param_5 = 0;
LAB_001870e8:
  bVar4 = param_5 != 0;
LAB_00186fe0:
  uVar5 = (uint)uVar1 & 0xc00000;
  if (uVar5 == 0x400000) {
    uVar9 = uVar7;
    if (param_4 == 0) {
LAB_00187100:
      if (bVar4 || uVar9 != 0) {
        *param_2 = uVar6 + 1;
        uVar5 = (uint)(uVar6 + 1);
        if ((uVar5 >> 0x18 & 1) == 0) {
          uVar5 = (uVar5 >> 0x17 & 1) - 0x7f;
          if (param_3 != 0xffffffffffffff81) {
            uVar5 = (uint)param_3;
          }
          param_3 = (ulong)uVar5;
          goto LAB_00187004;
        }
        param_1 = FUN_00140e28(param_2,param_2,1,1);
        param_3 = param_3 + 1;
        *param_2 = *param_2 | 0x800000;
        if (param_3 == 0x81) goto LAB_00187044;
      }
    }
  }
  else if (uVar5 < 0x400001) {
    if ((uVar1 & 0xc00000) != 0) {
LAB_001871bc:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar8 != 0) goto LAB_00187100;
  }
  else {
    if (uVar5 != 0x800000) {
      param_3 = param_3 & 0xffffffff;
      if (uVar5 != 0xc00000) goto LAB_001871bc;
      goto LAB_00187004;
    }
    uVar9 = uVar7;
    if (param_4 != 0) goto LAB_00187100;
  }
  param_3 = param_3 & 0xffffffff;
LAB_00187004:
  if (bVar4 || uVar7 != 0) {
    param_1 = 0x3f800000;
  }
  auVar11 = FUN_00142008(param_1,param_2,param_3,param_4);
  return auVar11;
}

