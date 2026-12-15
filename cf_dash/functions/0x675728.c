// 功能：功能未能确认；可见对 QString::fromAscii_helper、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00675728
// address: 0x675728
// body: available
// range: 0x675728-0x676c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00675728(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  QArrayData *pQVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  QVariant *pQVar12;
  undefined1 uStack0000000000000000;
  undefined8 *local_150;
  QMap aQStack_148 [8];
  QMap aQStack_140 [8];
  QMap aQStack_138 [8];
  QMap aQStack_130 [8];
  QMap aQStack_128 [8];
  QMap aQStack_120 [8];
  QMap aQStack_118 [8];
  QMap aQStack_110 [8];
  QMap aQStack_108 [8];
  QMap aQStack_100 [8];
  QMap aQStack_f8 [8];
  QVariant aQStack_f0 [16];
  QVariant aQStack_e0 [16];
  QVariant aQStack_d0 [16];
  QVariant aQStack_c0 [16];
  QVariant aQStack_b0 [16];
  QVariant aQStack_a0 [16];
  QVariant aQStack_90 [16];
  undefined8 *local_80 [2];
  undefined8 local_70 [2];
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28 [5];
  
  local_150 = &QListData::shared_null;
                    /* try { // try from 00675760 to 00675763 has its CatchHandler @ 0067703c */
  local_70[0] = QString::fromAscii_helper(&DAT_006e7268,0xc);
                    /* try { // try from 0067577c to 0067577f has its CatchHandler @ 00677030 */
  QVariant::QVariant((QVariant *)&local_60,&LAB_006e7218);
                    /* try { // try from 00675788 to 006757ef has its CatchHandler @ 00676e00 */
  local_50 = QString::fromAscii_helper(&LAB_006e7218,6);
  local_48 = QString::fromAscii_helper("1",1);
  local_40 = QString::fromAscii_helper("2",1);
  local_38 = QString::fromAscii_helper("3",1);
  local_30 = QString::fromAscii_helper("4",1);
  local_28[0] = QString::fromAscii_helper("5",1);
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 6) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00676be4 to 00676be7 has its CatchHandler @ 00676e9c */
      QListData::realloc((int)local_80);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 006768d0 to 0067691f has its CatchHandler @ 00676e9c */
      piVar9 = (int *)QListData::detach((int)local_80);
      iVar6 = *(int *)((long)local_80[0] + 0xc);
      for (puVar8 = local_80[0] + (long)*(int *)(local_80[0] + 1) + 2;
          puVar8 != local_80[0] + (long)iVar6 + 2; puVar8 = puVar8 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar8 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 == 0) {
LAB_00676918:
        FUN_00673668();
      }
      else if (*piVar9 != -1) {
        do {
          iVar6 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00676918;
      }
    }
  }
  lVar11 = 0;
  do {
                    /* try { // try from 00675820 to 00675823 has its CatchHandler @ 00676e9c */
    FUN_005eab20((QVariant *)local_80,(QVariant *)&local_50 + lVar11);
    lVar11 = lVar11 + 8;
  } while (lVar11 != 0x30);
                    /* try { // try from 00675850 to 00675853 has its CatchHandler @ 00676e68 */
  FUN_006752a8(aQStack_148,param_1,(QString *)local_70,(QVariant *)&local_60,(QVariant *)local_80);
  puVar8 = local_28;
  FUN_005b74c8((QVariant *)local_80);
  do {
    while( true ) {
      pQVar7 = (QArrayData *)*puVar8;
      if (*(int *)pQVar7 != 0) break;
      QArrayData::deallocate(pQVar7,2,8);
LAB_006758a8:
      puVar8 = puVar8 + -1;
      if (puVar8 == &local_58) goto LAB_006758b4;
    }
    if (*(int *)pQVar7 != -1) {
      do {
        iVar6 = *(int *)pQVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar5) {
          *(int *)pQVar7 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 + -1 == 0) {
        QArrayData::deallocate((QArrayData *)*puVar8,2,8);
        goto LAB_006758a8;
      }
    }
    puVar8 = puVar8 + -1;
  } while (puVar8 != &local_58);
