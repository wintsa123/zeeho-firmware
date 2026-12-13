// 功能：功能未能确认；可见对 QString::fromAscii_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_006954c0
// address: 0x6954c0
// body: available
// range: 0x6954c0-0x69567f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006954c0(undefined8 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  QArrayData *local_8;
  
  cVar3 = FUN_006954b8();
  if (cVar3 != '\0') {
    local_8 = (QArrayData *)QString::fromAscii_helper("sreenLightAuto",0xe);
                    /* try { // try from 0069558c to 0069558f has its CatchHandler @ 00695680 */
    FUN_0068a1d8(param_1,&local_8);
    if (*(int *)local_8 == 0) {
LAB_006955c8:
      QArrayData::deallocate(local_8,2,8);
      return;
    }
    if (*(int *)local_8 != -1) {
      do {
        iVar1 = *(int *)local_8;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006955c8;
    }
    return;
  }
  if (param_2 == 3) {
    local_8 = (QArrayData *)QString::fromAscii_helper("light_ae_three",0xe);
                    /* try { // try from 00695650 to 00695653 has its CatchHandler @ 00695698 */
    FUN_0068a1d8(param_1,&local_8);
    goto LAB_00695520;
  }
  if (param_2 < 4) {
    if (param_2 == 1) {
      local_8 = (QArrayData *)QString::fromAscii_helper("light_ae_one",0xc);
                    /* try { // try from 00695600 to 00695603 has its CatchHandler @ 006956a0 */
      FUN_0068a1d8(param_1,&local_8);
      goto LAB_00695520;
    }
    if (param_2 == 2) {
      local_8 = (QArrayData *)QString::fromAscii_helper("light_ae_two",0xc);
                    /* try { // try from 0069551c to 0069551f has its CatchHandler @ 006956a8 */
      FUN_0068a1d8(param_1,&local_8);
      goto LAB_00695520;
    }
  }
  else {
    if (param_2 == 4) {
      local_8 = (QArrayData *)QString::fromAscii_helper("light_ae_four",0xd);
                    /* try { // try from 00695628 to 0069562b has its CatchHandler @ 0069569c */
      FUN_0068a1d8(param_1,&local_8);
      goto LAB_00695520;
    }
    if (param_2 == 5) {
      local_8 = (QArrayData *)QString::fromAscii_helper("light_ae_five",0xd);
                    /* try { // try from 00695564 to 00695567 has its CatchHandler @ 006956a4 */
      FUN_0068a1d8(param_1,&local_8);
      goto LAB_00695520;
    }
  }
  local_8 = (QArrayData *)QString::fromAscii_helper("light_ae_one",0xc);
                    /* try { // try from 00695678 to 0069567b has its CatchHandler @ 00695694 */
  FUN_0068a1d8(param_1,&local_8);
LAB_00695520:
  QString::~QString((QString *)&local_8);
  return;
}

