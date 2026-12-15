// 功能：功能未能确认；可见对 QTransform::map 的调用。
// rea decompile_all
// name: FUN_0036fae8
// address: 0x36fae8
// body: available
// range: 0x36fae8-0x36fbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036fae8(long param_1,double *param_2,int param_3,undefined4 param_4,QTransform *param_5)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  double local_10;
  double local_8;
  
  *(undefined4 *)(param_1 + 0x18) = param_4;
  plVar1 = (long *)(param_1 + 0x10);
  FUN_0036ebe4(param_1,param_3);
  FUN_0023f5a0(plVar1,param_3 + 1);
  for (lVar3 = 0; (int)lVar3 < param_3; lVar3 = lVar3 + 1) {
    QTransform::map(param_5,*param_2,param_2[1],&local_10,&local_8);
    lVar4 = *(long *)(param_1 + 8);
    uVar2 = FUN_001fa1e0(local_10 * 32.0);
    *(undefined4 *)(lVar4 + lVar3 * 8) = uVar2;
    uVar2 = FUN_001fa1e0(local_8 * 32.0);
    *(undefined4 *)(lVar4 + lVar3 * 8 + 4) = uVar2;
    FUN_00244d30(plVar1);
    *(int *)(*plVar1 + lVar3 * 4 + *(long *)(*plVar1 + 0x10)) = (int)lVar3;
    param_2 = param_2 + 2;
  }
  FUN_00244d30(plVar1);
  *(undefined4 *)
   (*(long *)(param_1 + 0x10) + *(long *)(*(long *)(param_1 + 0x10) + 0x10) + (long)param_3 * 4) =
       0xffffffff;
  return;
}

