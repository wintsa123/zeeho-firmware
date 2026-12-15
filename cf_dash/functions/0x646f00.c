// 功能：调用 VehicleControllerSettingData::drivingRecordResettingResultChanged 处理状态变化。
// rea decompile_all
// name: FUN_00646f00
// address: 0x646f00
// body: available
// range: 0x646f00-0x64730b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00646f00(VehicleControllerSettingData *param_1,byte *param_2)

{
  VehicleControllerSettingData *pVVar1;
  char *pcVar2;
  QTextStream QVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  QTextStream *pQVar7;
  int iVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_20 = 2;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::debug();
  pQVar7 = local_38;
                    /* try { // try from 00646f5c to 00646f5f has its CatchHandler @ 00647354 */
  QString::fromUtf8_helper("getDrivingRecordCardFormatResult ",0x21);
                    /* try { // try from 00646f68 to 00646f6b has its CatchHandler @ 00647334 */
  QTextStream::operator<<(pQVar7,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006470a0:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar8 = *(int *)local_30;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar6) {
          *(int *)local_30 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006470a0;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
                    /* try { // try from 006470c0 to 006470ff has its CatchHandler @ 00647354 */
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 00646fa8 to 00646fd3 has its CatchHandler @ 00647354 */
  QTextStream::operator<<(local_38,(uint)*param_2);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar7 = local_38;
  QString::fromUtf8_helper(",resetting: ",0xc);
                    /* try { // try from 00646fdc to 00646fdf has its CatchHandler @ 0064735c */
  QTextStream::operator<<(pQVar7,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006470d0:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = local_38[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar8 = *(int *)local_28;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar6) {
          *(int *)local_28 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006470d0;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pVVar1 = param_1 + 0x71;
  pcVar2 = "false";
  if (*pVVar1 != (VehicleControllerSettingData)0x0) {
    pcVar2 = "true";
  }
                    /* try { // try from 00647034 to 00647037 has its CatchHandler @ 00647354 */
  QTextStream::operator<<(local_38,pcVar2);
  if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0064722c to 0064722f has its CatchHandler @ 00647354 */
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  _mmi_vlog(6,"VehicleControllerSettingData",0x20a,
            "getDrivingRecordCardFormatResult: %d, resetting: ",*param_2,
            *pVVar1 != (VehicleControllerSettingData)0x0);
  if (*pVVar1 == (VehicleControllerSettingData)0x0) {
    return;
  }
  if (((DAT_01027870 & 1) == 0) && (iVar8 = __cxa_guard_acquire(), iVar8 != 0)) {
    DAT_01027878 = (byte *)0x0;
    DAT_01027880 = (byte *)0x0;
    DAT_01027888 = (byte *)0x0;
                    /* try { // try from 00647248 to 0064724b has its CatchHandler @ 0064730c */
    DAT_01027878 = operator_new(3);
    DAT_01027880 = DAT_01027878 + 3;
    DAT_01027878[0] = 1;
    DAT_01027878[1] = 2;
    DAT_01027878[2] = 0xff;
    DAT_01027888 = DAT_01027880;
    __cxa_guard_release(&DAT_01027870);
    __cxa_atexit(std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,&DAT_01027878,
                 &DAT_0100fdd0);
  }
  bVar4 = *param_2;
  lVar9 = (long)DAT_01027880 - (long)DAT_01027878;
  if (lVar9 >> 2 < 1) {
    pbVar12 = DAT_01027878;
  }
  else {
    if (*DAT_01027878 == bVar4) {
      pbVar10 = DAT_01027878;
      goto LAB_006471e0;
    }
    if (DAT_01027878[1] == bVar4) {
      pbVar10 = DAT_01027878 + 1;
      goto LAB_006471e0;
    }
    if (DAT_01027878[2] == bVar4) {
      pbVar10 = DAT_01027878 + 2;
      goto LAB_006471e0;
    }
    pbVar12 = DAT_01027878 + (lVar9 >> 2) * 4;
    pbVar11 = DAT_01027878;
    if (DAT_01027878[3] == bVar4) {
      pbVar10 = DAT_01027878 + 3;
      goto LAB_006471e0;
    }
    while (pbVar10 = pbVar11 + 4, pbVar12 != pbVar10) {
      if (pbVar11[4] == bVar4) goto LAB_006471e0;
      if (pbVar11[5] == bVar4) {
        pbVar10 = pbVar11 + 5;
        goto LAB_006471e0;
      }
      if (pbVar11[6] == bVar4) {
        pbVar10 = pbVar11 + 6;
        goto LAB_006471e0;
      }
      if (bVar4 == pbVar11[7]) {
        pbVar10 = pbVar11 + 7;
        goto LAB_006471e0;
      }
      pbVar11 = pbVar10;
    }
    lVar9 = (long)DAT_01027880 - (long)pbVar12;
  }
  if (lVar9 == 2) {
LAB_006472c0:
    if (*pbVar12 != bVar4) {
      pbVar12 = pbVar12 + 1;
LAB_006471cc:
      if (*pbVar12 != bVar4) {
        return;
      }
    }
  }
  else {
    if (lVar9 != 3) {
      if (lVar9 != 1) {
        return;
      }
      goto LAB_006471cc;
    }
    if (*pbVar12 != bVar4) {
      pbVar12 = pbVar12 + 1;
      goto LAB_006472c0;
    }
  }
  pbVar10 = pbVar12;
LAB_006471e0:
  if (DAT_01027880 == pbVar10) {
    return;
  }
  *pVVar1 = (VehicleControllerSettingData)0x0;
  QTimer::stop();
  if (*param_2 == 1) {
    FUN_00646c50(param_1,0xec);
  }
  else {
    FUN_00646c50(param_1,0xed);
  }
  VehicleControllerSettingData::drivingRecordResettingResultChanged(param_1);
  return;
}

