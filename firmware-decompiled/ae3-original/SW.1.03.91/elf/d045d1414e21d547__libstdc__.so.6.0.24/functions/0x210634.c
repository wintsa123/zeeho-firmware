// 功能：功能未能确认；可见对 __throw_ios_failure、xsputn 的调用。
// rea decompile_all
// name: std::wfilebuf::_M_convert_to_external
// address: 0x210634
// body: available
// range: 0x210634-0x2108bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::_M_convert_to_external(wchar_t*, long) */

bool __thiscall std::wfilebuf::_M_convert_to_external(wfilebuf *this,wchar_t *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  wchar_t awStack_280 [128];
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  int local_24;
  wchar_t *local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_002147a0(*(undefined8 *)(this + 0xd0));
  cVar1 = FUN_002147f4();
  if (cVar1 == '\0') {
    iVar2 = FUN_001c2308(*(undefined8 *)(this + 0xd0));
    local_18 = param_2 * iVar2;
    local_20 = (wchar_t *)((long)awStack_280 + (0x200 - (local_18 + 0x1eU & 0xfffffffffffffff0)));
    local_24 = FUN_001c2334(*(undefined8 *)(this + 0xd0),this + 0x8c,param_1,param_1 + param_2,
                            &local_48,local_20,(wchar_t *)((long)local_20 + local_18),&local_40);
    if ((local_24 == 0) || (local_24 == 1)) {
      local_18 = local_40 - (long)local_20;
    }
    else if (local_24 == 3) {
      local_20 = param_1;
      local_18 = param_2;
    }
    else {
      __throw_ios_failure("basic_filebuf::_M_convert_to_external conversion error");
    }
    local_8 = __basic_file<char>::xsputn
                        ((__basic_file<char> *)(this + 0x70),(char *)local_20,local_18);
    local_10 = local_18;
    if ((local_24 == 1) && (local_8 == local_18)) {
      local_30 = local_48;
      lVar3 = wstreambuf::pptr((wstreambuf *)this);
      local_38 = lVar3 - local_48 >> 2;
      local_24 = FUN_001c2334(*(undefined8 *)(this + 0xd0),this + 0x8c,local_30,
                              local_30 + local_38 * 4,&local_48,local_20,(long)local_20 + local_18,
                              &local_40);
      if (local_24 == 2) {
        __throw_ios_failure("basic_filebuf::_M_convert_to_external conversion error");
      }
      else {
        local_38 = local_40 - (long)local_20;
        local_8 = __basic_file<char>::xsputn
                            ((__basic_file<char> *)(this + 0x70),(char *)local_20,local_38);
        local_10 = local_38;
      }
    }
  }
  else {
    local_8 = __basic_file<char>::xsputn
                        ((__basic_file<char> *)(this + 0x70),(char *)param_1,param_2);
    local_10 = param_2;
  }
  return local_8 == local_10;
}

