// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_004210ac
// address: 0x4210ac
// body: available
// range: 0x4210ac-0x42119b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004210ac(long param_1,long param_2,int param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  ulong local_8;
  
  lVar1 = param_2 + 0x10;
  pcVar4 = "succeeded";
  if (param_3 == 0) {
    pcVar4 = "failed";
  }
  FUN_00428a48(param_1,lVar1,8,2,"pre-authentication %s",pcVar4);
  lVar3 = FUN_00416894(*(undefined8 *)(param_2 + 0x70),&local_8);
  if (0x20 < local_8) {
    local_8 = 0x20;
  }
  if (param_3 != 0 && lVar3 != 0) {
    iVar2 = FUN_0041f108(*(undefined8 *)(param_1 + 0x988),lVar3,local_8,lVar1,0xa8c0,
                         *(undefined8 *)(param_2 + 0x70));
    if (iVar2 == 0) {
      pcVar4 = "added PMKSA cache entry (pre-auth)";
    }
    else {
      pcVar4 = "failed to add PMKSA cache entry (pre-auth)";
    }
    FUN_00428a48(param_1,lVar1,8,1,pcVar4);
  }
  FUN_00425ee4(0,0,FUN_00420d10,param_1,param_2);
  return;
}

