// 功能：功能未能确认；函数体调用了 FUN_00400fc0、FUN_0045ede8。
// rea decompile_all
// name: FUN_0048ec68
// address: 0x48ec68
// body: available
// range: 0x48ec68-0x48ecfb inclusive
// range: 0x48ed00-0x48ed1b inclusive
// range: 0x48ed20-0x48ed87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48ecf8 to 0x46ddb0 FUN_0046ddb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048ec68(char *param_1,undefined8 param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = FUN_00400fc0(param_1,"/var/run/utmp");
  if (iVar2 == 0) {
    iVar2 = FUN_0045ede8("/var/run/utmpx",0);
    pcVar1 = "/var/run/utmpx";
    if (iVar2 != 0) goto LAB_0048ec94;
LAB_0048ed38:
    param_1 = pcVar1;
  }
  else {
LAB_0048ec94:
    iVar2 = FUN_00400fc0(param_1,"/var/log/wtmp");
    if (iVar2 == 0) {
      iVar2 = FUN_0045ede8("/var/log/wtmpx",0);
      pcVar1 = "/var/log/wtmpx";
      if (iVar2 == 0) goto LAB_0048ed38;
      iVar2 = FUN_00400fc0(param_1,"/var/run/utmpx");
    }
    else {
      iVar2 = FUN_00400fc0(param_1,"/var/run/utmpx");
    }
    if ((iVar2 == 0) && (iVar2 = FUN_0045ede8("/var/run/utmpx",0), iVar2 != 0)) {
      param_1 = "/var/run/utmp";
    }
    else {
      iVar2 = FUN_00400fc0(param_1,"/var/log/wtmpx");
      if ((iVar2 == 0) && (iVar2 = FUN_0045ede8("/var/log/wtmpx",0), iVar2 != 0)) {
        param_1 = "/var/log/wtmp";
      }
    }
  }
  FUN_0046ddb0(param_1,param_2);
  return;
}

