// 功能：功能未能确认；可见对 strcasecmp 的调用。
// rea decompile_all
// name: FUN_00102eb4
// address: 0x102eb4
// body: available
// range: 0x102eb4-0x102f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00102eb4(long param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == (char *)0x0) || (iVar1 = strcasecmp(param_2,"x509/name"), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    iVar1 = strcasecmp(param_2,"x509/fingerprint");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = strcasecmp(param_2,"x509/certvalid");
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = strcasecmp(param_2,"anon");
        if (iVar1 != 0) {
          (*DAT_001173e0)(0,0xfffff7da,
                          "error: authentication mode \'%s\' not supported by gtls netstream driver"
                          ,param_2);
          return 0xfffff7da;
        }
        uVar2 = 3;
      }
    }
    *(undefined4 *)(param_1 + 0x28) = uVar2;
  }
  return 0;
}

