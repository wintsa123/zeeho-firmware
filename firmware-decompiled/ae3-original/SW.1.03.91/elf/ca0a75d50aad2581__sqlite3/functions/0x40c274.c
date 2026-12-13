// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0040c274
// address: 0x40c274
// body: available
// range: 0x40c274-0x40c407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c3f0 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c274(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  lVar1 = param_2 / 0x15180 + 0x253d8c;
  iVar5 = (int)(((double)lVar1 - 1867216.25) / 36524.25);
  iVar5 = (iVar5 - iVar5 / 4) + (int)lVar1 + 0x5f5;
  uVar6 = (uint)(((double)iVar5 - 122.1) / 365.25);
  iVar5 = iVar5 - ((uVar6 & 0x7fff) * 0x8ead) / 100;
  iVar7 = (int)((double)iVar5 / 30.6001);
  iVar2 = iVar7 + -0xd;
  if (iVar7 + -0xd == 0 || iVar7 < 0xd) {
    iVar2 = iVar7 + -1;
  }
  iVar3 = uVar6 - 0x126b;
  if (2 < iVar2) {
    iVar3 = uVar6 - 0x126c;
  }
  if (iVar3 < 0x7bc) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    *(short *)(param_1 + 10) =
         ((short)iVar5 - (short)(int)((double)iVar7 * 30.6001)) + (short)iVar2 * 0x20 +
         ((short)iVar3 + -0x7bc) * 0x200;
    *(short *)(param_1 + 8) =
         (short)((int)param_2 + (int)(param_2 / 0x3c) * -0x3c >> 1) +
         (short)((param_2 % 0xe10) / 0x3c) * 0x20 + (short)((param_2 % 0x15180) / 0xe10) * 0x800;
  }
  if (param_2 < 0x12ce4390) {
    return;
  }
  uVar4 = FUN_0040c1bc(*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 10));
  if ((uVar4 != param_2) && (((param_2 & 1) == 0 || (uVar4 != param_2 - 1)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mUnixTime<315507600 || mUnixTime==zipfileMtime(pCds) || ((mUnixTime % 2) && mUnixTime-1==zipfileMtime(pCds))"
                  ,"shell.c",0x12ba,"zipfileMtimeToDos");
  }
  return;
}

