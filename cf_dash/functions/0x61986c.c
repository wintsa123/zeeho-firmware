// 功能：功能未能确认；可见对 QString::toUtf8_helper、QByteArray::reallocData 的调用。
// rea decompile_all
// name: FUN_0061986c
// address: 0x61986c
// body: available
// range: 0x61986c-0x6199a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061986c(long param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 local_18;
  undefined8 local_10;
  QArrayData *local_8;
  
  FUN_0060cad8((QString *)&local_18,param_2[4],*(undefined4 *)(param_2 + 5));
  if (param_2[1] == 0) {
    local_10 = local_18;
    FUN_006205e0(local_18);
  }
  else {
                    /* try { // try from 00619988 to 0061998b has its CatchHandler @ 006199d4 */
    FUN_0060cad8(&local_10,*param_2);
  }
                    /* try { // try from 006198c8 to 006198cb has its CatchHandler @ 006199cc */
  QString::toUtf8_helper((QString *)&local_10);
  if ((*(uint *)local_8 < 2) && (*(long *)(local_8 + 0x10) == 0x18)) {
    lVar2 = 0x18;
  }
  else {
                    /* try { // try from 006198f0 to 0061991f has its CatchHandler @ 006199a8 */
    QByteArray::reallocData
              (&local_8,*(uint *)(local_8 + 4) + 1,(ulong)(long)(char)local_8[0xb] >> 0x1f & 1);
    lVar2 = *(long *)(local_8 + 0x10);
  }
  _mmi_vlog(6,"btphonedata",0x217,"onCallWaiting: %s, number: %s",local_8 + lVar2,param_2[4]);
  cVar1 = FUN_00620610(local_8);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_8,1,8);
  }
                    /* try { // try from 0061994c to 00619957 has its CatchHandler @ 006199cc */
  FUN_00619640(*(undefined8 *)(param_1 + 8),(QString *)&local_18,(QString *)&local_10);
  BtPhoneData::signalCallWaiting(*(BtPhoneData **)(param_1 + 8));
  QString::~QString((QString *)&local_10);
  QString::~QString((QString *)&local_18);
  return;
}

