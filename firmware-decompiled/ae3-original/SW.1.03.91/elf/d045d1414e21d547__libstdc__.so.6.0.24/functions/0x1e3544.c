// 功能：功能未能确认；可见对 std::__cxx11::wstring::wstring、get 的调用。
// rea decompile_all
// name: FUN_001e3544
// address: 0x1e3544
// body: available
// range: 0x1e3544-0x1e362f inclusive
// range: 0x1e3644-0x1e3653 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001e3544(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined1 param_7,undefined8 param_8,int *param_9
            ,long param_10,undefined8 param_11)

{
  undefined1 auVar1 [16];
  undefined8 local_58;
  wstring awStack_38 [32];
  undefined1 local_18 [16];
  undefined8 local_8;
  
  local_8 = param_2;
  if (param_10 == 0) {
    std::__cxx11::wstring::wstring(awStack_38);
                    /* try { // try from 001e35d8 to 001e3617 has its CatchHandler @ 001e3630 */
    local_18 = std::__cxx11::
               money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
                         (local_8,param_3,param_4,param_5,param_6,param_7,param_8,param_9,awStack_38
                         );
    local_58 = CONCAT44((int)((ulong)param_4 >> 0x20),local_18._8_4_);
    auVar1._8_8_ = local_58;
    auVar1._0_8_ = local_18._0_8_;
    if (*param_9 == 0) {
      FUN_001e5330(param_11,awStack_38);
    }
    std::__cxx11::wstring::~wstring(awStack_38);
  }
  else {
    auVar1 = std::__cxx11::
             money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
                       (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  return auVar1;
}

