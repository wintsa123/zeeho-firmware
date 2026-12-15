// 功能：调用 BTMusicPage::coverPathChanged 处理状态变化。
// rea decompile_all
// name: FUN_0069c388
// address: 0x69c388
// body: available
// range: 0x69c388-0x69c49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069c388(BTMusicPage *param_1,QString *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  QArrayData *local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  QString::toUtf8_helper(param_2);
  local_20[0] = auStack_10;
                    /* try { // try from 0069c3d4 to 0069c3d7 has its CatchHandler @ 0069c4c4 */
  FUN_0069a500((QFileInfo *)local_20,local_28 + *(long *)(local_28 + 0x10),
               local_28 + *(long *)(local_28 + 0x10) + *(int *)(local_28 + 4));
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_0069c400;
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0069c400;
  }
  QArrayData::deallocate(local_28,1,8);
LAB_0069c400:
                    /* try { // try from 0069c41c to 0069c41f has its CatchHandler @ 0069c4a0 */
  _mmi_vlog(6,"BTMusicPage",0x211,"onFileChanged: %s",local_20[0]);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  QFileInfo::QFileInfo((QFileInfo *)local_20,param_2);
                    /* try { // try from 0069c444 to 0069c473 has its CatchHandler @ 0069c4d8 */
  cVar3 = QFileInfo::isFile();
  if ((cVar3 != '\0') && (lVar4 = QFileInfo::size(), 0 < lVar4)) {
    QFileSystemWatcher::addPath((QString *)(param_1 + 0x58));
    BTMusicPage::coverPathChanged(param_1);
  }
  QFileInfo::~QFileInfo((QFileInfo *)local_20);
  return;
}

