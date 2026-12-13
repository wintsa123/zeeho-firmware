// 功能：调用 BtPhoneData::isIgnoreCallChanged 处理状态变化。
// rea decompile_all
// name: FUN_00618d40
// address: 0x618d40
// body: available
// range: 0x618d40-0x618e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00618d40(BtPhoneData *param_1,BtPhoneData param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *pcStack_8;
  
  if (param_1[0x44] != param_2) {
    local_20 = 0xc100000002;
    pcStack_18 = "../../CfZeehoDashboard/data/btphonedata.cpp";
    local_10 = "setIsIgnoreCall";
    pcStack_8 = "default";
    QMessageLogger::debug();
                    /* try { // try from 00618db0 to 00618ddb has its CatchHandler @ 00618e20 */
    puVar2 = (undefined8 *)FUN_00620648(aQStack_28,&DAT_006e0ba0);
    pcVar1 = "true";
    if (param_1[0x44] == (BtPhoneData)0x0) {
      pcVar1 = "false";
    }
    QTextStream::operator<<((QTextStream *)*puVar2,pcVar1);
    if (((QTextStream *)*puVar2)[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00618e18 to 00618e1b has its CatchHandler @ 00618e20 */
      QTextStream::operator<<((QTextStream *)*puVar2,' ');
    }
    QDebug::~QDebug(aQStack_28);
    param_1[0x44] = param_2;
    BtPhoneData::isIgnoreCallChanged(param_1);
  }
  return;
}

