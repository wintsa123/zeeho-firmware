// 功能：功能未能确认；可见对 QObject::QObject、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00643350
// address: 0x643350
// body: available
// range: 0x643350-0x643dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00643a64) */
/* WARNING: Removing unreachable block (ram,0x00643a74) */
/* WARNING: Removing unreachable block (ram,0x00643b34) */
/* WARNING: Removing unreachable block (ram,0x00643b44) */
/* WARNING: Removing unreachable block (ram,0x00643a14) */
/* WARNING: Removing unreachable block (ram,0x00643c04) */
/* WARNING: Removing unreachable block (ram,0x00643a24) */
/* WARNING: Removing unreachable block (ram,0x00643a54) */
/* WARNING: Removing unreachable block (ram,0x006439e4) */
/* WARNING: Removing unreachable block (ram,0x006439f4) */
/* WARNING: Removing unreachable block (ram,0x006439a0) */
/* WARNING: Removing unreachable block (ram,0x006439b0) */
/* WARNING: Removing unreachable block (ram,0x00643b7c) */
/* WARNING: Removing unreachable block (ram,0x00643b8c) */
/* WARNING: Removing unreachable block (ram,0x00643af0) */
/* WARNING: Removing unreachable block (ram,0x00643b00) */
/* WARNING: Removing unreachable block (ram,0x00643aa8) */
/* WARNING: Removing unreachable block (ram,0x00643ab8) */

void FUN_00643350(QObject *param_1,QObject *param_2)

