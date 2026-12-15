// 功能：功能未能确认；可见对 sysinfo、resetPassState 的调用。
// rea decompile_all
// name: mmi::password::PasswordManagerService::getPassWordState
// address: 0x145184
// body: available
// range: 0x145184-0x1452c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::password::PasswordManagerService::getPassWordState() */

void __thiscall
mmi::password::PasswordManagerService::getPassWordState(PasswordManagerService *this)

{
  int iVar1;
  uint *puVar2;
  uint local_84;
  sysinfo local_80;
  uint local_c;
  long local_8;
  
  if (*(long *)(this + 0x118) != 0) {
    local_8 = 0;
    iVar1 = sysinfo(&local_80);
    if (iVar1 == 0) {
      local_8 = local_80.uptime;
      _mmi_vlog(6,PTR_s_Password_001681c0,0x4f,"now time(sec): %llu",local_80.uptime);
    }
    else {
      _mmi_vlog(6,PTR_s_Password_001681c0,0x51,"sysinfo time error");
    }
    _mmi_vlog(6,PTR_s_Password_001681c0,0x54,"initPassWordState now time %llu",local_8);
    local_c = (int)local_8 - (int)*(undefined8 *)(this + 0x118);
    if ((local_c < 0x259) && (*(long *)(this + 0x118) != 0)) {
      this[0x10c] = (PasswordManagerService)0x1;
      local_84 = 600 - local_c;
      puVar2 = std::min<unsigned_int>((uint *)&DAT_0014818c,&local_84);
      *(uint *)(this + 0x110) = *puVar2;
    }
    else {
      resetPassState(this);
    }
  }
  return;
}

