// 功能：构造 SystemConfig 对象。
// rea decompile_all
// name: mmi::system::SystemConfig::SystemConfig
// address: 0x1b9670
// body: available
// range: 0x1b9670-0x1b96f7 inclusive
// range: 0x1b971c-0x1b9727 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemConfig::SystemConfig(std::vector<unsigned char, std::allocator<unsigned char>
   > const&) */

void __thiscall mmi::system::SystemConfig::SystemConfig(SystemConfig *this,vector *param_1)

{
  undefined8 uVar1;
  
  std::enable_shared_from_this<mmi::system::SystemConfig>::enable_shared_from_this
            ((enable_shared_from_this<mmi::system::SystemConfig> *)(this + 8));
  ISystemConfig::ISystemConfig((ISystemConfig *)this);
  *(undefined ***)this = &PTR_getBatteryType_001f0a00;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x18));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x30));
  *(undefined8 *)(this + 0x68) = 0;
                    /* try { // try from 001b96d8 to 001b96db has its CatchHandler @ 001b96f8 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x18),param_1);
  uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x18));
  *(undefined8 *)(this + 0x68) = uVar1;
  return;
}

