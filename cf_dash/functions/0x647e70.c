// 功能：功能未能确认；可见对 QArrayData::deallocate、QResource::unregisterResource 的调用。
// rea decompile_all
// name: FUN_00647e70
// address: 0x647e70
// body: available
// range: 0x647e70-0x6481b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00647e70(int param_1,void *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  QChar *pQVar5;
  QArrayData *pQVar6;
  undefined8 *puVar7;
  long *plVar8;
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  if (param_1 == 0) {
    if (param_2 == (void *)0x0) {
      return;
    }
    pQVar6 = *(QArrayData **)((long)param_2 + 0x20);
    if (*(int *)pQVar6 == 0) {
LAB_00648178:
      QArrayData::deallocate(pQVar6,2,8);
    }
    else if (*(int *)pQVar6 != -1) {
      do {
        iVar1 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        pQVar6 = *(QArrayData **)((long)param_2 + 0x20);
        goto LAB_00648178;
      }
    }
    pQVar6 = *(QArrayData **)((long)param_2 + 0x18);
    if (*(int *)pQVar6 != 0) {
      if (*(int *)pQVar6 == -1) goto LAB_00648150;
      do {
        iVar1 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 != 0) goto LAB_00648150;
      pQVar6 = *(QArrayData **)((long)param_2 + 0x18);
    }
    QArrayData::deallocate(pQVar6,2,8);
LAB_00648150:
    operator_delete(param_2,0x28);
    return;
  }
  if (param_1 != 1) {
    return;
  }
  if (*(int *)(*(long *)((long)param_2 + 0x18) + 4) < 1) {
    return;
  }
  local_8 = (QArrayData *)&QArrayData::shared_null;
                    /* try { // try from 00647eb8 to 00647ebb has its CatchHandler @ 006481e4 */
  QResource::unregisterResource((QString *)((long)param_2 + 0x18),(QString *)&local_8);
  if (*(int *)local_8 == 0) {
LAB_00647ef0:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00647ef0;
  }
  pQVar5 = (QChar *)0x0;
  puVar7 = *(undefined8 **)((long)param_2 + 0x18);
  if (puVar7 != &QArrayData::shared_null) {
    pQVar5 = (QChar *)((long)puVar7 + puVar7[2]);
  }
  QString::toLocal8Bit_helper(pQVar5,*(int *)((long)puVar7 + 4));
                    /* try { // try from 00647f48 to 00647f4b has its CatchHandler @ 00648224 */
  _mmi_vlog(6,"ThemeData",0xee,"remove resource file: %s",local_8 + *(long *)(local_8 + 0x10));
  if (*(int *)local_8 == 0) {
LAB_00647f80:
    QArrayData::deallocate(local_8,1,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00647f80;
  }
  QString::fromUtf8_helper("qrc:/",5);
                    /* try { // try from 00647fb4 to 00647fb7 has its CatchHandler @ 006481fc */
  QString::append((QString *)&local_10);
  local_18 = local_10;
  if (1 < *(int *)local_10 + 1U) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar3) {
        *(int *)local_10 = *(int *)local_10 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 00647fe0 to 00647fe3 has its CatchHandler @ 006481d8 */
  QString::fromUtf8_helper("/dashboard_new.qml",0x12);
                    /* try { // try from 00647ff0 to 00647ff3 has its CatchHandler @ 006481b4 */
  QString::append((QString *)&local_18);
  if (*(int *)local_8 == 0) {
LAB_00648020:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_00648020;
  }
  if (*(int *)local_10 != 0) {
    if (*(int *)local_10 == -1) goto LAB_00648064;
    do {
      iVar1 = *(int *)local_10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar3) {
        *(int *)local_10 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_00648064;
  }
  QArrayData::deallocate(local_10,2,8);
LAB_00648064:
                    /* try { // try from 00648068 to 006480ab has its CatchHandler @ 00648210 */
  uVar4 = QFile::exists((QString *)&local_18);
  _mmi_vlog(6,"ThemeData",0xf1,"remove resource file: %d",uVar4);
  QPixmapCache::clear();
  FUN_005ff358();
  FUN_005fe328();
  plVar8 = *(long **)(*(long *)((long)param_2 + 0x10) + 0x10);
  (**(code **)(*plVar8 + 0x38))(plVar8);
  if (*(int *)local_18 != 0) {
    if (*(int *)local_18 == -1) {
      return;
    }
    do {
      iVar1 = *(int *)local_18;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar3) {
        *(int *)local_18 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_18,2,8);
  return;
}

