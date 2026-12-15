// 功能：功能未能确认；可见对 __cxx11::string::capacity、streambuf::epptr 的调用。
// rea decompile_all
// name: std::__cxx11::stringbuf::overflow
// address: 0x235e88
// body: available
// range: 0x235e88-0x23622f inclusive
// range: 0x236244-0x236253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::overflow(int) */

ulong __thiscall std::__cxx11::stringbuf::overflow(stringbuf *this,int param_1)

{
  undefined1 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  uint local_8c;
  stringbuf *local_88;
  string asStack_80 [32];
  undefined8 local_60;
  ulong local_58;
  undefined4 local_4c;
  long local_48 [3];
  long local_30;
  char *local_28;
  ulong local_20;
  char local_12;
  char local_11;
  ulong local_10;
  char local_2;
  undefined1 local_1;
  
  local_8c = param_1;
  local_88 = this;
  iVar2 = FUN_001baf14(*(undefined4 *)(this + 0x40),0x10);
  local_1 = iVar2 != 0;
  if ((bool)local_1) {
    local_4c = FUN_0019c108();
    local_2 = FUN_0019c0d8(&local_8c,&local_4c);
    if (local_2 == '\0') {
      local_10 = __cxx11::string::capacity((string *)(local_88 + 0x48));
      lVar4 = streambuf::epptr((streambuf *)local_88);
      lVar5 = streambuf::pbase((streambuf *)local_88);
      if ((ulong)(lVar4 - lVar5) < local_10) {
        local_28 = (char *)__cxx11::string::data((string *)(local_88 + 0x48));
        pcVar10 = local_28 + local_10;
        lVar4 = streambuf::pptr((streambuf *)local_88);
        lVar5 = streambuf::pbase((streambuf *)local_88);
        _M_pbump(local_88,local_28,pcVar10,lVar4 - lVar5);
        iVar2 = FUN_001baf14(*(undefined4 *)(local_88 + 0x40),8);
        if (iVar2 != 0) {
          lVar4 = streambuf::gptr((streambuf *)local_88);
          local_30 = streambuf::eback((streambuf *)local_88);
          local_30 = lVar4 - local_30;
          lVar4 = streambuf::egptr((streambuf *)local_88);
          local_48[2] = streambuf::eback((streambuf *)local_88);
          local_48[2] = lVar4 - local_48[2];
          streambuf::setg((streambuf *)local_88,local_28,local_28 + local_30,
                          local_28 + local_48[2] + 1);
        }
        puVar6 = (undefined1 *)streambuf::pptr((streambuf *)local_88);
        uVar1 = FUN_001be830(&local_8c);
        *puVar6 = uVar1;
        streambuf::pbump((streambuf *)local_88,1);
        uVar3 = (ulong)local_8c;
      }
      else {
        local_58 = __cxx11::string::max_size((string *)(local_88 + 0x48));
        uVar3 = streambuf::pptr((streambuf *)local_88);
        uVar7 = streambuf::epptr((streambuf *)local_88);
        local_11 = uVar3 < uVar7;
        if ((!(bool)local_11) && (local_10 == local_58)) {
          uVar3 = FUN_0019c108();
          return uVar3;
        }
        local_12 = FUN_001be830(&local_8c);
        if (local_11 == '\x01') {
          pcVar10 = (char *)streambuf::pptr((streambuf *)local_88);
          *pcVar10 = local_12;
        }
        else {
          local_48[0] = local_10 << 1;
          local_48[1] = 0x200;
          puVar8 = (undefined8 *)FUN_001ccf68(local_48,local_48 + 1);
          local_60 = *puVar8;
          puVar9 = (ulong *)FUN_001b1864(&local_60,&local_58);
          local_20 = *puVar9;
          __cxx11::string::string(asStack_80);
                    /* try { // try from 00236130 to 002361fb has its CatchHandler @ 00236230 */
          __cxx11::string::reserve(asStack_80,local_20);
          lVar4 = streambuf::pbase((streambuf *)local_88);
          if (lVar4 != 0) {
            pcVar10 = (char *)streambuf::pbase((streambuf *)local_88);
            lVar4 = streambuf::epptr((streambuf *)local_88);
            lVar5 = streambuf::pbase((streambuf *)local_88);
            __cxx11::string::assign(asStack_80,pcVar10,lVar4 - lVar5);
          }
          __cxx11::string::push_back(asStack_80,local_12);
          __cxx11::string::swap((string *)(local_88 + 0x48),asStack_80);
          pcVar10 = (char *)__cxx11::string::data((string *)(local_88 + 0x48));
          lVar4 = streambuf::gptr((streambuf *)local_88);
          lVar5 = streambuf::eback((streambuf *)local_88);
          lVar11 = streambuf::pptr((streambuf *)local_88);
          lVar12 = streambuf::pbase((streambuf *)local_88);
          _M_sync(local_88,pcVar10,lVar4 - lVar5,lVar11 - lVar12);
          __cxx11::string::~string(asStack_80);
        }
        streambuf::pbump((streambuf *)local_88,1);
        uVar3 = (ulong)local_8c;
      }
    }
    else {
      uVar3 = FUN_001baed4(&local_8c);
    }
  }
  else {
    uVar3 = FUN_0019c108();
  }
  return uVar3;
}

