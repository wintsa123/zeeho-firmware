// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0042fb40
// address: 0x42fb40
// body: available
// range: 0x42fb40-0x42fc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042fb40(void)

{
  undefined8 uVar1;
  void *pvVar2;
  QDebug aQStack_58 [8];
  undefined1 *local_50;
  char *pcStack_48;
  char *local_40;
  char *pcStack_38;
  undefined8 local_30;
  char *local_28;
  char *local_20;
  char **local_18;
  char **local_10;
  undefined8 uStack_8;
  
  local_20 = "jumpToPage";
  local_18 = (char **)0x6d59f0;
  local_30 = 0x5300000002;
  local_28 = "../../CfZeehoDashboard/base/basepage.h";
  QMessageLogger::debug();
                    /* try { // try from 0042fba8 to 0042fbab has its CatchHandler @ 0042fc8c */
  FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
  QDebug::~QDebug((QDebug *)&local_50);
  local_18 = &local_28;
  local_50 = &DAT_5b00000002;
  pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
  local_40 = "jumpToPage";
  pcStack_38 = "default";
  local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
  local_20 = (char *)0x0;
  uStack_8 = 0;
  local_10 = local_18;
                    /* try { // try from 0042fbf0 to 0042fbf3 has its CatchHandler @ 0042fca0 */
  QMessageLogger::debug();
                    /* try { // try from 0042fbfc to 0042fbff has its CatchHandler @ 0042fc7c */
  FUN_00620648(aQStack_58,"jumpToPage: type");
  QDebug::~QDebug(aQStack_58);
                    /* try { // try from 0042fc08 to 0042fc1b has its CatchHandler @ 0042fca0 */
  uVar1 = FUN_005efa10();
  FUN_005ef858();
  pvVar2 = operator_new(0x38);
                    /* try { // try from 0042fc24 to 0042fc27 has its CatchHandler @ 0042fc68 */
  FUN_006a58b0(pvVar2,0);
                    /* try { // try from 0042fc40 to 0042fc43 has its CatchHandler @ 0042fca0 */
  FUN_005f07a8(uVar1,pvVar2,&local_30,0,0,0xffffffff);
  FUN_005b9fd0(&local_30,local_20);
  return;
}

