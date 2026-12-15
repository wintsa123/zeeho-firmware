// 功能：构造 VehicleInfoManager 对象。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::VehicleInfoManager
// address: 0x123908
// body: available
// range: 0x123908-0x1239d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle::VehicleInfoManager::VehicleInfoManager() */

void __thiscall mmi::vehicle::VehicleInfoManager::VehicleInfoManager(VehicleInfoManager *this)

{
  char *__s;
  size_t sVar1;
  
  *(undefined ***)this = &PTR_getBms_00148120;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(VehicleInfoManager **)(this + 0x78) = this + 0x88;
  *(undefined8 *)(this + 0x80) = 0;
  this[0x88] = (VehicleInfoManager)0x0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  this[0xb4] = (VehicleInfoManager)0x0;
  this[0xc4] = (VehicleInfoManager)0x0;
  this[0xd4] = (VehicleInfoManager)0x0;
  this[0xe8] = (VehicleInfoManager)0x0;
  this[0xfc] = (VehicleInfoManager)0x0;
  this[0x102] = (VehicleInfoManager)0x0;
                    /* try { // try from 00123994 to 001239c3 has its CatchHandler @ 001239d8 */
  _mmi_vlog(6,"VIManager",0x2a,"VehicleInfoManager constructed");
  __s = (char *)mmi::mmi_module_name((mmi *)0x1);
  sVar1 = strlen(__s);
  std::__cxx11::string::_M_replace((string *)(this + 0x78),0,*(ulong *)(this + 0x80),__s,sVar1);
  return;
}

