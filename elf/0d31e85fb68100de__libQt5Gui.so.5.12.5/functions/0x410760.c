// 功能：功能未能确认；函数体调用了 FUN_0041c2c0、FUN_0040ffd0。
// rea decompile_all
// name: FUN_00410760
// address: 0x410760
// body: available
// range: 0x410760-0x4108df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4108d4 to 0x40ffd0 FUN_0040ffd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410760(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1 + 0x30;
  FUN_0041c2c0(lVar1,0,&LAB_00410328);
  FUN_0040ffd0(lVar1,0x73746368);
  FUN_0041c2c0(lVar1,0,&LAB_004104a0);
  FUN_0040ffd0(lVar1,0x63636d70);
  lVar3 = 0;
  FUN_0040ffd0(lVar1,0x6c6f636c);
  FUN_0041c2c0(lVar1,0,0);
  do {
    if (*(int *)(param_1 + 0xc) == 0x41726162) {
      lVar2 = (ulong)(1 < (*(int *)("losianif2nif3nifidem2demtini" + lVar3 * 4) - 0x32U & 0xff)) <<
              1;
    }
    else {
      lVar2 = 0;
    }
    FUN_0041bfd8(lVar1,*(int *)("losianif2nif3nifidem2demtini" + lVar3 * 4),1,lVar2);
    lVar3 = lVar3 + 1;
    FUN_0041c2c0(lVar1,0,0);
  } while (lVar3 != 7);
  FUN_0041bfd8(lVar1,0x726c6967,1,3);
  if (*(int *)(param_1 + 0xc) == 0x41726162) {
    FUN_0041c2c0(lVar1,0,FUN_0041159c);
  }
  FUN_0040ffd0(lVar1,0x72636c74);
  FUN_0040ffd0(lVar1,0x63616c74);
  FUN_0041c2c0(lVar1,0,0);
  FUN_0040ffd0(lVar1,0x6d736574);
  return;
}