LAB_006758b4:
  QVariant::~QVariant((QVariant *)&local_60);
  QString::~QString((QString *)local_70);
                    /* try { // try from 006758cc to 006758cf has its CatchHandler @ 00676ea8 */
  QVariant::QVariant((QVariant *)&local_60,0);
                    /* try { // try from 006758dc to 006758df has its CatchHandler @ 00676eec */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 006758ec to 006758ef has its CatchHandler @ 00676eb4 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_148,(QString *)local_70);
  local_50 = *puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58 = CONCAT44(local_58._4_4_,(undefined4)local_48);
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00675964 to 00675967 has its CatchHandler @ 00676ea8 */
  local_70[0] = QString::fromAscii_helper(&DAT_006e7298,0xc);
                    /* try { // try from 00675978 to 0067597b has its CatchHandler @ 00676e38 */
  QVariant::QVariant((QVariant *)&local_60,&DAT_006e7220);
                    /* try { // try from 00675984 to 006759af has its CatchHandler @ 00676e30 */
  local_50 = QString::fromAscii_helper(&DAT_006e7220,7);
  local_48 = QString::fromAscii_helper(&DAT_006e72a8,7);
  local_40 = QString::fromAscii_helper(&DAT_006e72b0,7);
  local_80[0] = &QListData::shared_null;
  iVar6 = (int)(QVariant *)local_80;
  if (QListData::shared_null._4_4_ < 3) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00676bf4 to 00676bf7 has its CatchHandler @ 00676e28 */
      QListData::realloc(iVar6);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00676994 to 006769e3 has its CatchHandler @ 00676e28 */
      piVar9 = (int *)QListData::detach(iVar6);
      iVar2 = *(int *)((long)local_80[0] + 0xc);
      for (puVar8 = local_80[0] + (long)*(int *)(local_80[0] + 1) + 2;
          puVar8 != local_80[0] + (long)iVar2 + 2; puVar8 = puVar8 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar8 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 == 0) {
LAB_006769e0:
        FUN_00673668();
      }
      else if (*piVar9 != -1) {
        do {
          iVar2 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) goto LAB_006769e0;
      }
    }
  }
                    /* try { // try from 006759d0 to 006759eb has its CatchHandler @ 00676e28 */
  FUN_005eab20((QVariant *)local_80,(QVariant *)&local_50);
  FUN_005eab20((QVariant *)local_80,&local_48);
  FUN_005eab20((QVariant *)local_80,&local_40);
                    /* try { // try from 00675a08 to 00675a0b has its CatchHandler @ 00676c8c */
  FUN_006752a8(aQStack_140,param_1,(QString *)local_70,(QVariant *)&local_60,(QVariant *)local_80);
  puVar8 = &local_40;
  FUN_005b74c8((QVariant *)local_80);
  do {
    pQVar7 = (QArrayData *)*puVar8;
    if (*(int *)pQVar7 == 0) {
LAB_006767b0:
      QArrayData::deallocate(pQVar7,2,8);
    }
    else if (*(int *)pQVar7 != -1) {
      do {
        iVar2 = *(int *)pQVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar5) {
          *(int *)pQVar7 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) {
        pQVar7 = (QArrayData *)*puVar8;
        goto LAB_006767b0;
      }
    }
    puVar8 = puVar8 + -1;
  } while (&local_58 != puVar8);
  QVariant::~QVariant((QVariant *)&local_60);
  QString::~QString((QString *)local_70);
                    /* try { // try from 00675a68 to 00675a6b has its CatchHandler @ 00676df4 */
  QVariant::QVariant((QVariant *)&local_60,1);
                    /* try { // try from 00675a74 to 00675a77 has its CatchHandler @ 00676ddc */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 00675a84 to 00675a87 has its CatchHandler @ 00676e54 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_140,(QString *)local_70);
  local_50 = *puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58 = CONCAT44(local_58._4_4_,(undefined4)local_48);
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00675afc to 00675aff has its CatchHandler @ 00676df4 */
  local_70[0] = QString::fromAscii_helper(&DAT_006e72b8,0xf);
                    /* try { // try from 00675b10 to 00675b13 has its CatchHandler @ 00676e40 */
  QVariant::QVariant((QVariant *)&local_60,&DAT_006e3d08);
                    /* try { // try from 00675b1c to 00675bd3 has its CatchHandler @ 00676ed8 */
  local_50 = QString::fromAscii_helper(&DAT_006e3d08,9);
  local_48 = QString::fromAscii_helper(&DAT_006e3d30,7);
  local_40 = QString::fromAscii_helper(&DAT_006e3d38,7);
  local_38 = QString::fromAscii_helper(&DAT_006e3db0,0x18);
  local_30 = QString::fromAscii_helper(&DAT_006e3dd0,0xc);
  local_28[0] = QString::fromAscii_helper(&DAT_006dbde8,0x12);
  local_28[1] = QString::fromAscii_helper(&DAT_006dbd90,0x12);
  local_28[2] = QString::fromAscii_helper(&DAT_006e3de0,0x18);
  local_28[3] = QString::fromAscii_helper(&DAT_006e3e70,0xf);
  local_28[4] = QString::fromAscii_helper(&DAT_006e3e80,0x18);
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 10) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00676c04 to 00676c07 has its CatchHandler @ 00677028 */
      QListData::realloc(iVar6);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 006767f4 to 00676843 has its CatchHandler @ 00677028 */
      piVar9 = (int *)QListData::detach(iVar6);
      iVar2 = *(int *)((long)local_80[0] + 0xc);
      for (puVar8 = local_80[0] + (long)*(int *)(local_80[0] + 1) + 2;
          puVar8 != local_80[0] + (long)iVar2 + 2; puVar8 = puVar8 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar8 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 == 0) {
LAB_00676840:
        FUN_00673668();
      }
      else if (*piVar9 != -1) {
        do {
          iVar2 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) goto LAB_00676840;
      }
    }
  }
  pQVar12 = (QVariant *)&local_50;
  do {
                    /* try { // try from 00675bf8 to 00675bfb has its CatchHandler @ 00677028 */
    FUN_005eab20((QVariant *)local_80,pQVar12);
    pQVar12 = pQVar12 + 8;
  } while (pQVar12 != (QVariant *)&uStack0000000000000000);
                    /* try { // try from 00675c28 to 00675c2b has its CatchHandler @ 00676ffc */
  FUN_006752a8(aQStack_138,param_1,(QString *)local_70,(QVariant *)&local_60,(QVariant *)local_80);
  puVar8 = local_28 + 4;
  FUN_005b74c8((QVariant *)local_80);
  do {
    while( true ) {
      pQVar7 = (QArrayData *)*puVar8;
      if (*(int *)pQVar7 != 0) break;
      QArrayData::deallocate(pQVar7,2,8);
LAB_00675c7c:
      puVar8 = puVar8 + -1;
      if (puVar8 == &local_58) goto LAB_00675c88;
    }
    if (*(int *)pQVar7 != -1) {
      do {
        iVar2 = *(int *)pQVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar5) {
          *(int *)pQVar7 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 == 0) {
        QArrayData::deallocate((QArrayData *)*puVar8,2,8);
        goto LAB_00675c7c;
      }
    }
    puVar8 = puVar8 + -1;
  } while (puVar8 != &local_58);
