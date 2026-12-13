// 功能：功能未能确认；可见对 QDateTime::currentDateTime、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_005ba49c
// address: 0x5ba49c
// body: available
// range: 0x5ba49c-0x5ba663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ba49c(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  QString aQStack_20 [8];
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  QDateTime::currentDateTime();
                    /* try { // try from 005ba4c4 to 005ba4c7 has its CatchHandler @ 005ba664 */
  local_18 = (QArrayData *)QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss.zzz",0x17);
                    /* try { // try from 005ba4e4 to 005ba4e7 has its CatchHandler @ 005ba6b8 */
  QDateTime::toString(aQStack_20);
                    /* try { // try from 005ba4f8 to 005ba4fb has its CatchHandler @ 005ba6b0 */
  QString::toUtf8_helper((QString *)&local_10);
  if ((*(uint *)local_8 < 2) && (*(long *)(local_8 + 0x10) == 0x18)) {
    lVar4 = 0x18;
  }
  else {
                    /* try { // try from 005ba520 to 005ba54b has its CatchHandler @ 005ba684 */
    QByteArray::reallocData
              (&local_8,*(uint *)(local_8 + 4) + 1,(ulong)(long)(char)local_8[0xb] >> 0x1f & 1);
    lVar4 = *(long *)(local_8 + 0x10);
  }
  _mmi_vlog(6,"OtaPage",0x2c,"OtaPage onStart: %s",local_8 + lVar4);
  if (*(int *)local_8 == 0) {
LAB_005ba5e8:
    QArrayData::deallocate(local_8,1,8);
    iVar3 = *(int *)local_10;
    if (iVar3 != 0) goto LAB_005ba580;
LAB_005ba600:
    QArrayData::deallocate(local_10,2,8);
    iVar3 = *(int *)local_18;
  }
  else {
    if (*(int *)local_8 != -1) {
      do {
        iVar3 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005ba5e8;
    }
    iVar3 = *(int *)local_10;
    if (iVar3 == 0) goto LAB_005ba600;
LAB_005ba580:
    if (iVar3 != -1) {
      do {
        iVar3 = *(int *)local_10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar2) {
          *(int *)local_10 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005ba600;
    }
    iVar3 = *(int *)local_18;
  }
  if (iVar3 == 0) {
LAB_005ba618:
    QArrayData::deallocate(local_18,2,8);
    QDateTime::~QDateTime((QDateTime *)aQStack_20);
    return;
  }
  if (iVar3 != -1) {
    do {
      iVar3 = *(int *)local_18;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar2) {
        *(int *)local_18 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) goto LAB_005ba618;
  }
  QDateTime::~QDateTime((QDateTime *)aQStack_20);
  return;
}

