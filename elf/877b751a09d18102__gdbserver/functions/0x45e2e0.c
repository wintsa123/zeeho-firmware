// 功能：功能未能确认；可见对 strerror、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_0045e2e0
// address: 0x45e2e0
// body: available
// range: 0x45e2e0-0x45e45f inclusive
// range: 0x45e474-0x45e47f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045e2e0(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  string asStack_28 [32];
  int local_8;
  undefined4 local_4;
  
  local_50 = *param_1;
  uStack_48 = param_1[1];
  local_40 = param_1[2];
  lVar3 = FUN_00424f00(&local_50);
  if (lVar3 == 0) {
    local_4 = FUN_0042ffd4(param_1);
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("Found new lwp %d\n",local_4);
    }
    local_50 = *param_1;
    uStack_48 = param_1[1];
    local_40 = param_1[2];
    local_8 = FUN_0045e1e8(&local_50);
    if ((local_8 == 3) || ((local_8 == 1 && (iVar2 = FUN_0047153c(local_4), iVar2 != 0)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      if (DAT_004ce358 != 0) {
        pcVar4 = strerror(local_8);
        FUN_0040b5b8("Cannot attach to lwp %d: thread is gone (%d: %s)\n",local_4,local_8,pcVar4);
      }
    }
    else if (local_8 != 0) {
      local_50 = *param_1;
      uStack_48 = param_1[1];
      local_40 = param_1[2];
      FUN_00471be0(asStack_28,&local_50,local_8);
      uVar5 = std::__cxx11::string::c_str();
                    /* try { // try from 0045e444 to 0045e447 has its CatchHandler @ 0045e460 */
      FUN_0040d450("Cannot attach to lwp %d: %s",local_4,uVar5);
      std::__cxx11::string::~string(asStack_28);
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