{
  QString *pQVar1;
  QObject *pQVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  undefined8 uVar7;
  uint *puVar8;
  long lVar9;
  QArrayData *pQVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  code *pcVar14;
  long lVar15;
  long **pplVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  undefined8 local_68;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40 [2];
  undefined8 local_30;
  QVariant aQStack_28 [16];
  long *local_18;
  QVariant aQStack_10 [16];
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01008418;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x69] = (QObject)0x0;
                    /* try { // try from 006433a0 to 006433a3 has its CatchHandler @ 00643ee0 */
  uVar7 = QString::fromAscii_helper("CUSTOM1",7);
  *(undefined8 *)(param_1 + 0x70) = uVar7;
                    /* try { // try from 006433b4 to 006433b7 has its CatchHandler @ 00643dac */
  uVar7 = QString::fromAscii_helper("CUSTOM2",7);
  *(undefined8 *)(param_1 + 0x78) = uVar7;
  param_1[0x80] = (QObject)0x0;
  pQVar1 = (QString *)(param_1 + 0x130);
  param_1[0x81] = (QObject)0x0;
  param_1[0x82] = (QObject)0x0;
  param_1[0x83] = (QObject)0x0;
  param_1[0x84] = (QObject)0x0;
  param_1[0x85] = (QObject)0x0;
  param_1[0x86] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x87) = 0;
  param_1[0x8f] = (QObject)0x0;
  param_1[0x90] = (QObject)0x0;
  param_1[0x91] = (QObject)0x0;
  param_1[0x92] = (QObject)0x0;
  param_1[0x93] = (QObject)0x0;
  param_1[0x94] = (QObject)0x0;
  param_1[0x95] = (QObject)0x0;
  param_1[0x96] = (QObject)0x0;
  param_1[0x97] = (QObject)0x0;
  param_1[0x98] = (QObject)0x0;
  param_1[0x99] = (QObject)0x0;
  param_1[0x9a] = (QObject)0x0;
  param_1[0x9b] = (QObject)0x0;
  param_1[0x9c] = (QObject)0x0;
  param_1[0x9d] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  param_1[0xa8] = (QObject)0x1;
  *(undefined4 *)(param_1 + 0xac) = 0;
  param_1[0xb0] = (QObject)0x0;
  param_1[0xb1] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0xb4) = 0x100000000;
  *(undefined8 *)(param_1 + 0xbc) = 1;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 0xf3) = 0x100000000;
  *(undefined8 *)(param_1 + 0xcc) = 0;
  param_1[0xd4] = (QObject)0x0;
  param_1[0xd5] = (QObject)0x1;
  param_1[0xd6] = (QObject)0x1;
  *(undefined4 *)(param_1 + 0xd7) = 0;
  *(undefined2 *)(param_1 + 0xdb) = 0;
  param_1[0xdd] = (QObject)0x0;
  param_1[0xde] = (QObject)0x0;
  param_1[0xdf] = (QObject)0x0;
  param_1[0xe0] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0xe1) = 0;
  *(undefined2 *)(param_1 + 0xe9) = 0;
  param_1[0xeb] = (QObject)0x0;
  *(undefined2 *)(param_1 + 0xec) = 0;
  param_1[0xee] = (QObject)0x0;
  param_1[0xef] = (QObject)0x0;
  param_1[0xf0] = (QObject)0x0;
  param_1[0xf1] = (QObject)0x0;
  param_1[0xf2] = (QObject)0x0;
  param_1[0xfb] = (QObject)0x0;
  param_1[0xfc] = (QObject)0x0;
  param_1[0xfd] = (QObject)0x0;
  param_1[0xfe] = (QObject)0x0;
  param_1[0xff] = (QObject)0x0;
  param_1[0x100] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x101) = 0;
  param_1[0x109] = (QObject)0x0;
  param_1[0x10a] = (QObject)0x0;
  param_1[0x10b] = (QObject)0x0;
  *(undefined2 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x10e) = 0x100;
  param_1[0x112] = (QObject)0x0;
  param_1[0x113] = (QObject)0x0;
  param_1[0x11c] = (QObject)0x0;
  param_1[0x11d] = (QObject)0x0;
  param_1[0x11e] = (QObject)0x0;
  param_1[0x11f] = (QObject)0x0;
  param_1[0x120] = (QObject)0x0;
  param_1[0x121] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x128) = &QListData::shared_null;
                    /* try { // try from 00643514 to 00643517 has its CatchHandler @ 00643eec */
  uVar7 = QString::fromAscii_helper("--",2);
  *(undefined8 *)(param_1 + 0x130) = uVar7;
  pQVar2 = param_1 + 0x138;
                    /* try { // try from 00643530 to 00643533 has its CatchHandler @ 00643ed8 */
  local_48 = QString::fromAscii_helper("usedPercent",0xb);
                    /* try { // try from 00643544 to 00643547 has its CatchHandler @ 00643f04 */
  QVariant::QVariant((QVariant *)local_40,pQVar1);
                    /* try { // try from 00643554 to 00643557 has its CatchHandler @ 00643ed8 */
  local_30 = QString::fromAscii_helper("usedMemSize",0xb);
                    /* try { // try from 00643564 to 00643567 has its CatchHandler @ 00643ef4 */
  QVariant::QVariant(aQStack_28,pQVar1);
                    /* try { // try from 00643574 to 00643577 has its CatchHandler @ 00643ed8 */
  local_18 = (long *)QString::fromAscii_helper("totalMem",8);
                    /* try { // try from 00643584 to 00643587 has its CatchHandler @ 00643f14 */
  QVariant::QVariant(aQStack_10,pQVar1);
  lVar18 = 0;
  puVar8 = (uint *)&QMapDataBase::shared_null;
  *(undefined8 **)(param_1 + 0x138) = &QMapDataBase::shared_null;
  do {
    pQVar1 = (QString *)((long)&local_48 + lVar18);
    if (1 < *puVar8) {
                    /* try { // try from 006435c8 to 00643657 has its CatchHandler @ 00643e78 */
      FUN_005c0c70(pQVar2);
    }
    lVar20 = *(long *)pQVar2;
    lVar15 = *(long *)(lVar20 + 0x10);
    if (lVar15 == 0) {
      cVar5 = (char)lVar20 + '\b';
LAB_00643640:
      lVar15 = QMapDataBase::createNode((int)lVar20,0x30,(QMapNodeBase *)0x8,(bool)cVar5);
      piVar13 = *(int **)((long)&local_48 + lVar18);
      *(int **)(lVar15 + 0x18) = piVar13;
      if (1 < *piVar13 + 1U) {
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = *piVar13 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
                    /* try { // try from 00643680 to 00643683 has its CatchHandler @ 00643e68 */
      QVariant::QVariant((QVariant *)(lVar15 + 0x20),(QVariant *)((long)local_40 + lVar18));
    }
    else {
      lVar20 = 0;
      cVar5 = operator<((QString *)(lVar15 + 0x18),pQVar1);
      while( true ) {
        if (cVar5 == '\0') {
          lVar9 = *(long *)(lVar15 + 8);
          lVar20 = lVar15;
        }
        else {
          lVar9 = *(long *)(lVar15 + 0x10);
        }
        if (lVar9 == 0) break;
        cVar5 = operator<((QString *)(lVar9 + 0x18),pQVar1);
        lVar15 = lVar9;
      }
      cVar5 = (char)lVar15;
      if ((lVar20 == 0) || (cVar6 = operator<(pQVar1,(QString *)(lVar20 + 0x18)), cVar6 != '\0')) {
        lVar20 = *(long *)pQVar2;
        goto LAB_00643640;
      }
                    /* try { // try from 006436a0 to 006436a3 has its CatchHandler @ 00643e78 */
      QVariant::operator=((QVariant *)(lVar20 + 0x20),(QVariant *)((long)local_40 + lVar18));
    }
    if (lVar18 == 0x30) break;
    lVar18 = lVar18 + 0x18;
    puVar8 = *(uint **)pQVar2;
  } while( true );
  pplVar16 = &local_18;
  do {
    QVariant::~QVariant((QVariant *)(pplVar16 + 1));
    pQVar10 = (QArrayData *)*pplVar16;
    if (*(int *)pQVar10 == 0) {
LAB_00643990:
      QArrayData::deallocate(pQVar10,2,8);
    }
    else if (*(int *)pQVar10 != -1) {
      do {
        iVar3 = *(int *)pQVar10;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar10,0x10);
        if (bVar4) {
          *(int *)pQVar10 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        pQVar10 = (QArrayData *)*pplVar16;
        goto LAB_00643990;
      }
    }
    pplVar16 = pplVar16 + -3;
  } while (&local_60 != pplVar16);
                    /* try { // try from 006436f8 to 00643767 has its CatchHandler @ 00643e60 */
  mmi::vehicle_controller::defaultVehicleControllerManager();
  plVar17 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_68;
  *(long **)(param_1 + 0x18) = local_60;
  local_60 = (long *)0x0;
  if (plVar17 != (long *)0x0) {
    plVar19 = plVar17 + 1;
    do {
      lVar18 = *plVar19;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar4) {
        *(int *)plVar19 = (int)lVar18 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      piVar13 = (int *)((long)plVar17 + 0xc);
      do {
        iVar3 = *piVar13;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
      plVar17 = local_60;
      if (local_60 != (long *)0x0) {
        plVar19 = local_60 + 1;
        do {
          lVar18 = *plVar19;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar4) {
            *(int *)plVar19 = (int)lVar18 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar18 == 1) {
          (**(code **)(*local_60 + 0x10))(local_60);
          piVar13 = (int *)((long)plVar17 + 0xc);
          do {
            iVar3 = *piVar13;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
      }
    }
  }
  plVar17 = operator_new(0x68);
  plVar17[1] = 0x100000001;
  *plVar17 = (long)&PTR_LAB_01005978;
                    /* try { // try from 00643788 to 0064378b has its CatchHandler @ 00643e18 */
  FUN_006426e0(plVar17 + 2,param_1);
  uVar7 = (**(code **)(*plVar17 + 0x20))(plVar17,&std::_Sp_make_shared_tag::typeinfo);
  plVar19 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  *(long **)(param_1 + 0x28) = plVar17;
  if (plVar19 == (long *)0x0) {
    puVar11 = *(undefined8 **)(param_1 + 0x10);
    pcVar14 = *(code **)*puVar11;
    local_48 = uVar7;
    local_40[0] = plVar17;
  }
  else {
    plVar17 = plVar19 + 1;
    do {
      lVar18 = *plVar17;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar4) {
        *(int *)plVar17 = (int)lVar18 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      piVar13 = (int *)((long)plVar19 + 0xc);
      do {
        iVar3 = *piVar13;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
      puVar11 = *(undefined8 **)(param_1 + 0x10);
      local_48 = *(undefined8 *)(param_1 + 0x20);
      local_40[0] = *(long **)(param_1 + 0x28);
      pcVar14 = *(code **)*puVar11;
    }
    else {
      puVar11 = *(undefined8 **)(param_1 + 0x10);
      local_48 = *(undefined8 *)(param_1 + 0x20);
      local_40[0] = *(long **)(param_1 + 0x28);
      pcVar14 = *(code **)*puVar11;
    }
    if (local_40[0] == (long *)0x0) goto LAB_00643808;
  }
  plVar17 = local_40[0] + 1;
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar17,0x10);
    if (bVar4) {
      *(int *)plVar17 = (int)*plVar17 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
LAB_00643808:
                    /* try { // try from 0064380c to 0064380f has its CatchHandler @ 00643ec0 */
  (*pcVar14)(puVar11,&local_48);
  plVar17 = local_40[0];
  if (local_40[0] != (long *)0x0) {
    plVar19 = local_40[0] + 1;
    do {
      lVar18 = *plVar19;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar4) {
        *(int *)plVar19 = (int)lVar18 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*local_40[0] + 0x10))(local_40[0]);
      piVar13 = (int *)((long)plVar17 + 0xc);
      do {
        iVar3 = *piVar13;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
  }
                    /* try { // try from 00643840 to 00643947 has its CatchHandler @ 00643e60 */
  mmi::audio::defaultAudioEffectManager();
  plVar17 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = local_58;
  *(long **)(param_1 + 0x38) = local_50;
  local_58 = 0;
  local_50 = (long *)0x0;
  if (plVar17 != (long *)0x0) {
    plVar19 = plVar17 + 1;
    do {
      lVar18 = *plVar19;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar4) {
        *(int *)plVar19 = (int)lVar18 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      piVar13 = (int *)((long)plVar17 + 0xc);
      do {
        iVar3 = *piVar13;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
      plVar17 = local_50;
      if (local_50 != (long *)0x0) {
        plVar19 = local_50 + 1;
        do {
          lVar18 = *plVar19;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar4) {
            *(int *)plVar19 = (int)lVar18 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar18 == 1) {
          (**(code **)(*local_50 + 0x10))(local_50);
          piVar13 = (int *)((long)plVar17 + 0xc);
          do {
            iVar3 = *piVar13;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
      }
    }
  }
  mmi::system::defaultSystemManager();
  plVar17 = *(long **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = local_48;
  *(long **)(param_1 + 0x48) = local_40[0];
  local_48 = 0;
  local_40[0] = (long *)0x0;
  if (plVar17 != (long *)0x0) {
    plVar19 = plVar17 + 1;
    do {
      lVar18 = *plVar19;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar4) {
        *(int *)plVar19 = (int)lVar18 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar18 == 1) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      piVar13 = (int *)((long)plVar17 + 0xc);
      do {
        iVar3 = *piVar13;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
      plVar17 = local_40[0];
      if (local_40[0] != (long *)0x0) {
        plVar19 = local_40[0] + 1;
        do {
          lVar18 = *plVar19;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar4) {
            *(int *)plVar19 = (int)lVar18 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar18 == 1) {
          (**(code **)(*local_40[0] + 0x10))(local_40[0]);
          piVar13 = (int *)((long)plVar17 + 0xc);
          do {
            iVar3 = *piVar13;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
      }
    }
  }
  puVar12 = operator_new(0x20);
  *puVar12 = 1;
  *(code **)(puVar12 + 2) =
       QtPrivate::QSlotObject<void(VehicleControllerData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar12 + 4) = VehicleControllerData::initializeVehicleConfig;
  *(undefined8 *)(puVar12 + 6) = 0;
  QTimer::singleShotImpl(100,0,param_1,puVar12);
  return;
}

