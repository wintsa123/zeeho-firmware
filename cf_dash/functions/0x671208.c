// 功能：功能未能确认；可见对 mmi::system::defaultSystemManager、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_00671208
// address: 0x671208
// body: available
// range: 0x671208-0x67286f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00672660) */
/* WARNING: Removing unreachable block (ram,0x00672670) */

void FUN_00671208(SystemVcdmPage *param_1)

{
  SystemVcdmPage *pSVar1;
  long *plVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  QArrayData *local_1f0;
  QArrayData *local_1e8;
  QArrayData *local_1e0;
  QArrayData *local_1d8;
  QArrayData *local_1d0;
  QArrayData *local_1c8;
  QArrayData *local_1c0;
  QArrayData *local_1b8;
  QMap aQStack_1b0 [8];
  QArrayData *local_1a8;
  QArrayData *local_1a0;
  QMap aQStack_198 [8];
  QArrayData *local_190;
  QArrayData *local_188;
  QMap aQStack_180 [8];
  QArrayData *local_178;
  QArrayData *local_170;
  QMap aQStack_168 [8];
  QArrayData *local_160;
  QArrayData *local_158;
  QMap aQStack_150 [8];
  QArrayData *local_148;
  QArrayData *local_140;
  QMap aQStack_138 [8];
  long *local_130;
  long *local_128;
  QVariant aQStack_120 [16];
  QVariant aQStack_110 [16];
  QArrayData *local_100 [2];
  QArrayData *local_f0 [2];
  QString aQStack_e0 [16];
  QArrayData *local_d0 [2];
  char *local_c0;
  ulong local_b8;
  char acStack_b0 [16];
  char *local_a0;
  ulong local_98;
  char acStack_90 [16];
  char *local_80;
  ulong local_78;
  char acStack_70 [16];
  char *local_60;
  ulong local_58;
  char acStack_50 [16];
  char *local_40;
  ulong local_38;
  char acStack_30 [16];
  char *local_20;
  ulong local_18;
  char acStack_10 [16];
  
  local_40 = *(char **)(param_1 + 0x60);
  *(undefined8 **)(param_1 + 0x60) = &QListData::shared_null;
  local_20 = (char *)&QListData::shared_null;
  FUN_005bfc08((string *)&local_40);
  FUN_005bfc08((string *)&local_20);
  mmi::system::defaultSystemManager();
  local_c0 = acStack_b0;
                    /* try { // try from 00671288 to 0067128b has its CatchHandler @ 00672a38 */
  FUN_0066b7c0((string *)&local_c0,&DAT_006e5830,&DAT_006e5842);
  local_208 = 0xffffffff;
                    /* try { // try from 006712ac to 006712f7 has its CatchHandler @ 00672c70 */
  iVar8 = (**(code **)(*local_130 + 0x58))(local_130,5,(string *)&local_c0,&local_208);
  pSVar1 = param_1 + 0x60;
  if (iVar8 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_c0,0,local_b8,&DAT_006e5830,0x12);
    local_208 = 0xffffffff;
  }
  local_a0 = acStack_90;
  FUN_0066b7c0((string *)&local_a0,&DAT_006e5830,&DAT_006e5842);
  local_204 = 0xffffffff;
                    /* try { // try from 00671318 to 0067135f has its CatchHandler @ 00672c68 */
  iVar8 = (**(code **)(*local_130 + 0x58))(local_130,6,(string *)&local_a0,&local_204);
  if (iVar8 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_a0,0,local_98,&DAT_006e5830,0x12);
    local_204 = 0xffffffff;
  }
  local_80 = acStack_70;
  FUN_0066b7c0((string *)&local_80,&DAT_006e5830,&DAT_006e5842);
  local_200 = 0xffffffff;
                    /* try { // try from 00671380 to 006713c7 has its CatchHandler @ 006729ac */
  iVar8 = (**(code **)(*local_130 + 0x58))(local_130,7,(string *)&local_80,&local_200);
  if (iVar8 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_80,0,local_78,&DAT_006e5830,0x12);
    local_200 = 0xffffffff;
  }
  local_60 = acStack_50;
  FUN_0066b7c0((string *)&local_60,&DAT_006e5830,&DAT_006e5842);
  local_1fc = 0xffffffff;
                    /* try { // try from 006713e8 to 00671427 has its CatchHandler @ 006729a4 */
  iVar8 = (**(code **)(*local_130 + 0x58))(local_130,4,(string *)&local_60,&local_1fc);
  if (iVar8 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_60,0,local_58,&DAT_006e5830,0x12);
    local_1fc = 0xffffffff;
  }
  local_40 = acStack_30;
  FUN_0066b7c0((string *)&local_40,&DAT_006e5830,&DAT_006e5842);
  local_1f8 = 0xffffffff;
                    /* try { // try from 00671448 to 0067148f has its CatchHandler @ 00672c80 */
  iVar8 = (**(code **)(*local_130 + 0x58))(local_130,3,(string *)&local_40,&local_1f8);
  if (iVar8 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_40,0,local_38,&DAT_006e5830,0x12);
    local_1f8 = 0xffffffff;
  }
  local_20 = acStack_10;
  FUN_0066b7c0((string *)&local_20,&DAT_006e5830,&DAT_006e5842);
  local_1f4 = 0xffffffff;
                    /* try { // try from 006714b0 to 006715b7 has its CatchHandler @ 00672c78 */
  iVar8 = (**(code **)(*local_130 + 0x58))(local_130,0,(string *)&local_20,&local_1f4);
  if (iVar8 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_20,0,local_18,&DAT_006e5830,0x12);
    local_1f4 = 0xffffffff;
  }
  _mmi_vlog(6,"SystemVcdmPage",0x11e,"app version: %s ",local_20);
  _mmi_vlog(6,"SystemVcdmPage",0x11f,"soc version: %s ",local_40);
  _mmi_vlog(6,"SystemVcdmPage",0x120,"mcu version: %s ",local_60);
  _mmi_vlog(6,"SystemVcdmPage",0x121,"4g version: %s ",local_20);
  _mmi_vlog(6,"SystemVcdmPage",0x122,"ble1 version: %s ",local_a0);
  _mmi_vlog(6,"SystemVcdmPage",0x123,"ble2 version: %s ",local_80);
  pcVar7 = local_60;
  if (local_60 != (char *)0x0 && (int)local_58 == -1) {
    sVar9 = strlen(local_60);
    local_58._0_4_ = (int)sVar9;
  }
  QString::fromUtf8_helper(pcVar7,(int)local_58);
                    /* try { // try from 006715c8 to 006715cb has its CatchHandler @ 00672c48 */
  local_f0[0] = (QArrayData *)QString::fromAscii_helper("^SW\\.",5);
                    /* try { // try from 006715e8 to 006715eb has its CatchHandler @ 00672c40 */
  QRegExp::QRegExp((QRegExp *)aQStack_e0,(QVariant *)local_f0,1,0);
                    /* try { // try from 006715fc to 006715ff has its CatchHandler @ 00672c38 */
  local_d0[0] = (QArrayData *)QString::fromAscii_helper("V",1);
                    /* try { // try from 00671618 to 0067161b has its CatchHandler @ 00672c00 */
  puVar10 = (undefined8 *)QString::replace((QRegExp *)local_100,aQStack_e0);
  local_1f0 = (QArrayData *)*puVar10;
  if (1 < *(int *)local_1f0 + 1U) {
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1f0,0x10);
      if (bVar5) {
        *(int *)local_1f0 = *(int *)local_1f0 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (*(int *)local_d0[0] == 0) {
LAB_006722f0:
    QArrayData::deallocate(local_d0[0],2,8);
    QRegExp::~QRegExp((QRegExp *)aQStack_e0);
    iVar8 = *(int *)local_f0[0];
    if (iVar8 != 0) goto LAB_00671670;
LAB_00672310:
    QArrayData::deallocate(local_f0[0],2,8);
    iVar8 = *(int *)local_100[0];
    if (iVar8 == 0) goto LAB_00672328;
LAB_00671698:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)local_100[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_100[0],0x10);
        if (bVar5) {
          *(int *)local_100[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672328;
    }
  }
  else {
    if (*(int *)local_d0[0] != -1) {
      do {
        iVar8 = *(int *)local_d0[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_d0[0],0x10);
        if (bVar5) {
          *(int *)local_d0[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006722f0;
    }
    QRegExp::~QRegExp((QRegExp *)aQStack_e0);
    iVar8 = *(int *)local_f0[0];
    if (iVar8 == 0) goto LAB_00672310;
LAB_00671670:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)local_f0[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_f0[0],0x10);
        if (bVar5) {
          *(int *)local_f0[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672310;
    }
    iVar8 = *(int *)local_100[0];
    if (iVar8 != 0) goto LAB_00671698;
LAB_00672328:
    QArrayData::deallocate(local_100[0],2,8);
  }
  pcVar7 = local_a0;
  if (local_a0 != (char *)0x0 && (int)local_98 == -1) {
    sVar9 = strlen(local_a0);
    local_98._0_4_ = (int)sVar9;
  }
                    /* try { // try from 006716e8 to 006716eb has its CatchHandler @ 006729e8 */
  QString::fromUtf8_helper(pcVar7,(int)local_98);
                    /* try { // try from 006716f4 to 006716f7 has its CatchHandler @ 006729e0 */
  local_f0[0] = (QArrayData *)QString::fromAscii_helper("^SW\\.",5);
                    /* try { // try from 0067170c to 0067170f has its CatchHandler @ 006729d8 */
  QRegExp::QRegExp((QRegExp *)aQStack_e0,(QVariant *)local_f0,1,0);
                    /* try { // try from 00671718 to 0067171b has its CatchHandler @ 006729b4 */
  local_d0[0] = (QArrayData *)QString::fromAscii_helper("V",1);
                    /* try { // try from 0067172c to 0067172f has its CatchHandler @ 00672c50 */
  puVar10 = (undefined8 *)QString::replace((QRegExp *)local_100,aQStack_e0);
  local_1e8 = (QArrayData *)*puVar10;
  if (1 < *(int *)local_1e8 + 1U) {
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1e8,0x10);
      if (bVar5) {
        *(int *)local_1e8 = *(int *)local_1e8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (*(int *)local_d0[0] == 0) {
LAB_00672340:
    QArrayData::deallocate(local_d0[0],2,8);
    QRegExp::~QRegExp((QRegExp *)aQStack_e0);
    iVar8 = *(int *)local_f0[0];
    if (iVar8 != 0) goto LAB_00671784;
LAB_00672360:
    QArrayData::deallocate(local_f0[0],2,8);
    iVar8 = *(int *)local_100[0];
    if (iVar8 == 0) goto LAB_00672378;
LAB_006717ac:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)local_100[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_100[0],0x10);
        if (bVar5) {
          *(int *)local_100[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672378;
    }
  }
  else {
    if (*(int *)local_d0[0] != -1) {
      do {
        iVar8 = *(int *)local_d0[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_d0[0],0x10);
        if (bVar5) {
          *(int *)local_d0[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672340;
    }
    QRegExp::~QRegExp((QRegExp *)aQStack_e0);
    iVar8 = *(int *)local_f0[0];
    if (iVar8 == 0) goto LAB_00672360;
LAB_00671784:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)local_f0[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_f0[0],0x10);
        if (bVar5) {
          *(int *)local_f0[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672360;
    }
    iVar8 = *(int *)local_100[0];
    if (iVar8 != 0) goto LAB_006717ac;
LAB_00672378:
    QArrayData::deallocate(local_100[0],2,8);
  }
  pcVar7 = local_80;
  if (local_80 != (char *)0x0 && (int)local_78 == -1) {
    sVar9 = strlen(local_80);
    local_78._0_4_ = (int)sVar9;
  }
                    /* try { // try from 006717fc to 006717ff has its CatchHandler @ 00672c60 */
  QString::fromUtf8_helper(pcVar7,(int)local_78);
                    /* try { // try from 00671808 to 0067180b has its CatchHandler @ 00672bd4 */
  local_f0[0] = (QArrayData *)QString::fromAscii_helper("^SW\\.",5);
                    /* try { // try from 00671820 to 00671823 has its CatchHandler @ 00672bbc */
  QRegExp::QRegExp((QRegExp *)aQStack_e0,(QVariant *)local_f0,1,0);
                    /* try { // try from 0067182c to 0067182f has its CatchHandler @ 00672bf8 */
  local_d0[0] = (QArrayData *)QString::fromAscii_helper("V",1);
                    /* try { // try from 00671840 to 00671843 has its CatchHandler @ 00672bdc */
  puVar10 = (undefined8 *)QString::replace((QRegExp *)local_100,aQStack_e0);
  local_1e0 = (QArrayData *)*puVar10;
  if (1 < *(int *)local_1e0 + 1U) {
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1e0,0x10);
      if (bVar5) {
        *(int *)local_1e0 = *(int *)local_1e0 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (*(int *)local_d0[0] == 0) {
LAB_00672420:
    QArrayData::deallocate(local_d0[0],2,8);
  }
  else if (*(int *)local_d0[0] != -1) {
    do {
      iVar8 = *(int *)local_d0[0];
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_d0[0],0x10);
      if (bVar5) {
        *(int *)local_d0[0] = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672420;
  }
  QRegExp::~QRegExp((QRegExp *)aQStack_e0);
  if (*(int *)local_f0[0] == 0) {
LAB_006723f0:
    QArrayData::deallocate(local_f0[0],2,8);
    iVar8 = *(int *)local_100[0];
    if (iVar8 != 0) goto LAB_006718c0;
LAB_00672408:
    QArrayData::deallocate(local_100[0],2,8);
  }
  else {
    if (*(int *)local_f0[0] != -1) {
      do {
        iVar8 = *(int *)local_f0[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_f0[0],0x10);
        if (bVar5) {
          *(int *)local_f0[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_006723f0;
    }
    iVar8 = *(int *)local_100[0];
    if (iVar8 == 0) goto LAB_00672408;
LAB_006718c0:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)local_100[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_100[0],0x10);
        if (bVar5) {
          *(int *)local_100[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672408;
    }
  }
  pcVar7 = local_40;
  if (local_40 != (char *)0x0 && (int)local_38 == -1) {
    sVar9 = strlen(local_40);
    local_38._0_4_ = (int)sVar9;
  }
                    /* try { // try from 00671910 to 00671913 has its CatchHandler @ 00672b50 */
  QString::fromUtf8_helper(pcVar7,(int)local_38);
                    /* try { // try from 0067191c to 0067191f has its CatchHandler @ 00672b48 */
  local_f0[0] = (QArrayData *)QString::fromAscii_helper("^SW\\.",5);
                    /* try { // try from 00671934 to 00671937 has its CatchHandler @ 00672b1c */
  QRegExp::QRegExp((QRegExp *)aQStack_e0,(QVariant *)local_f0,1,0);
                    /* try { // try from 00671940 to 00671943 has its CatchHandler @ 00672b14 */
  local_d0[0] = (QArrayData *)QString::fromAscii_helper("V",1);
                    /* try { // try from 00671954 to 00671957 has its CatchHandler @ 00672ae8 */
  puVar10 = (undefined8 *)QString::replace((QRegExp *)local_100,aQStack_e0);
  local_1d8 = (QArrayData *)*puVar10;
  if (1 < *(int *)local_1d8 + 1U) {
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1d8,0x10);
      if (bVar5) {
        *(int *)local_1d8 = *(int *)local_1d8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (*(int *)local_d0[0] == 0) {
LAB_00672500:
    QArrayData::deallocate(local_d0[0],2,8);
  }
  else if (*(int *)local_d0[0] != -1) {
    do {
      iVar8 = *(int *)local_d0[0];
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_d0[0],0x10);
      if (bVar5) {
        *(int *)local_d0[0] = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672500;
  }
  QRegExp::~QRegExp((QRegExp *)aQStack_e0);
  if (*(int *)local_f0[0] == 0) {
LAB_006724e8:
    QArrayData::deallocate(local_f0[0],2,8);
  }
  else if (*(int *)local_f0[0] != -1) {
    do {
      iVar8 = *(int *)local_f0[0];
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_f0[0],0x10);
      if (bVar5) {
        *(int *)local_f0[0] = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006724e8;
  }
  if (*(int *)local_100[0] == 0) {
LAB_006724d0:
    QArrayData::deallocate(local_100[0],2,8);
  }
  else if (*(int *)local_100[0] != -1) {
    do {
      iVar8 = *(int *)local_100[0];
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_100[0],0x10);
      if (bVar5) {
        *(int *)local_100[0] = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006724d0;
  }
  pcVar7 = local_20;
  if (local_20 != (char *)0x0 && (int)local_18 == -1) {
    sVar9 = strlen(local_20);
    local_18._0_4_ = (int)sVar9;
  }
                    /* try { // try from 00671a24 to 00671a27 has its CatchHandler @ 006729f0 */
  QString::fromUtf8_helper(pcVar7,(int)local_18);
                    /* try { // try from 00671a30 to 00671a33 has its CatchHandler @ 00672ce8 */
  local_f0[0] = (QArrayData *)QString::fromAscii_helper("^SW\\.",5);
                    /* try { // try from 00671a48 to 00671a4b has its CatchHandler @ 00672ce0 */
  QRegExp::QRegExp((QRegExp *)aQStack_e0,(QVariant *)local_f0,1,0);
                    /* try { // try from 00671a54 to 00671a57 has its CatchHandler @ 00672ba4 */
  local_d0[0] = (QArrayData *)QString::fromAscii_helper("V",1);
                    /* try { // try from 00671a68 to 00671a6b has its CatchHandler @ 00672b78 */
  puVar10 = (undefined8 *)QString::replace((QRegExp *)local_100,aQStack_e0);
  local_1d0 = (QArrayData *)*puVar10;
  if (1 < *(int *)local_1d0 + 1U) {
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1d0,0x10);
      if (bVar5) {
        *(int *)local_1d0 = *(int *)local_1d0 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (*(int *)local_d0[0] == 0) {
LAB_006724b8:
    QArrayData::deallocate(local_d0[0],2,8);
  }
  else if (*(int *)local_d0[0] != -1) {
    do {
      iVar8 = *(int *)local_d0[0];
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_d0[0],0x10);
      if (bVar5) {
        *(int *)local_d0[0] = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006724b8;
  }
  QRegExp::~QRegExp((QRegExp *)aQStack_e0);
  if (*(int *)local_f0[0] == 0) {
LAB_006724a0:
    QArrayData::deallocate(local_f0[0],2,8);
  }
  else if (*(int *)local_f0[0] != -1) {
    do {
      iVar8 = *(int *)local_f0[0];
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_f0[0],0x10);
      if (bVar5) {
        *(int *)local_f0[0] = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006724a0;
  }
  if (*(int *)local_100[0] == 0) {
LAB_00672488:
    QArrayData::deallocate(local_100[0],2,8);
  }
  else if (*(int *)local_100[0] != -1) {
    do {
      iVar8 = *(int *)local_100[0];
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_100[0],0x10);
      if (bVar5) {
        *(int *)local_100[0] = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672488;
  }
  pcVar7 = local_c0;
  if (local_c0 != (char *)0x0 && (int)local_b8 == -1) {
    sVar9 = strlen(local_c0);
    local_b8._0_4_ = (int)sVar9;
  }
                    /* try { // try from 00671b38 to 00671b3b has its CatchHandler @ 00672b70 */
  QString::fromUtf8_helper(pcVar7,(int)local_b8);
                    /* try { // try from 00671b44 to 00671b47 has its CatchHandler @ 00672b68 */
  local_f0[0] = (QArrayData *)QString::fromAscii_helper("^SW\\.",5);
                    /* try { // try from 00671b5c to 00671b5f has its CatchHandler @ 00672b60 */
  QRegExp::QRegExp((QRegExp *)aQStack_e0,(QVariant *)local_f0,1,0);
                    /* try { // try from 00671b68 to 00671b6b has its CatchHandler @ 00672b58 */
  local_d0[0] = (QArrayData *)QString::fromAscii_helper("V",1);
                    /* try { // try from 00671b7c to 00671b7f has its CatchHandler @ 00672ab4 */
  puVar10 = (undefined8 *)QString::replace((QRegExp *)local_100,aQStack_e0);
  local_1c8 = (QArrayData *)*puVar10;
  if (1 < *(int *)local_1c8 + 1U) {
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1c8,0x10);
      if (bVar5) {
        *(int *)local_1c8 = *(int *)local_1c8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (*(int *)local_d0[0] == 0) {
LAB_00672438:
    QArrayData::deallocate(local_d0[0],2,8);
    QRegExp::~QRegExp((QRegExp *)aQStack_e0);
    iVar8 = *(int *)local_f0[0];
    if (iVar8 != 0) goto LAB_00671bd4;
LAB_00672458:
    QArrayData::deallocate(local_f0[0],2,8);
    iVar8 = *(int *)local_100[0];
    if (iVar8 == 0) goto LAB_00672470;
LAB_00671bfc:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)local_100[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_100[0],0x10);
        if (bVar5) {
          *(int *)local_100[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672470;
    }
  }
  else {
    if (*(int *)local_d0[0] != -1) {
      do {
        iVar8 = *(int *)local_d0[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_d0[0],0x10);
        if (bVar5) {
          *(int *)local_d0[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672438;
    }
    QRegExp::~QRegExp((QRegExp *)aQStack_e0);
    iVar8 = *(int *)local_f0[0];
    if (iVar8 == 0) goto LAB_00672458;
LAB_00671bd4:
    if (iVar8 != -1) {
      do {
        iVar8 = *(int *)local_f0[0];
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_f0[0],0x10);
        if (bVar5) {
          *(int *)local_f0[0] = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 + -1 == 0) goto LAB_00672458;
    }
    iVar8 = *(int *)local_100[0];
    if (iVar8 != 0) goto LAB_00671bfc;
LAB_00672470:
    QArrayData::deallocate(local_100[0],2,8);
  }
                    /* try { // try from 00671c24 to 00671c27 has its CatchHandler @ 00672ae0 */
  local_1b8 = (QArrayData *)QString::fromAscii_helper("4G",2);
  if (*(int *)(local_1c8 + 4) == 0) {
                    /* try { // try from 0067274c to 0067274f has its CatchHandler @ 00672c88 */
    local_1c0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
    local_1c0 = local_1c8;
    if (1 < *(int *)local_1c8 + 1U) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_1c8,0x10);
        if (bVar5) {
          *(int *)local_1c8 = *(int *)local_1c8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
                    /* try { // try from 00671c6c to 00671c6f has its CatchHandler @ 00672a60 */
  FUN_0066d4f8(aQStack_1b0,param_1,&local_1b8);
                    /* try { // try from 00671c80 to 00671c83 has its CatchHandler @ 00672a58 */
  QVariant::QVariant(aQStack_120,aQStack_1b0);
                    /* try { // try from 00671c8c to 00671c9f has its CatchHandler @ 00672a10 */
  FUN_005c0028(pSVar1,aQStack_120);
  local_1a0 = (QArrayData *)QString::fromAscii_helper("BLE1",4);
  if (*(int *)(local_1e8 + 4) == 0) {
                    /* try { // try from 00672724 to 00672727 has its CatchHandler @ 00672cf0 */
    local_1a8 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
    local_1a8 = local_1e8;
    if (1 < *(int *)local_1e8 + 1U) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_1e8,0x10);
        if (bVar5) {
          *(int *)local_1e8 = *(int *)local_1e8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
                    /* try { // try from 00671ce4 to 00671ce7 has its CatchHandler @ 006729f8 */
  FUN_0066d4f8(aQStack_198,param_1);
                    /* try { // try from 00671cf8 to 00671cfb has its CatchHandler @ 00672a08 */
  QVariant::QVariant(aQStack_110,aQStack_198);
                    /* try { // try from 00671d04 to 00671d17 has its CatchHandler @ 00672a00 */
  FUN_005c0028(pSVar1,aQStack_110);
  local_188 = (QArrayData *)QString::fromAscii_helper("BLE2",4);
  if (*(int *)(local_1e0 + 4) == 0) {
                    /* try { // try from 00672710 to 00672713 has its CatchHandler @ 00672870 */
    local_190 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
    local_190 = local_1e0;
    if (1 < *(int *)local_1e0 + 1U) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_1e0,0x10);
        if (bVar5) {
          *(int *)local_1e0 = *(int *)local_1e0 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
                    /* try { // try from 00671d60 to 00671d63 has its CatchHandler @ 00672cd8 */
  FUN_0066d4f8(aQStack_180,param_1);
                    /* try { // try from 00671d6c to 00671d6f has its CatchHandler @ 00672cd0 */
  QVariant::QVariant((QVariant *)local_100,aQStack_180);
                    /* try { // try from 00671d78 to 00671d8b has its CatchHandler @ 00672a18 */
  FUN_005c0028(pSVar1,(QRegExp *)local_100);
  local_170 = (QArrayData *)QString::fromAscii_helper("MCU",3);
  if (*(int *)(local_1f0 + 4) == 0) {
                    /* try { // try from 00672760 to 00672763 has its CatchHandler @ 00672c98 */
    local_178 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
    local_178 = local_1f0;
    if (1 < *(int *)local_1f0 + 1U) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_1f0,0x10);
        if (bVar5) {
          *(int *)local_1f0 = *(int *)local_1f0 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
                    /* try { // try from 00671dd4 to 00671dd7 has its CatchHandler @ 00672a40 */
  FUN_0066d4f8(aQStack_168,param_1);
                    /* try { // try from 00671de0 to 00671de3 has its CatchHandler @ 00672bb4 */
  QVariant::QVariant((QVariant *)local_f0,aQStack_168);
                    /* try { // try from 00671dec to 00671dff has its CatchHandler @ 00672bac */
  FUN_005c0028(pSVar1,(QVariant *)local_f0);
  local_158 = (QArrayData *)QString::fromAscii_helper("SOC",3);
  if (*(int *)(local_1d8 + 4) == 0) {
                    /* try { // try from 00672738 to 0067273b has its CatchHandler @ 00672d00 */
    local_160 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
    local_160 = local_1d8;
    if (1 < *(int *)local_1d8 + 1U) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_1d8,0x10);
        if (bVar5) {
          *(int *)local_1d8 = *(int *)local_1d8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
                    /* try { // try from 00671e44 to 00671e47 has its CatchHandler @ 00672cc8 */
  FUN_0066d4f8(aQStack_150,param_1,&local_158);
                    /* try { // try from 00671e50 to 00671e53 has its CatchHandler @ 00672cc0 */
  QVariant::QVariant((QVariant *)aQStack_e0,aQStack_150);
                    /* try { // try from 00671e5c to 00671e6f has its CatchHandler @ 00672cb8 */
  FUN_005c0028(pSVar1,aQStack_e0);
  local_140 = (QArrayData *)QString::fromAscii_helper("APP",3);
  if (*(int *)(local_1d0 + 4) == 0) {
                    /* try { // try from 00672774 to 00672777 has its CatchHandler @ 00672ca8 */
    local_148 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
    local_148 = local_1d0;
    if (1 < *(int *)local_1d0 + 1U) {
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_1d0,0x10);
        if (bVar5) {
          *(int *)local_1d0 = *(int *)local_1d0 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
                    /* try { // try from 00671eb4 to 00671eb7 has its CatchHandler @ 00672a68 */
  FUN_0066d4f8(aQStack_138,param_1,&local_140);
                    /* try { // try from 00671ec0 to 00671ec3 has its CatchHandler @ 00672b40 */
  QVariant::QVariant((QVariant *)local_d0,aQStack_138);
                    /* try { // try from 00671ecc to 00671ecf has its CatchHandler @ 00672b24 */
  FUN_005c0028(pSVar1,(QVariant *)local_d0);
  QVariant::~QVariant((QVariant *)local_d0);
  FUN_005c06d8(aQStack_138);
  if (*(int *)local_148 == 0) {
LAB_00672650:
    QArrayData::deallocate(local_148,2,8);
  }
  else if (*(int *)local_148 != -1) {
    do {
      iVar8 = *(int *)local_148;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_148,0x10);
      if (bVar5) {
        *(int *)local_148 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672650;
  }
  if (*(int *)local_140 == 0) {
LAB_00672638:
    QArrayData::deallocate(local_140,2,8);
  }
  else if (*(int *)local_140 != -1) {
    do {
      iVar8 = *(int *)local_140;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_140,0x10);
      if (bVar5) {
        *(int *)local_140 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672638;
  }
  QVariant::~QVariant((QVariant *)aQStack_e0);
  FUN_005c06d8(aQStack_150);
  if (*(int *)local_160 == 0) {
LAB_00672620:
    QArrayData::deallocate(local_160,2,8);
  }
  else if (*(int *)local_160 != -1) {
    do {
      iVar8 = *(int *)local_160;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_160,0x10);
      if (bVar5) {
        *(int *)local_160 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672620;
  }
  if (*(int *)local_158 == 0) {
LAB_00672608:
    QArrayData::deallocate(local_158,2,8);
  }
  else if (*(int *)local_158 != -1) {
    do {
      iVar8 = *(int *)local_158;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_158,0x10);
      if (bVar5) {
        *(int *)local_158 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672608;
  }
  QVariant::~QVariant((QVariant *)local_f0);
  FUN_005c06d8(aQStack_168);
  if (*(int *)local_178 == 0) {
LAB_006725f0:
    QArrayData::deallocate(local_178,2,8);
  }
  else if (*(int *)local_178 != -1) {
    do {
      iVar8 = *(int *)local_178;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_178,0x10);
      if (bVar5) {
        *(int *)local_178 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006725f0;
  }
  if (*(int *)local_170 == 0) {
LAB_006725d8:
    QArrayData::deallocate(local_170,2,8);
  }
  else if (*(int *)local_170 != -1) {
    do {
      iVar8 = *(int *)local_170;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_170,0x10);
      if (bVar5) {
        *(int *)local_170 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006725d8;
  }
  QVariant::~QVariant((QVariant *)local_100);
  FUN_005c06d8(aQStack_180);
  if (*(int *)local_190 == 0) {
LAB_006725c0:
    QArrayData::deallocate(local_190,2,8);
  }
  else if (*(int *)local_190 != -1) {
    do {
      iVar8 = *(int *)local_190;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_190,0x10);
      if (bVar5) {
        *(int *)local_190 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006725c0;
  }
  if (*(int *)local_188 == 0) {
LAB_006725a8:
    QArrayData::deallocate(local_188,2,8);
  }
  else if (*(int *)local_188 != -1) {
    do {
      iVar8 = *(int *)local_188;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_188,0x10);
      if (bVar5) {
        *(int *)local_188 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006725a8;
  }
  QVariant::~QVariant(aQStack_110);
  FUN_005c06d8(aQStack_198);
  if (*(int *)local_1a8 == 0) {
LAB_00672590:
    QArrayData::deallocate(local_1a8,2,8);
  }
  else if (*(int *)local_1a8 != -1) {
    do {
      iVar8 = *(int *)local_1a8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1a8,0x10);
      if (bVar5) {
        *(int *)local_1a8 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672590;
  }
  if (*(int *)local_1a0 == 0) {
LAB_00672578:
    QArrayData::deallocate(local_1a0,2,8);
  }
  else if (*(int *)local_1a0 != -1) {
    do {
      iVar8 = *(int *)local_1a0;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1a0,0x10);
      if (bVar5) {
        *(int *)local_1a0 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672578;
  }
  QVariant::~QVariant(aQStack_120);
  FUN_005c06d8(aQStack_1b0);
  if (*(int *)local_1c0 == 0) {
LAB_00672560:
    QArrayData::deallocate(local_1c0,2,8);
  }
  else if (*(int *)local_1c0 != -1) {
    do {
      iVar8 = *(int *)local_1c0;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1c0,0x10);
      if (bVar5) {
        *(int *)local_1c0 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672560;
  }
  if (*(int *)local_1b8 == 0) {
LAB_00672548:
    QArrayData::deallocate(local_1b8,2,8);
  }
  else if (*(int *)local_1b8 != -1) {
    do {
      iVar8 = *(int *)local_1b8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1b8,0x10);
      if (bVar5) {
        *(int *)local_1b8 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672548;
  }
                    /* try { // try from 00672114 to 00672117 has its CatchHandler @ 00672ae0 */
  SystemVcdmPage::systemVcdmUpdated(param_1);
  if (*(int *)local_1c8 == 0) {
LAB_00672530:
    QArrayData::deallocate(local_1c8,2,8);
  }
  else if (*(int *)local_1c8 != -1) {
    do {
      iVar8 = *(int *)local_1c8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1c8,0x10);
      if (bVar5) {
        *(int *)local_1c8 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672530;
  }
  if (*(int *)local_1d0 == 0) {
LAB_00672518:
    QArrayData::deallocate(local_1d0,2,8);
  }
  else if (*(int *)local_1d0 != -1) {
    do {
      iVar8 = *(int *)local_1d0;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1d0,0x10);
      if (bVar5) {
        *(int *)local_1d0 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_00672518;
  }
  if (*(int *)local_1d8 == 0) {
LAB_006723d8:
    QArrayData::deallocate(local_1d8,2,8);
  }
  else if (*(int *)local_1d8 != -1) {
    do {
      iVar8 = *(int *)local_1d8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1d8,0x10);
      if (bVar5) {
        *(int *)local_1d8 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006723d8;
  }
  if (*(int *)local_1e0 == 0) {
LAB_006723c0:
    QArrayData::deallocate(local_1e0,2,8);
  }
  else if (*(int *)local_1e0 != -1) {
    do {
      iVar8 = *(int *)local_1e0;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1e0,0x10);
      if (bVar5) {
        *(int *)local_1e0 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006723c0;
  }
  if (*(int *)local_1e8 == 0) {
LAB_006723a8:
    QArrayData::deallocate(local_1e8,2,8);
  }
  else if (*(int *)local_1e8 != -1) {
    do {
      iVar8 = *(int *)local_1e8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1e8,0x10);
      if (bVar5) {
        *(int *)local_1e8 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 == 0) goto LAB_006723a8;
  }
  if (*(int *)local_1f0 != 0) {
    if (*(int *)local_1f0 == -1) goto LAB_00672208;
    do {
      iVar8 = *(int *)local_1f0;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_1f0,0x10);
      if (bVar5) {
        *(int *)local_1f0 = iVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar8 + -1 != 0) goto LAB_00672208;
  }
  QArrayData::deallocate(local_1f0,2,8);
LAB_00672208:
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
  if (local_40 != acStack_30) {
    operator_delete(local_40);
  }
  if (local_60 != acStack_50) {
    operator_delete(local_60);
  }
  if (local_80 != acStack_70) {
    operator_delete(local_80);
  }
  if (local_a0 != acStack_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != acStack_b0) {
    operator_delete(local_c0);
  }
  if (local_128 != (long *)0x0) {
    plVar2 = local_128 + 1;
    do {
      lVar6 = *plVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar5) {
        *(int *)plVar2 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_128 + 0x10))(local_128);
      piVar3 = (int *)((long)local_128 + 0xc);
      do {
        iVar8 = *piVar3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar5) {
          *piVar3 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 == 1) {
        (**(code **)(*local_128 + 0x18))(local_128);
      }
    }
  }
  return;
}

