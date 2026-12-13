// 功能：BtConnectData：处理 ConnectTimeout 事件。
// rea decompile_all
// name: BtConnectData::onConnectTimeout
// address: 0x606110
// body: available
// range: 0x606110-0x6062eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* BtConnectData::onConnectTimeout() */

void __thiscall BtConnectData::onConnectTimeout(BtConnectData *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *pQVar4;
  QArrayData *local_28;
  QArrayData *local_20 [2];
  QArrayData aQStack_10 [16];
  
  QString::toUtf8_helper((QString *)(this + 0x110));
  local_20[0] = aQStack_10;
                    /* try { // try from 00606158 to 0060615b has its CatchHandler @ 006062ec */
  FUN_00602448(local_20,local_28 + *(long *)(local_28 + 0x10),
               local_28 + *(long *)(local_28 + 0x10) + *(int *)(local_28 + 4));
  if (*(int *)local_28 == 0) {
LAB_00606298:
    QArrayData::deallocate(local_28,1,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00606298;
  }
                    /* try { // try from 006061a4 to 006061a7 has its CatchHandler @ 00606314 */
  _mmi_vlog(4,"BtConnectData",0x2a0,"Connect timeout after 45s for device: %s",local_20[0]);
  if (local_20[0] != aQStack_10) {
    operator_delete(local_20[0]);
  }
  local_20[0] = (QArrayData *)QString::fromAscii_helper("fail",4);
                    /* try { // try from 006061dc to 006061df has its CatchHandler @ 00606300 */
  FUN_00605ab8(this,this + 0x118,local_20);
  if (*(int *)local_20[0] == 0) {
LAB_006062b0:
    QArrayData::deallocate(local_20[0],2,8);
  }
  else if (*(int *)local_20[0] != -1) {
    do {
      iVar1 = *(int *)local_20[0];
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
      if (bVar3) {
        *(int *)local_20[0] = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_006062b0;
  }
  pQVar4 = *(QArrayData **)(this + 0x110);
  if (pQVar4 != (QArrayData *)&QArrayData::shared_null) {
    *(undefined8 **)(this + 0x110) = &QArrayData::shared_null;
    if (*(int *)pQVar4 == 0) {
LAB_006062dc:
      QArrayData::deallocate(pQVar4,2,8);
    }
    else if (*(int *)pQVar4 != -1) {
      do {
        iVar1 = *(int *)pQVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar3) {
          *(int *)pQVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006062dc;
    }
  }
  pQVar4 = *(QArrayData **)(this + 0x118);
  if (pQVar4 != (QArrayData *)&QArrayData::shared_null) {
    *(undefined8 **)(this + 0x118) = &QArrayData::shared_null;
    if (*(int *)pQVar4 == 0) {
LAB_006062c0:
      QArrayData::deallocate(pQVar4,2,8);
      return;
    }
    if (*(int *)pQVar4 != -1) {
      do {
        iVar1 = *(int *)pQVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
        if (bVar3) {
          *(int *)pQVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006062c0;
    }
  }
  return;
}

