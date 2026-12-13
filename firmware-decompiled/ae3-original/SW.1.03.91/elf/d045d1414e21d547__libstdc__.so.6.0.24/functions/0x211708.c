// 功能：功能未能确认；可见对 wstreambuf::pbase、wstreambuf::pptr 的调用。
// rea decompile_all
// name: std::wfilebuf::_M_terminate_output
// address: 0x211708
// body: available
// range: 0x211708-0x211933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::_M_terminate_output() */

char __thiscall std::wfilebuf::_M_terminate_output(wfilebuf *this)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  char acStack_c8 [128];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  long local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  int local_1c;
  undefined8 local_18;
  long local_10;
  char local_1;
  
  local_1 = '\x01';
  uVar4 = wstreambuf::pbase((wstreambuf *)this);
  uVar5 = wstreambuf::pptr((wstreambuf *)this);
  if (uVar4 < uVar5) {
    pcVar6 = *(code **)(*(long *)this + 0x68);
    uVar3 = FUN_0019c258();
    local_34 = (*pcVar6)(this,uVar3);
    local_30 = FUN_0019c258();
    cVar2 = FUN_0019c228(&local_34,&local_30);
    if (cVar2 != '\0') {
      local_1 = '\0';
    }
  }
  if (this[0xb2] != (wfilebuf)0x0) {
    FUN_002147a0(*(undefined8 *)(this + 0xd0));
    cVar2 = FUN_002147f4();
    if ((cVar2 != '\x01') && (local_1 != '\0')) {
      bVar1 = true;
      goto LAB_002117dc;
    }
  }
  bVar1 = false;
LAB_002117dc:
  if (bVar1) {
    local_18 = 0x80;
    local_10 = 0;
    do {
      local_1c = FUN_00214870(*(undefined8 *)(this + 0xd0),this + 0x8c,acStack_c8,auStack_48,
                              &local_40);
      if (local_1c == 2) {
        local_1 = '\0';
      }
      else if ((((local_1c == 0) || (local_1c == 1)) &&
               (local_10 = local_40 - (long)acStack_c8, 0 < local_10)) &&
              (local_28 = __basic_file<char>::xsputn
                                    ((__basic_file<char> *)(this + 0x70),acStack_c8,local_10),
              local_28 != local_10)) {
        local_1 = '\0';
      }
    } while (((local_1c == 1) && (0 < local_10)) && (local_1 == '\x01'));
    if (local_1 != '\0') {
      pcVar6 = *(code **)(*(long *)this + 0x68);
      uVar3 = FUN_0019c258();
      local_44 = (*pcVar6)(this,uVar3);
      local_2c = FUN_0019c258();
      cVar2 = FUN_0019c228(&local_44,&local_2c);
      if (cVar2 != '\0') {
        local_1 = '\0';
      }
    }
  }
  return local_1;
}

