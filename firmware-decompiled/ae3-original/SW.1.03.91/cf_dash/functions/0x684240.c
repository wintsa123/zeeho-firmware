// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00684240
// address: 0x684240
// body: available
// range: 0x684240-0x68473f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00684240(long param_1,uint param_2,uint param_3)

{
  int iVar1;
  QTextStream QVar2;
  bool bVar3;
  QTextStream *pQVar4;
  char cVar5;
  int iVar6;
  QTextStream *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  param_2 = param_2 & 0xff;
  local_10 = "keyEvent";
  local_8 = "default";
  local_20 = 0x13c00000002;
  pcStack_18 = "../../CfZeehoDashboard/page/settings/vehicle/vehiclepage.cpp";
  QMessageLogger::debug();
  pQVar4 = local_50;
                    /* try { // try from 006842c0 to 006842c3 has its CatchHandler @ 00684770 */
  QString::fromUtf8_helper("../../CfZeehoDashboard/page/settings/vehicle/vehiclepage.cpp",0x3c);
                    /* try { // try from 006842cc to 006842cf has its CatchHandler @ 00684760 */
  QTextStream::operator<<(pQVar4,(QString *)&local_48);
  if (*(int *)local_48 == 0) {
LAB_00684538:
    QArrayData::deallocate(local_48,2,8);
    QVar2 = local_50[0x20];
  }
  else {
    if (*(int *)local_48 != -1) {
      do {
        iVar1 = *(int *)local_48;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar3) {
          *(int *)local_48 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00684538;
    }
    QVar2 = local_50[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
                    /* try { // try from 00684558 to 00684657 has its CatchHandler @ 00684770 */
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 0068430c to 00684337 has its CatchHandler @ 00684770 */
  QTextStream::operator<<(local_50,0x13c);
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar4 = local_50;
  QString::fromUtf8_helper("keyEvent",8);
                    /* try { // try from 00684340 to 00684343 has its CatchHandler @ 0068477c */
  QTextStream::operator<<(pQVar4,(QString *)&local_40);
  if (*(int *)local_40 == 0) {
LAB_00684598:
    QArrayData::deallocate(local_40,2,8);
    QVar2 = local_50[0x20];
  }
  else {
    if (*(int *)local_40 != -1) {
      do {
        iVar1 = *(int *)local_40;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar3) {
          *(int *)local_40 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00684598;
    }
    QVar2 = local_50[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar4 = local_50;
                    /* try { // try from 00684390 to 00684393 has its CatchHandler @ 00684770 */
  QString::fromUtf8_helper("Button:",7);
                    /* try { // try from 0068439c to 0068439f has its CatchHandler @ 0068475c */
  QTextStream::operator<<(pQVar4,(QString *)&local_38);
  if (*(int *)local_38 == 0) {
LAB_006845f8:
    QArrayData::deallocate(local_38,2,8);
    QVar2 = local_50[0x20];
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar1 = *(int *)local_38;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar3) {
          *(int *)local_38 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006845f8;
    }
    QVar2 = local_50[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 006843dc to 00684407 has its CatchHandler @ 00684770 */
  QTextStream::operator<<(local_50,param_2);
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar4 = local_50;
  QString::fromUtf8_helper("Press Type: ",0xc);
                    /* try { // try from 00684410 to 00684413 has its CatchHandler @ 00684740 */
  QTextStream::operator<<(pQVar4,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006845c8:
    QArrayData::deallocate(local_30,2,8);
    QVar2 = local_50[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar3) {
          *(int *)local_30 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006845c8;
    }
    QVar2 = local_50[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 00684450 to 0068447b has its CatchHandler @ 00684770 */
  QTextStream::operator<<(local_50,param_3 & 0xff);
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  pQVar4 = local_50;
  QString::fromUtf8_helper("Current Item Index:",0x13);
                    /* try { // try from 00684484 to 00684487 has its CatchHandler @ 00684778 */
  QTextStream::operator<<(pQVar4,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_00684568:
    QArrayData::deallocate(local_28,2,8);
    QVar2 = local_50[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 + -1 == 0) goto LAB_00684568;
    }
    QVar2 = local_50[0x20];
  }
  if (QVar2 != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
                    /* try { // try from 006844c4 to 006844c7 has its CatchHandler @ 00684770 */
  QTextStream::operator<<(local_50,*(int *)(param_1 + 0x24));
  if (local_50[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_50,' ');
  }
  QDebug::~QDebug((QDebug *)&local_50);
  cVar5 = '\x01';
  if ((param_3 & 0xff) - 0x10 < 2) {
    if (param_2 == 4) {
      cVar5 = FUN_00683b68(param_1,*(undefined4 *)(param_1 + 0x24));
      if (cVar5 == '\0') {
        return '\x01';
      }
      FUN_0068bcd0(param_1,0xffffffff);
    }
    else {
      if (param_2 < 5) {
        if (param_2 == 2) {
          iVar1 = *(int *)(param_1 + 0x24) + -1;
          if (iVar1 < 0) {
            iVar1 = 0;
          }
          FUN_00689f40(param_1,iVar1);
          return '\x01';
        }
        if (param_2 == 3) {
          local_20 = 0xffffffffffffffff;
          pcStack_18 = (char *)0x0;
          local_10 = (char *)0x0;
          iVar6 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                            (*(long **)(param_1 + 0x28),&local_20);
          iVar1 = *(int *)(param_1 + 0x24) + 1;
          if (iVar6 + -1 < iVar1) {
            iVar1 = iVar6 + -1;
          }
          FUN_00689f40(param_1,iVar1);
          return '\x01';
        }
      }
      else {
        if (param_2 == 6) {
          return '\x01';
        }
        if (param_2 < 6) {
          cVar5 = FUN_00683b68(param_1,*(undefined4 *)(param_1 + 0x24));
          if (cVar5 == '\0') {
            return '\x01';
          }
          FUN_0068bcd0(param_1,1);
          return cVar5;
        }
        if (param_2 == 7) {
          FUN_005ef5c8(param_1);
          return '\x01';
        }
      }
      cVar5 = '\0';
    }
  }
  return cVar5;
}

