// 功能：功能未能确认；记录 BTMusicPage 日志“cleanMusicPage”。
// rea decompile_all
// name: FUN_0069aadc
// address: 0x69aadc
// body: available
// range: 0x69aadc-0x69aadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069aadc(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  QArrayData *pQVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;
  
  _mmi_vlog(6,"BTMusicPage",0x115,"cleanMusicPage");
  QString::fromUtf8_helper("",0);
  uVar4 = CONCAT44(uStack_c,uStack_10);
  pQVar5 = *(QArrayData **)(param_1 + 0x28);
  uStack_10 = SUB84(pQVar5,0);
  uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  if (*(int *)pQVar5 == 0) {
LAB_0069ad54:
    QArrayData::deallocate(pQVar5,2,8);
  }
  else if (*(int *)pQVar5 != -1) {
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069ad54;
  }
  QString::fromUtf8_helper("",0);
  uVar4 = CONCAT44(uStack_c,uStack_10);
  pQVar5 = *(QArrayData **)(param_1 + 0x38);
  uStack_10 = SUB84(pQVar5,0);
  uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  if (*(int *)pQVar5 == 0) {
LAB_0069ada4:
    QArrayData::deallocate(pQVar5,2,8);
  }
  else if (*(int *)pQVar5 != -1) {
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069ada4;
  }
  QString::fromUtf8_helper("",0);
  uVar4 = CONCAT44(uStack_c,uStack_10);
  pQVar5 = *(QArrayData **)(param_1 + 0x40);
  uStack_10 = SUB84(pQVar5,0);
  uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  if (*(int *)pQVar5 == 0) {
LAB_0069adcc:
    QArrayData::deallocate(pQVar5,2,8);
  }
  else if (*(int *)pQVar5 != -1) {
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069adcc;
  }
  QColor::setRgb((int)&uStack_10,0,0,0);
  *(undefined4 *)(param_1 + 0x48) = uStack_10;
  *(ulong *)(param_1 + 0x4c) = CONCAT44(uStack_8,uStack_c);
  *(undefined2 *)(param_1 + 0x54) = uStack_4;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  QString::fromUtf8_helper("",0);
  uVar4 = CONCAT44(uStack_c,uStack_10);
  pQVar5 = *(QArrayData **)(param_1 + 0x70);
  uStack_10 = SUB84(pQVar5,0);
  uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
  *(undefined8 *)(param_1 + 0x70) = uVar4;
  if (*(int *)pQVar5 == 0) {
LAB_0069adb8:
    QArrayData::deallocate(pQVar5,2,8);
  }
  else if (*(int *)pQVar5 != -1) {
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069adb8;
  }
  QString::fromUtf8_helper("",0);
  uVar4 = CONCAT44(uStack_c,uStack_10);
  pQVar5 = *(QArrayData **)(param_1 + 0x78);
  uStack_10 = SUB84(pQVar5,0);
  uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
  *(undefined8 *)(param_1 + 0x78) = uVar4;
  if (*(int *)pQVar5 == 0) {
LAB_0069ad7c:
    QArrayData::deallocate(pQVar5,2,8);
  }
  else if (*(int *)pQVar5 != -1) {
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069ad7c;
  }
  QString::fromUtf8_helper("--:--",5);
  uVar4 = CONCAT44(uStack_c,uStack_10);
  pQVar5 = *(QArrayData **)(param_1 + 0x80);
  uStack_10 = SUB84(pQVar5,0);
  uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
  *(undefined8 *)(param_1 + 0x80) = uVar4;
  if (*(int *)pQVar5 == 0) {
LAB_0069ad68:
    QArrayData::deallocate(pQVar5,2,8);
  }
  else if (*(int *)pQVar5 != -1) {
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0069ad68;
  }
  QString::fromUtf8_helper("--:--",5);
  uVar4 = CONCAT44(uStack_c,uStack_10);
  pQVar5 = *(QArrayData **)(param_1 + 0x88);
  uStack_10 = SUB84(pQVar5,0);
  uStack_c = (undefined4)((ulong)pQVar5 >> 0x20);
  *(undefined8 *)(param_1 + 0x88) = uVar4;
  if (*(int *)pQVar5 != 0) {
    if (*(int *)pQVar5 == -1) goto LAB_0069ad30;
    do {
      iVar1 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0069ad30;
  }
  QArrayData::deallocate(pQVar5,2,8);
LAB_0069ad30:
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 10;
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  return;
}

