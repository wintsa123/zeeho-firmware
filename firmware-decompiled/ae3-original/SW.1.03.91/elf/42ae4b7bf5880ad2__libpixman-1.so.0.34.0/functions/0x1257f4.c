// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001257f4
// address: 0x1257f4
// body: available
// range: 0x1257f4-0x125a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12590c to 0x108290 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001257f4(double param_1,double param_2,double param_3,double param_4,uint param_5,uint param_6)

{
  code *UNRECOVERED_JUMPTABLE;
  uint __line;
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar3 = (ulong)param_5;
  uVar2 = (ulong)param_6;
  if ((0.0 <= param_1) || (dVar10 = param_1 + param_4, dVar10 <= 0.0)) {
    if ((0.0 <= param_3) || (dVar10 = param_4 + param_3, dVar10 <= 0.0)) {
      if (param_5 == 0) {
        if (param_4 == 0.0) {
          param_1 = param_2 * param_3;
          UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_00156a00)[uVar2 * 3];
LAB_00125924:
                    /* WARNING: Could not recover jumptable at 0x00125944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          auVar7 = (*UNRECOVERED_JUMPTABLE)(param_1);
          return auVar7;
        }
        __line = 0xb6;
LAB_001258fc:
                    /* WARNING: Subroutine does not return */
        __assert_fail("width == 0.0","pixman-filter.c",__line,"integral");
      }
      if (param_6 == 0) {
        if (param_4 == 0.0) {
          UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_00156a00)[uVar3 * 3];
          goto LAB_00125924;
        }
        __line = 0xbb;
        goto LAB_001258fc;
      }
      dVar8 = param_4 * 0.0078125;
      pcVar4 = (code *)(&PTR_LAB_00156a00)[uVar3 * 3];
      dVar10 = (double)(*pcVar4)(param_1);
      UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_00156a00)[uVar2 * 3];
      iVar1 = 1;
      dVar5 = (double)(*UNRECOVERED_JUMPTABLE)(param_2 * param_3);
      dVar10 = dVar10 * dVar5;
      do {
        dVar9 = param_1 + dVar8 * (double)iVar1;
        dVar5 = (double)(*pcVar4)(dVar9);
        dVar11 = param_2 * (param_3 + dVar8 * (double)iVar1);
        dVar6 = (double)(*UNRECOVERED_JUMPTABLE)(dVar11);
        dVar10 = dVar10 + dVar5 * dVar6 * 2.0;
        if (iVar1 - 2U < 0x7d) {
          dVar5 = (double)(*pcVar4)(dVar9);
          dVar6 = (double)(*UNRECOVERED_JUMPTABLE)(dVar11);
          dVar10 = dVar10 + dVar5 * dVar6 * 4.0;
        }
        iVar1 = iVar1 + 2;
      } while (iVar1 != 0x81);
      dVar5 = (double)(*pcVar4)(param_1 + param_4);
      dVar6 = (double)(*UNRECOVERED_JUMPTABLE)((param_4 + param_3) * param_2);
      dVar5 = (dVar10 + dVar6 * dVar5) * dVar8 * 0.3333333333333333;
      goto LAB_00125870;
    }
    dVar5 = (double)FUN_001257f4(param_1,param_2,param_3,-param_3,uVar3,uVar2);
    dVar8 = 0.0;
    param_1 = param_1 - param_3;
  }
  else {
    dVar5 = (double)FUN_001257f4();
    dVar8 = param_3 - param_1;
    param_1 = 0.0;
  }
  dVar10 = (double)FUN_001257f4(param_1,param_2,dVar8,dVar10,uVar3,uVar2);
  dVar5 = dVar5 + dVar10;
LAB_00125870:
  auVar7._8_8_ = 0;
  auVar7._0_8_ = dVar5;
  return auVar7;
}