LAB_00675c88:
  QVariant::~QVariant((QVariant *)&local_60);
  QString::~QString((QString *)local_70);
                    /* try { // try from 00675ca0 to 00675ca3 has its CatchHandler @ 00676ff0 */
  QVariant::QVariant((QVariant *)&local_60,2);
                    /* try { // try from 00675cac to 00675caf has its CatchHandler @ 00676fe8 */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 00675cbc to 00675cbf has its CatchHandler @ 00676fc4 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_138,(QString *)local_70);
  local_50 = *puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58._0_4_ = (undefined4)local_48;
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00675d34 to 00675d37 has its CatchHandler @ 00676ff0 */
  local_70[0] = QString::fromAscii_helper(&DAT_006e72c8,6);
                    /* try { // try from 00675d48 to 00675d4b has its CatchHandler @ 00676fbc */
  QVariant::QVariant((QVariant *)&local_50,"");
  local_60 = &QListData::shared_null;
                    /* try { // try from 00675d74 to 00675d77 has its CatchHandler @ 00676f94 */
  FUN_006752a8(aQStack_130,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)&local_60);
  FUN_005b74c8((QVariant *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 00675d98 to 00675d9b has its CatchHandler @ 00676f88 */
  QVariant::QVariant((QVariant *)&local_60,3);
                    /* try { // try from 00675da4 to 00675da7 has its CatchHandler @ 00676f80 */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 00675db4 to 00675db7 has its CatchHandler @ 00676f5c */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_130,(QString *)local_70);
  local_50 = *puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58 = CONCAT44(local_58._4_4_,(undefined4)local_48);
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00675e2c to 00675e2f has its CatchHandler @ 00676f88 */
  local_70[0] = QString::fromAscii_helper(&DAT_006e72d0,0xc);
                    /* try { // try from 00675e40 to 00675e43 has its CatchHandler @ 00676f54 */
  QVariant::QVariant((QVariant *)&local_50,&LAB_006e7228);
                    /* try { // try from 00675e4c to 00675e63 has its CatchHandler @ 00676f4c */
  local_60 = (undefined8 *)QString::fromAscii_helper(&LAB_006e7228,6);
  local_58 = QString::fromAscii_helper(&DAT_006e7230,6);
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc(iVar6);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00676b14 to 00676bbf has its CatchHandler @ 00676efc */
      piVar9 = (int *)QListData::detach(iVar6);
      iVar2 = *(int *)((long)local_80[0] + 0xc);
      for (puVar8 = local_80[0] + (long)*(int *)(local_80[0] + 1) + 2;
          puVar8 != local_80[0] + (long)iVar2 + 2; puVar8 = puVar8 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar8 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 == 0) {
LAB_00676b60:
        FUN_00673668();
      }
      else if (*piVar9 != -1) {
        do {
          iVar2 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) goto LAB_00676b60;
      }
    }
  }
                    /* try { // try from 00675e84 to 00675e93 has its CatchHandler @ 00676efc */
  FUN_005eab20((QVariant *)local_80,(QVariant *)&local_60);
  FUN_005eab20((QVariant *)local_80,&local_58);
                    /* try { // try from 00675eb4 to 00675eb7 has its CatchHandler @ 00676f38 */
  FUN_006752a8(aQStack_128,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)local_80);
  FUN_005b74c8((QVariant *)local_80);
  QString::~QString((QString *)&local_58);
  QString::~QString((QString *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 00675ee8 to 00675eeb has its CatchHandler @ 00676f2c */
  QVariant::QVariant((QVariant *)&local_60,5);
                    /* try { // try from 00675ef4 to 00675ef7 has its CatchHandler @ 00676dc4 */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 00675f04 to 00675f07 has its CatchHandler @ 00676da0 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_128,(QString *)local_70);
  local_50 = *puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58._0_4_ = (undefined4)local_48;
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00675f78 to 00675f7b has its CatchHandler @ 00676f2c */
  local_70[0] = QString::fromAscii_helper(&DAT_006e72e0,6);
                    /* try { // try from 00675f8c to 00675f8f has its CatchHandler @ 00676d98 */
  QVariant::QVariant((QVariant *)&local_50,&DAT_006e6828);
  local_60 = &QListData::shared_null;
                    /* try { // try from 00675fb8 to 00675fbb has its CatchHandler @ 00676d70 */
  FUN_006752a8(aQStack_120,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)&local_60);
  FUN_005b74c8((QVariant *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 00675fdc to 00675fdf has its CatchHandler @ 00676d64 */
  QVariant::QVariant((QVariant *)&local_60,6);
                    /* try { // try from 00675fe8 to 00675feb has its CatchHandler @ 00676d5c */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 00675ff8 to 00675ffb has its CatchHandler @ 00676d38 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_120,(QString *)local_70);
  uVar3 = *(undefined4 *)(puVar8 + 1);
  local_50 = *puVar8;
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58._0_4_ = (undefined4)local_48;
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00676070 to 00676073 has its CatchHandler @ 00676d64 */
  local_70[0] = QString::fromAscii_helper(&LAB_006e72e8,6);
                    /* try { // try from 00676080 to 00676083 has its CatchHandler @ 00676d30 */
  QVariant::QVariant((QVariant *)&local_50,"");
  local_60 = &QListData::shared_null;
                    /* try { // try from 006760ac to 006760af has its CatchHandler @ 00676d08 */
  FUN_006752a8(aQStack_118,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)&local_60);
  FUN_005b74c8((QVariant *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 006760d0 to 006760d3 has its CatchHandler @ 00676cfc */
  QVariant::QVariant((QVariant *)&local_60,7);
                    /* try { // try from 006760dc to 006760df has its CatchHandler @ 00676cf4 */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 006760ec to 006760ef has its CatchHandler @ 00676cd0 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_118,(QString *)local_70);
  local_50 = *puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58 = CONCAT44(local_58._4_4_,(undefined4)local_48);
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00676160 to 00676163 has its CatchHandler @ 00676cfc */
  local_70[0] = QString::fromAscii_helper(&DAT_006e72f0,0xb);
                    /* try { // try from 00676170 to 00676173 has its CatchHandler @ 00676dd4 */
  QVariant::QVariant((QVariant *)&local_50,&LAB_006e7228);
                    /* try { // try from 0067617c to 00676193 has its CatchHandler @ 00676dcc */
  local_60 = (undefined8 *)QString::fromAscii_helper(&LAB_006e7228,6);
  local_58 = QString::fromAscii_helper(&DAT_006e7230,6);
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00676bcc to 00676bcf has its CatchHandler @ 00676ef4 */
      QListData::realloc(iVar6);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00676a54 to 00676aa3 has its CatchHandler @ 00676ef4 */
      piVar9 = (int *)QListData::detach(iVar6);
      iVar6 = *(int *)((long)local_80[0] + 0xc);
      for (puVar8 = local_80[0] + (long)*(int *)(local_80[0] + 1) + 2;
          puVar8 != local_80[0] + (long)iVar6 + 2; puVar8 = puVar8 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar8 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 != 0) {
        if (*piVar9 == -1) goto LAB_006761ac;
        do {
          iVar6 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 != 0) goto LAB_006761ac;
      }
      FUN_00673668();
    }
  }
