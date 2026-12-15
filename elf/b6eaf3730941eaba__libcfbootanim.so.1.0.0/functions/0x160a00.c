// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: FUN_00160a00
// address: 0x160a00
// body: available
// range: 0x160a00-0x160a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00160a00(undefined8 param_1,undefined8 param_2,duration *param_3,undefined8 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 local_40;
  duration *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_40 = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_18 = std::chrono::
             duration_cast<std::chrono::duration<long,std::ratio<1l,1000000000l>>,long,std::ratio<1l,1000l>>
                       (param_3);
  bVar1 = std::chrono::operator<((duration *)&local_18,local_38);
  if (bVar1) {
    std::chrono::duration<long,std::ratio<1l,1000000000l>>::operator++
              ((duration<long,std::ratio<1l,1000000000l>> *)&local_18);
  }
  local_8 = std::chrono::_V2::system_clock::now();
  local_10 = std::chrono::operator+((time_point *)&local_8,(duration *)&local_18);
  puVar3 = (undefined8 *)FUN_00160a8c(&local_40);
  uVar2 = FUN_00160aa0(local_28,local_30,&local_10,*puVar3);
  return uVar2;
}

