// 功能：功能未能确认；记录 Notifidata 日志“m_faultStack empty====”。
// rea decompile_all
// name: FUN_006274d8
// address: 0x6274d8
// body: available
// range: 0x6274d8-0x62780f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006274d8(long param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  QArrayData *local_10;
  QArrayData *local_8;
  
  lVar6 = *(long *)(param_1 + 0x240);
  if (*(long *)(param_1 + 0x248) == lVar6) {
    local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00627720 to 00627723 has its CatchHandler @ 00627824 */
    FUN_00626ca0(param_1,(QString *)&local_8);
    QString::~QString((QString *)&local_8);
    local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00627744 to 00627747 has its CatchHandler @ 00627840 */
    FUN_00626d00(param_1,(QString *)&local_8);
    QString::~QString((QString *)&local_8);
    local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00627768 to 0062776b has its CatchHandler @ 0062783c */
    FUN_00626d60(param_1,(QString *)&local_8);
    QString::~QString((QString *)&local_8);
    *(undefined1 *)(param_1 + 0x1b0) = 0;
    *(undefined1 *)(param_1 + 0x1b1) = 0;
    *(undefined1 *)(param_1 + 0x1b3) = 0;
    _mmi_vlog(6,"Notifidata",0x34e,"m_faultStack empty====");
    return;
  }
  if (*(char *)(lVar6 + 0x19) == '\x05') {
    pcVar1 = *(char **)(lVar6 + 0x20);
    iVar4 = (int)*(undefined8 *)(lVar6 + 0x28);
    if (pcVar1 != (char *)0x0 && iVar4 == -1) {
      sVar5 = strlen(pcVar1);
      iVar4 = (int)sVar5;
    }
    QString::fromUtf8_helper(pcVar1,iVar4);
                    /* try { // try from 006277e8 to 006277eb has its CatchHandler @ 00627888 */
    FUN_00626d60(param_1,(QString *)&local_8);
    *(undefined1 *)(param_1 + 0x1b1) = 1;
    QString::~QString((QString *)&local_8);
    return;
  }
  if (*(int *)(lVar6 + 0x14) == 0x20) {
    local_10 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00627634 to 00627637 has its CatchHandler @ 00627874 */
    local_8 = (QArrayData *)QString::fromAscii_helper(&DAT_006dacc0,0x78);
                    /* try { // try from 00627650 to 00627663 has its CatchHandler @ 00627854 */
    FUN_00626ca0(param_1,&local_10);
    FUN_00626d00(param_1,(QString *)&local_8);
    QString::~QString((QString *)&local_8);
    if (*(int *)local_10 != 0) {
      if (*(int *)local_10 == -1) {
        return;
      }
      do {
        iVar4 = *(int *)local_10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar3) {
          *(int *)local_10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_10,2,8);
    return;
  }
  pcVar1 = *(char **)(lVar6 + 0x20);
  iVar4 = (int)*(undefined8 *)(lVar6 + 0x28);
  if (pcVar1 != (char *)0x0 && iVar4 == -1) {
    sVar5 = strlen(pcVar1);
    iVar4 = (int)sVar5;
  }
  QString::fromUtf8_helper(pcVar1,iVar4);
  pcVar1 = *(char **)(lVar6 + 0x40);
  iVar4 = (int)*(undefined8 *)(lVar6 + 0x48);
  if (pcVar1 != (char *)0x0 && iVar4 == -1) {
    sVar5 = strlen(pcVar1);
    iVar4 = (int)sVar5;
  }
                    /* try { // try from 00627574 to 00627577 has its CatchHandler @ 00627810 */
  QString::fromUtf8_helper(pcVar1,iVar4);
                    /* try { // try from 00627580 to 0062758f has its CatchHandler @ 00627844 */
  FUN_00626ca0(param_1,&local_10);
  FUN_00626d00(param_1,&local_8);
  *(bool *)(param_1 + 0x1b0) = *(int *)(lVar6 + 0x14) == 0x22;
  *(bool *)(param_1 + 0x1b3) = *(int *)(lVar6 + 0x14) == 0xc9;
  if (*(int *)local_8 == 0) {
LAB_006276c8:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar4 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_006276c8;
  }
  if (*(int *)local_10 == 0) {
LAB_006276a0:
    QArrayData::deallocate(local_10,2,8);
    return;
  }
  if (*(int *)local_10 != -1) {
    do {
      iVar4 = *(int *)local_10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar3) {
        *(int *)local_10 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_006276a0;
  }
  return;
}

