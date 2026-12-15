// 功能：处理 OtaData 的 OnShowOtaPage 槽调用。
// rea decompile_all
// name: OtaData::slotOnShowOtaPage
// address: 0x5bd368
// body: available
// range: 0x5bd368-0x5bd45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* OtaData::slotOnShowOtaPage() */

void __thiscall OtaData::slotOnShowOtaPage(OtaData *this)

{
  undefined8 uVar1;
  undefined1 *local_50 [2];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined4 *local_18;
  undefined4 *puStack_10;
  undefined8 local_8;
  
  if (this[0xd9] != (OtaData)0x0) {
    _mmi_vlog(6,"OtaData",0xf4,"slotOnShowOtaPage: OTA_PAGE is already showing, skip");
    return;
  }
  this[0xd9] = (OtaData)0x1;
  local_18 = local_28;
  local_28[0] = 0;
  local_20 = 0;
  local_8 = 0;
  puStack_10 = local_18;
                    /* try { // try from 005bd3a4 to 005bd3cf has its CatchHandler @ 005bd490 */
  uVar1 = FUN_005efa10();
  local_50[0] = auStack_40;
  FUN_005bb510(local_50,"OTA_PAGE","");
                    /* try { // try from 005bd3e0 to 005bd3e3 has its CatchHandler @ 005bd460 */
  FUN_005f1248(uVar1,local_50,auStack_30,0);
  if (local_50[0] != auStack_40) {
    operator_delete(local_50[0]);
  }
                    /* try { // try from 005bd410 to 005bd413 has its CatchHandler @ 005bd490 */
  _mmi_vlog(6,"OtaData",0xf2,"slotOnShowOtaPage: showPage called, OTA_PAGE is now showing");
  FUN_005b9fd0(auStack_30,local_20);
  return;
}

