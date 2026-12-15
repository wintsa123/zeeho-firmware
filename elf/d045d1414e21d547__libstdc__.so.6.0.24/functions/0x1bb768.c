// 功能：功能未能确认；可见对 streambuf::pptr、streambuf::epptr 的调用。
// rea decompile_all
// name: std::strstreambuf::overflow
// address: 0x1bb768
// body: available
// range: 0x1bb768-0x1bb9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstreambuf::overflow(int) */

ulong __thiscall std::strstreambuf::overflow(strstreambuf *this,int param_1)

{
  char *pcVar1;
  bool bVar2;
  streambuf *this_00;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  void *__src;
  long *plVar8;
  undefined1 *puVar9;
  uint local_4c;
  streambuf *local_48;
  long local_40;
  size_t local_38;
  long local_30 [2];
  char *local_20;
  char *local_18;
  ulong local_10;
  char local_1;
  
  local_4c = param_1;
  local_48 = (streambuf *)this;
  uVar3 = FUN_0019c108();
  if (uVar3 == local_4c) {
    uVar4 = FUN_001baed4(&local_4c);
  }
  else {
    lVar5 = streambuf::pptr(local_48);
    lVar6 = streambuf::epptr(local_48);
    if ((((lVar5 == lVar6) && (((byte)local_48[0x50] & 1) != 0)) &&
        (((byte)local_48[0x50] >> 1 & 1) != 1)) && (((byte)local_48[0x50] >> 2 & 1) != 1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      lVar5 = streambuf::epptr(local_48);
      lVar6 = streambuf::pbase(local_48);
      local_38 = lVar5 - lVar6;
      local_30[0] = local_38 * 2;
      local_30[1] = 1;
      puVar7 = (ulong *)FUN_001bd97c(local_30,local_30 + 1);
      local_10 = *puVar7;
      local_18 = (char *)_M_alloc((strstreambuf *)local_48,local_10);
      if (local_18 != (char *)0x0) {
        __src = (void *)streambuf::pbase(local_48);
        memcpy(local_18,__src,local_38);
        local_20 = (char *)streambuf::pbase(local_48);
        local_1 = '\0';
        lVar5 = streambuf::gptr(local_48);
        if (lVar5 != 0) {
          local_1 = '\x01';
          lVar5 = streambuf::gptr(local_48);
          local_40 = streambuf::eback(local_48);
          local_40 = lVar5 - local_40;
        }
        streambuf::setp(local_48,local_18,local_18 + local_10);
        streambuf::__safe_pbump(local_48,local_38);
        this_00 = local_48;
        if (local_1 != '\0') {
          pcVar1 = local_18 + local_40;
          plVar8 = (long *)FUN_001bd97c(&local_40,&local_38);
          streambuf::setg(this_00,local_18,pcVar1,local_18 + *plVar8);
        }
        _M_free((strstreambuf *)local_48,local_20);
      }
    }
    lVar5 = streambuf::pptr(local_48);
    lVar6 = streambuf::epptr(local_48);
    uVar3 = local_4c;
    if (lVar5 == lVar6) {
      uVar4 = FUN_0019c108();
    }
    else {
      puVar9 = (undefined1 *)streambuf::pptr(local_48);
      *puVar9 = (char)uVar3;
      streambuf::pbump(local_48,1);
      uVar4 = (ulong)local_4c;
    }
  }
  return uVar4;
}

