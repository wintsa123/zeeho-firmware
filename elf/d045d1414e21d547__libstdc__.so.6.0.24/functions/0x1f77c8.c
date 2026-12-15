// 功能：功能未能确认；可见对 __throw_length_error、allocator 的调用。
// rea decompile_all
// name: std::wstring::_Rep::_S_create
// address: 0x1f77c8
// body: available
// range: 0x1f77c8-0x1f791b inclusive
// range: 0x1f7930-0x1f793b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::_Rep::_S_create(unsigned long, unsigned long, std::allocator<wchar_t> const&) */

_Rep * std::wstring::_Rep::_S_create(ulong param_1,ulong param_2,allocator *param_3)

{
  ulong local_48;
  allocator aaStack_40 [8];
  _Rep *local_38;
  undefined8 local_30;
  ulong local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  if (0xffffffffffffffe < param_1) {
    __throw_length_error("basic_string::_S_create");
  }
  local_10 = 0x1000;
  local_18 = 0x20;
  local_48 = param_1;
  if ((param_2 < param_1) && (param_1 < param_2 << 1)) {
    local_48 = param_2 << 1;
  }
  local_8 = (local_48 + 7) * 4;
  local_20 = local_8 + 0x20;
  if ((0x1000 < local_20) && (param_2 < local_48)) {
    local_28 = 0x1000 - (local_20 & 0xfff);
    local_48 = local_48 + (local_28 >> 2);
    if (0xffffffffffffffe < local_48) {
      local_48 = 0xffffffffffffffe;
    }
    local_8 = (local_48 + 7) * 4;
  }
  allocator<char>::allocator<wchar_t>(aaStack_40);
                    /* try { // try from 001f78dc to 001f78df has its CatchHandler @ 001f791c */
  local_30 = FUN_001f2f4c(aaStack_40,local_8,0);
  allocator<char>::~allocator((allocator<char> *)aaStack_40);
  local_38 = (_Rep *)FUN_001ad124(0x18,local_30);
  *(ulong *)(local_38 + 8) = local_48;
  _M_set_sharable(local_38);
  return local_38;
}

