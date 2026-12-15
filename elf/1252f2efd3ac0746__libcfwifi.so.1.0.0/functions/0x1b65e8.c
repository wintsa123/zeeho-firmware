// 功能：ControlSocketWiFiHAL：启动 EventListener。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::startEventListener
// address: 0x1b65e8
// body: available
// range: 0x1b65e8-0x1b674b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::startEventListener() */

undefined1 __thiscall
mmi::wifi::ControlSocketWiFiHAL::startEventListener(ControlSocketWiFiHAL *this)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  thread atStack_10 [8];
  ControlSocketWiFiHAL *local_8;
  
  if ((this[0x4c] == (ControlSocketWiFiHAL)0x1) || (cVar2 = connectSocket(this), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(3,PTR_s_ControlSocketWiFiHAL_001f11f8,0xd0,
              "Failed to connect to control socket for event listener");
    uVar3 = 0;
  }
  else {
    cVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0xd8),5);
    if (cVar2 == '\0') {
      std::atomic<bool>::store((atomic<bool> *)(this + 0xd8),1,5);
      local_8 = this;
      FUN_001b78f0(atStack_10,&local_8);
      std::thread::operator=((thread *)(this + 0xe8),atStack_10);
      std::thread::~thread(atStack_10);
      cVar2 = attachEvents(this);
      if (cVar2 == '\x01') {
        _mmi_vlog(6,PTR_s_ControlSocketWiFiHAL_001f11f8,0x100,
                  "Started wpa_supplicant event listener");
        uVar3 = 1;
      }
      else {
        _mmi_vlog(3,PTR_s_ControlSocketWiFiHAL_001f11f8,0xfc,
                  "Failed to attach to events after starting listener");
        uVar3 = 0;
      }
    }
    else {
      uVar3 = attachEvents(this);
    }
  }
  return uVar3;
}

