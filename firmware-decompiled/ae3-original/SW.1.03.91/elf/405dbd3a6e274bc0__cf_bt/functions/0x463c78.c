// 功能：功能未能确认；函数体调用了 FUN_0044fe3c、FUN_00463c14。
// rea decompile_all
// name: FUN_00463c78
// address: 0x463c78
// body: available
// range: 0x463c78-0x463d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463c78(undefined8 param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  while( true ) {
    while( true ) {
      iVar3 = FUN_0044fe3c(param_1);
      if ((iVar3 == 0) && (iVar3 = FUN_00463c14(*param_2), iVar3 != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      cVar2 = FUN_0044fdbc(param_1);
      *param_2 = cVar2;
    }
    iVar3 = FUN_0044fe3c(param_1);
    if ((iVar3 == 0) && (*param_2 == '#')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) break;
    while( true ) {
      iVar3 = FUN_0044fe3c(param_1);
      if (((iVar3 == 0) && (*param_2 != '\n')) && (*param_2 != '\r')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) break;
      cVar2 = FUN_0044fdbc(param_1);
      *param_2 = cVar2;
    }
  }
  return;
}

