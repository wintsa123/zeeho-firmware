// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0066cf2c
// address: 0x66cf2c
// body: available
// range: 0x66cf2c-0x66d437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066cf2c(long param_1,uint param_2,undefined8 *param_3)

{
  char *__s;
  char cVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20 [2];
  QArrayData aQStack_10 [16];
  
  __s = (char *)*param_3;
  iVar3 = (int)param_3[1];
  if (__s != (char *)0x0 && iVar3 == -1) {
    sVar4 = strlen(__s);
    iVar3 = (int)sVar4;
  }
  QString::fromUtf8_helper(__s,iVar3);
                    /* try { // try from 0066cf90 to 0066cf93 has its CatchHandler @ 0066d4ac */
  local_30 = (QArrayData *)QString::fromAscii_helper("^SW\\.",5);
                    /* try { // try from 0066cfb8 to 0066cfbb has its CatchHandler @ 0066d4a4 */
  QRegExp::QRegExp((QRegExp *)&local_28,&local_30,1,0);
                    /* try { // try from 0066cfc8 to 0066cfcb has its CatchHandler @ 0066d49c */
  local_20[0] = (QArrayData *)QString::fromAscii_helper("V",1);
                    /* try { // try from 0066cfe0 to 0066cfe3 has its CatchHandler @ 0066d46c */
  puVar5 = (undefined8 *)QString::replace((QRegExp *)&local_38,(QString *)&local_28);
  local_40 = (QArrayData *)*puVar5;
  if (1 < *(int *)local_40 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar2) {
        *(int *)local_40 = *(int *)local_40 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (*(int *)local_20[0] == 0) {
LAB_0066d1e8:
    QArrayData::deallocate(local_20[0],2,8);
    QRegExp::~QRegExp((QRegExp *)&local_28);
    iVar3 = *(int *)local_30;
    if (iVar3 != 0) goto LAB_0066d038;
LAB_0066d208:
    QArrayData::deallocate(local_30,2,8);
    iVar3 = *(int *)local_38;
    if (iVar3 == 0) goto LAB_0066d220;
LAB_0066d060:
    if (iVar3 != -1) {
      do {
        iVar3 = *(int *)local_38;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar2) {
          *(int *)local_38 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_0066d220;
    }
  }
  else {
    if (*(int *)local_20[0] != -1) {
      do {
        iVar3 = *(int *)local_20[0];
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar2) {
          *(int *)local_20[0] = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_0066d1e8;
    }
    QRegExp::~QRegExp((QRegExp *)&local_28);
    iVar3 = *(int *)local_30;
    if (iVar3 == 0) goto LAB_0066d208;
LAB_0066d038:
    if (iVar3 != -1) {
      do {
        iVar3 = *(int *)local_30;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar2) {
          *(int *)local_30 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_0066d208;
    }
    iVar3 = *(int *)local_38;
    if (iVar3 != 0) goto LAB_0066d060;
LAB_0066d220:
    QArrayData::deallocate(local_38,2,8);
  }
  uVar6 = *param_3;
                    /* try { // try from 0066d08c to 0066d08f has its CatchHandler @ 0066d4cc */
  QString::toUtf8_helper((QString *)&local_40);
  local_20[0] = aQStack_10;
                    /* try { // try from 0066d0b0 to 0066d0b3 has its CatchHandler @ 0066d4bc */
  FUN_0066b7c0(local_20,local_28 + *(long *)(local_28 + 0x10),
               local_28 + *(long *)(local_28 + 0x10) + *(int *)(local_28 + 4));
  if (*(int *)local_28 == 0) {
LAB_0066d238:
    QArrayData::deallocate(local_28,1,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar3 = *(int *)local_28;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0066d238;
  }
                    /* try { // try from 0066d100 to 0066d103 has its CatchHandler @ 0066d4d4 */
  _mmi_vlog(6,"SystemVcdmPage",0xf,
            "onVcdmInternalVersionUpdated module: %d, version: %s, displayValue: %s",param_2,uVar6,
            local_20[0]);
  if (local_20[0] != aQStack_10) {
    operator_delete(local_20[0]);
  }
  if (param_2 == 4) {
    uVar6 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0066d3f8 to 0066d3fb has its CatchHandler @ 0066d4cc */
    local_20[0] = (QArrayData *)QString::fromAscii_helper("MCU",3);
                    /* try { // try from 0066d40c to 0066d40f has its CatchHandler @ 0066d458 */
    FUN_0066c300(uVar6,local_20,(QString *)&local_40);
    if (*(int *)local_20[0] == 0) goto LAB_0066d190;
    if (*(int *)local_20[0] != -1) {
      do {
        iVar3 = *(int *)local_20[0] + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar2) {
          *(int *)local_20[0] = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_0066d188;
    }
  }
  else if (param_2 < 5) {
    if (param_2 == 0) {
      uVar6 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0066d358 to 0066d35b has its CatchHandler @ 0066d4cc */
      local_20[0] = (QArrayData *)QString::fromAscii_helper("APP",3);
                    /* try { // try from 0066d36c to 0066d36f has its CatchHandler @ 0066d460 */
      FUN_0066c300(uVar6,local_20,(QString *)&local_40);
      if (*(int *)local_20[0] == 0) goto LAB_0066d190;
      if (*(int *)local_20[0] != -1) {
        do {
          iVar3 = *(int *)local_20[0] + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar2) {
            *(int *)local_20[0] = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto LAB_0066d188;
      }
    }
    else if (param_2 == 3) {
      uVar6 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0066d2a8 to 0066d2ab has its CatchHandler @ 0066d4cc */
      local_20[0] = (QArrayData *)QString::fromAscii_helper("SOC",3);
                    /* try { // try from 0066d2bc to 0066d2bf has its CatchHandler @ 0066d468 */
      FUN_0066c300(uVar6,local_20,(QString *)&local_40);
      if (*(int *)local_20[0] == 0) goto LAB_0066d190;
      if (*(int *)local_20[0] != -1) {
        do {
          iVar3 = *(int *)local_20[0] + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar2) {
            *(int *)local_20[0] = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto LAB_0066d188;
      }
    }
  }
  else if (param_2 == 6) {
    uVar6 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0066d2f8 to 0066d2fb has its CatchHandler @ 0066d4cc */
    local_20[0] = (QArrayData *)QString::fromAscii_helper("BLE1",4);
                    /* try { // try from 0066d30c to 0066d30f has its CatchHandler @ 0066d438 */
    FUN_0066c300(uVar6,local_20,(QString *)&local_40);
    if (*(int *)local_20[0] == 0) {
LAB_0066d190:
      QArrayData::deallocate(local_20[0],2,8);
    }
    else if (*(int *)local_20[0] != -1) {
      do {
        iVar3 = *(int *)local_20[0] + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar2) {
          *(int *)local_20[0] = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
LAB_0066d188:
      if (iVar3 == 0) goto LAB_0066d190;
    }
  }
  else if (param_2 < 6) {
    uVar6 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0066d3a8 to 0066d3ab has its CatchHandler @ 0066d4cc */
    local_20[0] = (QArrayData *)QString::fromAscii_helper("4G",2);
                    /* try { // try from 0066d3bc to 0066d3bf has its CatchHandler @ 0066d45c */
    FUN_0066c300(uVar6,local_20,(QString *)&local_40);
    if (*(int *)local_20[0] == 0) goto LAB_0066d190;
    if (*(int *)local_20[0] != -1) {
      do {
        iVar3 = *(int *)local_20[0] + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar2) {
          *(int *)local_20[0] = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_0066d188;
    }
  }
  else if (param_2 == 7) {
    uVar6 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0066d148 to 0066d14b has its CatchHandler @ 0066d4cc */
    local_20[0] = (QArrayData *)QString::fromAscii_helper("BLE2",4);
                    /* try { // try from 0066d15c to 0066d15f has its CatchHandler @ 0066d464 */
    FUN_0066c300(uVar6,local_20,(QString *)&local_40);
    if (*(int *)local_20[0] == 0) goto LAB_0066d190;
    if (*(int *)local_20[0] != -1) {
      do {
        iVar3 = *(int *)local_20[0] + -1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
        if (bVar2) {
          *(int *)local_20[0] = iVar3;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_0066d188;
    }
  }
  if (*(int *)local_40 == 0) {
LAB_0066d260:
    QArrayData::deallocate(local_40,2,8);
    return;
  }
  if (*(int *)local_40 != -1) {
    do {
      iVar3 = *(int *)local_40;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar2) {
        *(int *)local_40 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 + -1 == 0) goto LAB_0066d260;
  }
  return;
}

