// 功能：功能未能确认；可见对 QTimer::stop、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00606338
// address: 0x606338
// body: available
// range: 0x606338-0x606437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00606338(long param_1)

{
  undefined8 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (*(int *)(*(long *)(param_1 + 0x110) + 4) == 0) {
    return;
  }
  FUN_0060cb20((QString *)local_20,param_1 + 0x110);
                    /* try { // try from 00606388 to 0060638b has its CatchHandler @ 00606438 */
  _mmi_vlog(6,"BtConnectData",0x2cc,"Cancel ongoing connection to: %s",local_20[0]);
  if (local_20[0] != (undefined8 *)auStack_10) {
    operator_delete(local_20[0]);
  }
  if (-1 < *(int *)(*(long *)(param_1 + 0x128) + 0x10)) {
    QTimer::stop();
  }
  local_20[0] = (undefined8 *)QString::fromAscii_helper("null",4);
                    /* try { // try from 006063cc to 006063cf has its CatchHandler @ 00606460 */
  FUN_00605ab8(param_1,param_1 + 0x118,(QString *)local_20);
  QString::~QString((QString *)local_20);
  local_20[0] = *(undefined8 **)(param_1 + 0x110);
  if (local_20[0] != &QArrayData::shared_null) {
    *(undefined8 **)(param_1 + 0x110) = &QArrayData::shared_null;
    QString::~QString((QString *)local_20);
  }
  local_20[0] = *(undefined8 **)(param_1 + 0x118);
  if (local_20[0] != &QArrayData::shared_null) {
    *(undefined8 **)(param_1 + 0x118) = &QArrayData::shared_null;
    QString::~QString((QString *)local_20);
  }
  return;
}

