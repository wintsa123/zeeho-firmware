// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、std::atomic::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::delay
// address: 0x1e4d30
// body: available
// range: 0x1e4d30-0x1e4df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::delay(int) */

void __thiscall mmi::audio::Mp3Player::delay(Mp3Player *this,int param_1)

{
  bool bVar1;
  int local_3c;
  Mp3Player *local_38;
  undefined8 local_30;
  undefined8 local_28;
  duration<long,std::ratio<1l,1000l>> adStack_20 [8];
  undefined8 local_18;
  duration<long,std::ratio<1l,1000l>> adStack_10 [12];
  int local_4;
  
  local_3c = param_1;
  local_38 = this;
  local_28 = std::chrono::_V2::steady_clock::now();
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_20,&local_3c);
  local_30 = std::chrono::operator+((time_point_conflict *)&local_28,(duration *)adStack_20);
  while( true ) {
    local_18 = std::chrono::_V2::steady_clock::now();
    bVar1 = std::chrono::operator<
                      ((time_point_conflict *)&local_18,(time_point_conflict *)&local_30);
    if (!bVar1) {
      return;
    }
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)(local_38 + 0xb4));
    if (bVar1) break;
    local_4 = 10;
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_10,&local_4);
    std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_10);
  }
  _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x387,"Delay interrupted.");
  return;
}

