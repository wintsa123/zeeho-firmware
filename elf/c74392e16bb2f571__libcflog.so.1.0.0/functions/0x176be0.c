// 功能：功能未能确认；可见对 std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_00176be0
// address: 0x176be0
// body: available
// range: 0x176be0-0x176ce3 inclusive
// range: 0x176d9c-0x176da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00176be0(undefined8 param_1,int param_2,string *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_38 [2];
  int local_24;
  duration<long,std::ratio<1l,1000l>> adStack_20 [28];
  int local_4;
  
  local_24 = 1000;
  local_4 = 1;
  local_38[0] = param_1;
  while( true ) {
    if (param_2 < local_4) {
      uVar2 = std::__cxx11::string::c_str(param_3);
      _mmi_vlog(3,"log_upload",0x37,"%s failed after %d attempts",uVar2,param_2);
      return 0;
    }
                    /* try { // try from 00176c1c to 00176c93 has its CatchHandler @ 00176ce4 */
    cVar1 = FUN_001756fc(local_38);
    if (cVar1 != '\0') break;
    if (local_4 < param_2) {
      uVar2 = std::__cxx11::string::c_str(param_3);
      _mmi_vlog(4,"log_upload",0x2b,"%s attempt %d failed, retrying in %dms",uVar2,local_4,1000);
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_20,&local_24);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration_conflict *)adStack_20);
    }
    local_4 = local_4 + 1;
  }
  return 1;
}

