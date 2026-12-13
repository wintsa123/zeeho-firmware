// 功能：功能未能确认；记录 BTMusicPage 日志“onFileChanged, signal coverPathChanged shoot”。
// rea decompile_all
// name: FUN_0060eedc
// address: 0x60eedc
// body: available
// range: 0x60eedc-0x60f0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060eedc(int param_1,void *param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  BTMusicData *pBVar5;
  QString *pQVar6;
  QArrayData *local_28;
  QArrayData *local_20 [2];
  QArrayData aQStack_10 [16];
  
  if (param_1 == 0) {
    if (param_2 == (void *)0x0) {
      return;
    }
    operator_delete(param_2,0x18);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  pQVar6 = *(QString **)(param_4 + 8);
  QString::toUtf8_helper(pQVar6);
  local_20[0] = aQStack_10;
                    /* try { // try from 0060ef3c to 0060ef3f has its CatchHandler @ 0060f0c4 */
  FUN_0060ee08(local_20,local_28 + *(long *)(local_28 + 0x10),
               local_28 + *(long *)(local_28 + 0x10) + *(int *)(local_28 + 4));
  if (*(int *)local_28 == 0) {
LAB_0060f098:
    QArrayData::deallocate(local_28,1,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0060f098;
  }
                    /* try { // try from 0060ef8c to 0060ef8f has its CatchHandler @ 0060f0e4 */
  _mmi_vlog(6,"BTMusicPage",0xde,"onFileChanged: %s",local_20[0]);
  if (local_20[0] != aQStack_10) {
    operator_delete(local_20[0]);
  }
  QFileInfo::QFileInfo((QFileInfo *)&local_28,pQVar6);
                    /* try { // try from 0060efb4 to 0060f00b has its CatchHandler @ 0060f0dc */
  cVar3 = QFileInfo::isFile();
  if ((cVar3 == '\0') || (lVar4 = QFileInfo::size(), lVar4 < 1)) goto LAB_0060f058;
  QFileSystemWatcher::addPath((QString *)(*(long *)((long)param_2 + 0x10) + 0xb8));
  _mmi_vlog(6,"BTMusicPage",0xe2,"onFileChanged, signal coverPathChanged shoot");
  pBVar5 = *(BTMusicData **)((long)param_2 + 0x10);
  local_20[0] = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0060f018 to 0060f01b has its CatchHandler @ 0060f0a8 */
  BTMusicData::coverPathChanged(pBVar5,local_20);
  if (*(int *)local_20[0] != 0) {
    if (*(int *)local_20[0] == -1) goto LAB_0060f058;
    do {
      iVar1 = *(int *)local_20[0];
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
      if (bVar2) {
        *(int *)local_20[0] = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0060f058;
  }
  QArrayData::deallocate(local_20[0],2,8);
LAB_0060f058:
  QFileInfo::~QFileInfo((QFileInfo *)&local_28);
  return;
}

