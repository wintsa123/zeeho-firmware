// 功能：构造 NotificationInfoConfig 对象。
// rea decompile_all
// name: mmi::notification::NotificationInfoConfig::NotificationInfoConfig
// address: 0x5e9f90
// body: available
// range: 0x5e9f90-0x5e9fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationInfoConfig::NotificationInfoConfig(mmi::notification::NotificationType2,
   mmi::notification::MessageType2, mmi::notification::DialogColor, unsigned char,
   std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
mmi::notification::NotificationInfoConfig::NotificationInfoConfig
          (NotificationInfoConfig *this,NotificationInfoConfig param_2,
          NotificationInfoConfig param_3,NotificationInfoConfig param_4,
          NotificationInfoConfig param_5,long *param_6,long *param_7)

{
  *this = param_2;
  this[1] = param_3;
  this[2] = param_4;
  this[3] = param_5;
  *(NotificationInfoConfig **)(this + 8) = this + 0x18;
  FUN_005e5960(this + 8,*param_6,*param_6 + param_6[1]);
  *(NotificationInfoConfig **)(this + 0x28) = this + 0x38;
                    /* try { // try from 005e9fec to 005e9fef has its CatchHandler @ 005ea000 */
  FUN_005e5960(this + 0x28,*param_7,*param_7 + param_7[1]);
  return;
}

