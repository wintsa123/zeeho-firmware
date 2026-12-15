// 功能：功能未能确认；函数体调用了 FUN_0012407c、FUN_0012a6a4。
// rea decompile_all
// name: FUN_0012c324
// address: 0x12c324
// body: available
// range: 0x12c324-0x12c3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0012c324(undefined8 *param_1,undefined4 param_2,long param_3,long param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long local_8;
  
  local_8 = 0;
  lVar4 = 0;
  *param_5 = 0;
  while( true ) {
    do {
      lVar2 = FUN_0012407c(*param_1,0,1);
      if (lVar2 < 0) {
        return 0x1c;
      }
      iVar1 = FUN_0012a6a4(param_2,0xffffffff,0xffffffff,lVar2);
      if (iVar1 < 1) {
        return 0xffffffff;
      }
      uVar3 = FUN_001139e0(param_2,param_3,param_4,&local_8);
    } while ((int)uVar3 == 0x51);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (local_8 == param_4) break;
    if (local_8 == 0) {
      return 0xffffffff;
    }
    param_4 = param_4 - local_8;
    param_3 = param_3 + local_8;
    lVar4 = lVar4 + local_8;
  }
  *param_5 = param_4 + lVar4;
  return uVar3;
}

