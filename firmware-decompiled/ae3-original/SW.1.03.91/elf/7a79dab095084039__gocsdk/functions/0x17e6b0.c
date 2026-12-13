// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_0017e6b0
// address: 0x17e6b0
// body: available
// range: 0x17e6b0-0x17e7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e7e0 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017e6b0(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  double dVar9;
  
  lVar2 = ___stack_chk_guard;
  FUN_0017e598(param_3,&__stack_chk_guard,0);
  uVar3 = (long)param_4 << 3;
  *(undefined1 *)(param_3 + 0x2c) = 1;
  if (0xfe0000000000000 < (ulong)(long)param_4) {
    uVar3 = 0xffffffffffffffff;
  }
  *(undefined8 *)(param_3 + 0x20) = param_1;
  *(int *)(param_3 + 0x28) = param_4;
  *(undefined8 *)(param_3 + 0x30) = param_2;
  pvVar4 = operator_new__(uVar3);
  *(void **)(param_3 + 8) = pvVar4;
  uVar3 = (long)*(int *)(param_3 + 0x28) << 3;
  if (0xfe0000000000000 < (ulong)(long)*(int *)(param_3 + 0x28)) {
    uVar3 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new__(uVar3);
  *(void **)(param_3 + 0x10) = pvVar4;
  if (0 < *(int *)(param_3 + 0x28)) {
    lVar6 = 0;
    iVar7 = 0;
    do {
      lVar8 = *(long *)(param_3 + 8);
      iVar7 = iVar7 + 1;
      pvVar4 = operator_new__(0x2200);
      dVar9 = *(double *)(param_3 + 0x20);
      *(void **)(lVar8 + lVar6) = pvVar4;
      lVar8 = *(long *)(param_3 + 0x10);
      uVar5 = (ulong)(int)(dVar9 * 4096.0);
      uVar3 = uVar5 << 1;
      if (0x3f80000000000000 < uVar5) {
        uVar3 = 0xffffffffffffffff;
      }
      pvVar4 = operator_new__(uVar3);
      *(void **)(lVar8 + lVar6) = pvVar4;
      puVar1 = (undefined8 *)(*(long *)(param_3 + 8) + lVar6);
      lVar6 = lVar6 + 8;
      memset((void *)*puVar1,0,0x2200);
    } while (iVar7 < *(int *)(param_3 + 0x28));
  }
  if (lVar2 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

