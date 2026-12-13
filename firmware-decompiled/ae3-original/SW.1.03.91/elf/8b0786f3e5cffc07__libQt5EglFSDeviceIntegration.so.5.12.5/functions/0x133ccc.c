// 功能：功能未能确认；可见对 QPlatformThemePrivate::QPlatformThemePrivate、QPlatformTheme::QPlatformTheme 的调用。
// rea decompile_all
// name: FUN_00133ccc
// address: 0x133ccc
// body: available
// range: 0x133ccc-0x133d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133d94 to 0x13338c FUN_0013338c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133ccc(QPlatformTheme *param_1,undefined8 param_2,undefined4 param_3)

{
  QPlatformThemePrivate *this;
  
  this = operator_new(0x1b8);
  QPlatformThemePrivate::QPlatformThemePrivate(this);
  *(undefined ***)this = &PTR_FUN_001e2738;
  FUN_0012d670(this + 0x10,param_2);
  *(undefined4 *)(this + 0x18) = param_3;
  FUN_0013260c(this + 0x20);
  *(undefined8 **)(this + 0x180) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x188) = &QArrayData::shared_null;
  *(undefined8 **)(this + 400) = &QListData::shared_null;
  *(undefined8 *)(this + 0x198) = 2;
  this[0x1a0] = (QPlatformThemePrivate)0x1;
  this[0x1a1] = (QPlatformThemePrivate)0x1;
  *(undefined8 *)(this + 0x1a4) = 0x19000000003;
  *(undefined8 *)(this + 0x1ac) = 0x1f40000000a;
  *(undefined4 *)(this + 0x1b4) = 1000;
  QPlatformTheme::QPlatformTheme(param_1,this);
  *(undefined ***)param_1 = &PTR_FUN_001e8c68;
  FUN_0013338c(*(undefined8 *)(param_1 + 8));
  return;
}