LAB_006761ac:
                    /* try { // try from 006761b4 to 006761c3 has its CatchHandler @ 00676ef4 */
  FUN_005eab20((QVariant *)local_80,(QVariant *)&local_60);
  FUN_005eab20((QVariant *)local_80,&local_58);
                    /* try { // try from 006761e4 to 006761e7 has its CatchHandler @ 00676c0c */
  FUN_006752a8(aQStack_110,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)local_80);
  FUN_005b74c8((QVariant *)local_80);
  QString::~QString((QString *)&local_58);
  QString::~QString((QString *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 00676218 to 0067621b has its CatchHandler @ 00677284 */
  QVariant::QVariant((QVariant *)&local_60,8);
                    /* try { // try from 00676224 to 00676227 has its CatchHandler @ 0067727c */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 00676238 to 0067623b has its CatchHandler @ 00677258 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_110,(QString *)local_70);
  uVar3 = *(undefined4 *)(puVar8 + 1);
  local_50 = *puVar8;
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58._0_4_ = (undefined4)local_48;
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 006762b0 to 006762b3 has its CatchHandler @ 00677284 */
  local_70[0] = QString::fromAscii_helper(&DAT_006e7300,0xc);
                    /* try { // try from 006762c0 to 006762c3 has its CatchHandler @ 00677250 */
  QVariant::QVariant((QVariant *)&local_50,"");
  local_60 = &QListData::shared_null;
                    /* try { // try from 006762e4 to 006762e7 has its CatchHandler @ 00677228 */
  FUN_006752a8(aQStack_108,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)&local_60);
  FUN_005b74c8((QVariant *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 00676308 to 0067630b has its CatchHandler @ 0067721c */
  QVariant::QVariant((QVariant *)&local_60,9);
                    /* try { // try from 00676314 to 00676317 has its CatchHandler @ 00677214 */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 00676324 to 00676327 has its CatchHandler @ 006771f0 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_108,(QString *)local_70);
  local_50 = *puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58._0_4_ = (undefined4)local_48;
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00676398 to 0067639b has its CatchHandler @ 0067721c */
  local_70[0] = QString::fromAscii_helper(&DAT_006e7310,0xc);
                    /* try { // try from 006763a8 to 006763ab has its CatchHandler @ 006771e8 */
  QVariant::QVariant((QVariant *)&local_50,"");
  local_60 = &QListData::shared_null;
                    /* try { // try from 006763cc to 006763cf has its CatchHandler @ 006771c0 */
  FUN_006752a8(aQStack_100,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)&local_60);
  FUN_005b74c8((QVariant *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 006763f0 to 006763f3 has its CatchHandler @ 006771b4 */
  QVariant::QVariant((QVariant *)&local_60,10);
                    /* try { // try from 006763fc to 006763ff has its CatchHandler @ 006771ac */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 0067640c to 0067640f has its CatchHandler @ 00677188 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_100,(QString *)local_70);
  uVar3 = *(undefined4 *)(puVar8 + 1);
  local_50 = *puVar8;
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58._0_4_ = (undefined4)local_48;
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00676484 to 00676487 has its CatchHandler @ 006771b4 */
  local_70[0] = QString::fromAscii_helper(&DAT_006e7320,0x12);
                    /* try { // try from 00676494 to 00676497 has its CatchHandler @ 00677180 */
  QVariant::QVariant((QVariant *)&local_50,"");
  local_60 = &QListData::shared_null;
                    /* try { // try from 006764b8 to 006764bb has its CatchHandler @ 00677158 */
  FUN_006752a8(aQStack_f8,param_1,(QString *)local_70,(QVariant *)&local_50,(QVariant *)&local_60);
  FUN_005b74c8((QVariant *)&local_60);
  QVariant::~QVariant((QVariant *)&local_50);
  QString::~QString((QString *)local_70);
                    /* try { // try from 006764e0 to 006764e3 has its CatchHandler @ 00677150 */
  QVariant::QVariant((QVariant *)&local_60,0xb);
                    /* try { // try from 006764ec to 006764ef has its CatchHandler @ 00677148 */
  local_70[0] = QString::fromAscii_helper("type",4);
                    /* try { // try from 006764fc to 006764ff has its CatchHandler @ 00677124 */
  puVar8 = (undefined8 *)FUN_0060d628(aQStack_f8,(QString *)local_70);
  uVar3 = *(undefined4 *)(puVar8 + 1);
  local_50 = *puVar8;
  *puVar8 = local_60;
  *(undefined4 *)(puVar8 + 1) = (undefined4)local_58;
  local_48 = CONCAT44(local_48._4_4_,uVar3) & 0xffffffff3fffffff;
  local_48._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_48);
  local_58 = CONCAT44(local_58._4_4_,(undefined4)local_48);
  local_60 = (undefined8 *)local_50;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_60);
                    /* try { // try from 00676578 to 0067657b has its CatchHandler @ 00677150 */
  QVariant::QVariant(aQStack_f0,aQStack_148);
                    /* try { // try from 0067658c to 006765a3 has its CatchHandler @ 0067711c */
  FUN_005c0028(&local_150,aQStack_f0);
  QVariant::QVariant(aQStack_e0,aQStack_140);
                    /* try { // try from 006765b0 to 006765c7 has its CatchHandler @ 00677114 */
  FUN_005c0028(&local_150,aQStack_e0);
  QVariant::QVariant(aQStack_d0,aQStack_138);
                    /* try { // try from 006765d4 to 006765eb has its CatchHandler @ 0067710c */
  FUN_005c0028(&local_150,aQStack_d0);
  QVariant::QVariant(aQStack_c0,aQStack_130);
                    /* try { // try from 006765f8 to 0067660f has its CatchHandler @ 00677104 */
  FUN_005c0028(&local_150,aQStack_c0);
  QVariant::QVariant(aQStack_b0,aQStack_128);
                    /* try { // try from 0067661c to 00676633 has its CatchHandler @ 006770fc */
  FUN_005c0028(&local_150,aQStack_b0);
  QVariant::QVariant(aQStack_a0,aQStack_120);
                    /* try { // try from 00676640 to 00676653 has its CatchHandler @ 006770f4 */
  FUN_005c0028(&local_150,aQStack_a0);
  QVariant::QVariant(aQStack_90,aQStack_118);
                    /* try { // try from 0067665c to 0067666b has its CatchHandler @ 006770ec */
  FUN_005c0028(&local_150,aQStack_90);
  QVariant::QVariant((QVariant *)local_80,aQStack_110);
                    /* try { // try from 00676674 to 00676683 has its CatchHandler @ 006770e4 */
  FUN_005c0028(&local_150,(QVariant *)local_80);
  QVariant::QVariant((QVariant *)local_70,aQStack_108);
                    /* try { // try from 0067668c to 0067669b has its CatchHandler @ 006770dc */
  FUN_005c0028(&local_150,(QString *)local_70);
  QVariant::QVariant((QVariant *)&local_60,aQStack_100);
                    /* try { // try from 006766a4 to 006766b3 has its CatchHandler @ 006770d4 */
  FUN_005c0028(&local_150,(QVariant *)&local_60);
  QVariant::QVariant((QVariant *)&local_50,aQStack_f8);
                    /* try { // try from 006766bc to 006766bf has its CatchHandler @ 00677050 */
  FUN_005c0028(&local_150,(QVariant *)&local_50);
  QVariant::~QVariant((QVariant *)&local_50);
  QVariant::~QVariant((QVariant *)&local_60);
  QVariant::~QVariant((QVariant *)local_70);
  QVariant::~QVariant((QVariant *)local_80);
  QVariant::~QVariant(aQStack_90);
  QVariant::~QVariant(aQStack_a0);
  QVariant::~QVariant(aQStack_b0);
  QVariant::~QVariant(aQStack_c0);
  QVariant::~QVariant(aQStack_d0);
  QVariant::~QVariant(aQStack_e0);
  QVariant::~QVariant(aQStack_f0);
                    /* try { // try from 00676720 to 00676723 has its CatchHandler @ 00677150 */
  FUN_0068ade8(param_1,&local_150);
  FUN_005c06d8(aQStack_f8);
  FUN_005c06d8(aQStack_100);
  FUN_005c06d8(aQStack_108);
  FUN_005c06d8(aQStack_110);
  FUN_005c06d8(aQStack_118);
  FUN_005c06d8(aQStack_120);
  FUN_005c06d8(aQStack_128);
  FUN_005c06d8(aQStack_130);
  FUN_005c06d8(aQStack_138);
  FUN_005c06d8(aQStack_140);
  FUN_005c06d8(aQStack_148);
  FUN_005bfc08(&local_150);
  return;
}

