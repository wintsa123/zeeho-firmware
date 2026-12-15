// 功能：功能未能确认；可见对 eglGetCurrentContext、eglMakeCurrent 的调用。
// rea decompile_all
// name: FUN_0040b1c4
// address: 0x40b1c4
// body: available
// range: 0x40b1c4-0x40b297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0040b1c4(long *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  cVar1 = FUN_0040a1a0();
  if (((cVar1 != '\0') && (cVar1 = FUN_0040ad10(param_1), cVar1 != '\0')) &&
     (cVar1 = FUN_0040b0b0(param_1), cVar1 != '\0')) {
    cVar1 = FUN_0040b13c(param_1);
    if (cVar1 != '\0') {
      lVar5 = param_1[5];
      lVar4 = eglGetCurrentContext();
      if (lVar5 == lVar4) {
        return cVar1;
      }
      iVar2 = eglMakeCurrent(param_1[3],param_1[6],param_1[6],param_1[5]);
      if (iVar2 != 0) {
        iVar2 = eglSwapInterval(param_1[3],0);
        if (iVar2 == 0) {
          FUN_00441090(
                      "** Failed to set swap interval. Results may be bounded above by refresh rate.\n"
                      );
        }
        (**(code **)(*param_1 + 0x20))(param_1);
        return cVar1;
      }
      uVar3 = eglGetError();
      FUN_004411f0("eglMakeCurrent failed with error: 0x%x\n",uVar3);
    }
  }
  return '\0';
}

