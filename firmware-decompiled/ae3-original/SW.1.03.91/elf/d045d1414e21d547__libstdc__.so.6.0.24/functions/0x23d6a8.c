// 功能：功能未能确认；可见对 egptr、gptr 的调用。
// rea decompile_all
// name: std::wstreambuf::xsgetn
// address: 0x23d6a8
// body: available
// range: 0x23d6a8-0x23d80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstreambuf::xsgetn(wchar_t*, long) */

long __thiscall std::wstreambuf::xsgetn(wstreambuf *this,wchar_t *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  wchar_t *local_40;
  undefined4 local_2c;
  long local_28;
  long local_20;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  long local_8;
  
  local_8 = 0;
  local_40 = param_1;
  while( true ) {
    do {
      if (param_2 <= local_8) {
        return local_8;
      }
      lVar2 = egptr(this);
      lVar3 = gptr(this);
      local_20 = lVar2 - lVar3 >> 2;
      if (local_20 != 0) {
        local_28 = param_2 - local_8;
        plVar4 = (long *)FUN_0019d564(&local_20,&local_28);
        local_10 = *plVar4;
        uVar5 = gptr(this);
        FUN_0019c1a8(local_40,uVar5,local_10);
        local_8 = local_8 + local_10;
        local_40 = local_40 + local_10;
        __safe_gbump(this,local_10);
      }
    } while (param_2 <= local_8);
    local_2c = (**(code **)(*(long *)this + 0x50))(this);
    local_18 = FUN_0019c258();
    cVar1 = FUN_0019c228(&local_2c,&local_18);
    if (cVar1 == '\x01') break;
    local_14 = FUN_001be894(&local_2c);
    FUN_0019c110(local_40,&local_14);
    local_8 = local_8 + 1;
    local_40 = local_40 + 1;
  }
  return local_8;
}

