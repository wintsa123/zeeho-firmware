// 功能：功能未能确认；记录 BTMusicPage 日志“onConnectionStateChanged, CONNECTED”。
// rea decompile_all
// name: FUN_006186f8
// address: 0x6186f8
// body: available
// range: 0x6186f8-0x61899f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006186f8(long param_1,long param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  undefined8 uVar5;
  QArrayData *local_8;
  
  _mmi_vlog(6,"BTMusicPage",0x2c,"onConnectionStateChanged, state: %d",param_3);
  if (param_3 == 0) {
    _mmi_vlog(6,"BTMusicPage",0x2e,"onConnectionStateChanged, CONNECTED");
    FUN_00615fa8(*(undefined8 *)(param_1 + 8));
    __s = *(char **)(param_2 + 0x20);
    iVar4 = -1;
    uVar5 = *(undefined8 *)(param_1 + 8);
    if (__s != (char *)0x0) {
      sVar3 = strlen(__s);
      iVar4 = (int)sVar3;
    }
    QString::fromUtf8_helper(__s,iVar4);
                    /* try { // try from 006187b0 to 006187b3 has its CatchHandler @ 006189b4 */
    FUN_0060f850(uVar5,&local_8);
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) goto LAB_006187dc;
      do {
        iVar4 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 != 0) goto LAB_006187dc;
    }
    QArrayData::deallocate(local_8,2,8);
LAB_006187dc:
    FUN_00610090(*(undefined8 *)(param_1 + 8),1);
    return;
  }
  if (param_3 == 1) {
    _mmi_vlog(6,"BTMusicPage",0x33,"onConnectionStateChanged, CONNECTING");
    FUN_00610090(*(undefined8 *)(param_1 + 8),0);
    return;
  }
  if (param_3 != 3) {
    return;
  }
  _mmi_vlog(6,"BTMusicPage",0x37,"onConnectionStateChanged, DISCONNECTED");
  uVar5 = *(undefined8 *)(param_1 + 8);
  local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 0061884c to 0061884f has its CatchHandler @ 006189a0 */
  FUN_0060f850(uVar5,&local_8);
  if (*(int *)local_8 == 0) {
LAB_00618880:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar4 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00618880;
  }
  uVar5 = *(undefined8 *)(param_1 + 8);
  local_8 = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 006188ac to 006188af has its CatchHandler @ 006189bc */
  FUN_0060fa50(uVar5,&local_8);
  if (*(int *)local_8 == 0) {
LAB_006188e0:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar4 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 == 0) goto LAB_006188e0;
  }
  uVar5 = *(undefined8 *)(param_1 + 8);
  local_8 = (QArrayData *)QString::fromAscii_helper("--:--",5);
                    /* try { // try from 00618908 to 0061890b has its CatchHandler @ 006189b8 */
  FUN_0060f950(uVar5,&local_8);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) goto LAB_00618944;
    do {
      iVar4 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 != 0) goto LAB_00618944;
  }
  QArrayData::deallocate(local_8,2,8);
LAB_00618944:
  FUN_0060fa30(0,*(undefined8 *)(param_1 + 8));
  FUN_00610090(*(undefined8 *)(param_1 + 8),0);
  return;
}

