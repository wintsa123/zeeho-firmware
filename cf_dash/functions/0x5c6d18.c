// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005c6d18
// address: 0x5c6d18
// body: available
// range: 0x5c6d18-0x5c767b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005c6d18(QThread *param_1,undefined4 param_2,undefined8 param_3,char param_4,long *param_5,
                 long param_6)

{
  long *plVar1;
  code *pcVar2;
  QThread *pQVar3;
  undefined8 uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  QArrayData *pQVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  long lVar14;
  QTimer *this;
  int *piVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  uint *puVar19;
  long lVar20;
  undefined8 uVar21;
  code *pcVar22;
  uint *puVar23;
  uint *puVar24;
  code *local_118;
  Connection aCStack_110 [8];
  QArrayData *local_108;
  QThread *pQStack_100;
  code *local_f8;
  undefined8 local_f0;
  code *local_e8;
  QThread *local_d8;
  undefined8 local_d0;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  int *local_b0;
  char local_a8;
  long *local_a0;
  long lStack_98;
  QArrayData *local_90;
  QArrayData *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  int *local_68;
  QThread *local_60;
  long *local_58;
  long lStack_50;
  QArrayData *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  int *local_20;
  undefined8 local_18;
  long *local_10;
  long local_8;
  
  local_d0 = CONCAT44(local_d0._4_4_,param_2);
  local_d8 = param_1;
  FUN_005c7cd8(&local_c8,param_3);
  local_a8 = param_4;
  local_a0 = param_5;
  lStack_98 = param_6;
                    /* try { // try from 005c6d70 to 005c6d7f has its CatchHandler @ 005c76e8 */
  lVar11 = QThread::currentThread();
  lVar12 = QObject::thread();
  pcVar2 = local_78;
  pcVar22 = local_80;
  piVar17 = local_b0;
  local_28 = local_b8;
  if (lVar11 != lVar12) {
    local_80 = local_38;
    local_78 = local_30;
    local_48 = (QArrayData *)local_d8;
    local_40 = (code *)CONCAT44(local_40._4_4_,(undefined4)local_d0);
    local_38 = local_c8;
    local_30 = local_c0;
    local_c8 = pcVar22;
    local_c0 = pcVar2;
    local_b8 = (code *)0x0;
    local_b0 = local_68;
    local_90 = (QArrayData *)local_d8;
    local_88 = (QArrayData *)CONCAT44(local_88._4_4_,(undefined4)local_d0);
    local_70 = (code *)0x0;
    local_68 = local_20;
    local_60 = (QThread *)CONCAT71(local_60._1_7_,local_a8);
    local_58 = local_a0;
    lStack_50 = lStack_98;
    local_20 = piVar17;
    local_18 = CONCAT71(local_18._1_7_,local_a8);
    local_10 = local_a0;
    local_8 = lStack_98;
                    /* try { // try from 005c6df8 to 005c6e73 has its CatchHandler @ 005c770c */
    puVar13 = operator_new(0x58);
    *(undefined1 **)(puVar13 + 2) = &LAB_005c77d0;
    *(QArrayData **)(puVar13 + 4) = local_48;
    *puVar13 = 1;
    puVar13[6] = local_40._0_4_;
    *(code **)(puVar13 + 0xc) = local_28;
    pcVar22 = *(code **)(puVar13 + 8);
    uVar4 = *(undefined8 *)(puVar13 + 10);
    *(code **)(puVar13 + 8) = local_38;
    *(code **)(puVar13 + 10) = local_30;
    uVar21 = *(undefined8 *)(puVar13 + 0xe);
    *(int **)(puVar13 + 0xe) = local_20;
    *(undefined1 *)(puVar13 + 0x10) = (undefined1)local_18;
    *(long **)(puVar13 + 0x12) = local_10;
    *(long *)(puVar13 + 0x14) = local_8;
    local_28 = (code *)0x0;
    local_38 = pcVar22;
    local_30 = (code *)uVar4;
    local_20 = (int *)uVar21;
    QMetaObject::invokeMethodImpl(param_1,puVar13,2,0);
    if (local_28 != (code *)0x0) {
      (*local_28)(&local_38,&local_38,3);
    }
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,&local_80,3);
    }
    if (local_b8 != (code *)0x0) {
      (*local_b8)(&local_c8,&local_c8,3);
    }
    if (param_5 == (long *)0x0) {
      lVar11 = -1;
    }
    else {
      lVar11 = *param_5;
    }
    return lVar11;
  }
  if (local_b8 != (code *)0x0) {
    (*local_b8)(&local_c8,&local_c8,3);
  }
  lVar11 = QObject::thread();
  lVar12 = QObject::thread();
  if (lVar11 != lVar12) {
    QObject::thread();
    QObject::moveToThread(param_1);
  }
  QMutex::lock();
  pcVar2 = *(code **)(param_1 + 0x18);
  local_118 = (code *)0xffffffffffffffff;
  lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x10);
  pcVar22 = pcVar2;
  do {
    pcVar22 = pcVar22 + 1;
    if ((long)pcVar22 < 1) {
      iVar18 = 1;
      pcVar22 = (code *)0x1;
      *(undefined8 *)(param_1 + 0x18) = 1;
    }
    else {
      iVar18 = (int)pcVar22;
      *(code **)(param_1 + 0x18) = pcVar22;
    }
    if (lVar11 == 0) {
      local_118 = pcVar22;
      goto LAB_005c70e0;
    }
    lVar12 = lVar11;
    lVar20 = 0;
    do {
      while (lVar14 = lVar12, iVar18 <= *(int *)(lVar14 + 0x18)) {
        lVar12 = *(long *)(lVar14 + 8);
        lVar20 = lVar14;
        if (*(long *)(lVar14 + 8) == 0) goto LAB_005c6f90;
      }
      lVar12 = *(long *)(lVar14 + 0x10);
    } while (*(long *)(lVar14 + 0x10) != 0);
LAB_005c6f90:
    lVar12 = 0;
    if ((lVar20 == 0) || (iVar18 < *(int *)(lVar20 + 0x18))) goto LAB_005c70b8;
  } while (pcVar2 != pcVar22);
  if (param_6 != 0) {
    local_90 = (QArrayData *)&DAT_006d74e8;
                    /* try { // try from 005c6fe4 to 005c6fe7 has its CatchHandler @ 005c77bc */
    QString::arg(&local_48,&local_90,(long)*(int *)(*(long *)(param_1 + 0x20) + 4),0,10,0x20);
                    /* try { // try from 005c6ff4 to 005c6ff7 has its CatchHandler @ 005c777c */
    FUN_005c2210(param_6,0x12,&local_48);
    if (*(int *)local_48 == 0) {
LAB_005c7664:
      QArrayData::deallocate(local_48,2,8);
    }
    else if (*(int *)local_48 != -1) {
      do {
        iVar18 = *(int *)local_48;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar7) {
          *(int *)local_48 = iVar18 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar18 + -1 == 0) goto LAB_005c7664;
    }
    if (*(int *)local_90 == 0) {
LAB_005c704c:
      QArrayData::deallocate(local_90,2,8);
    }
    else if (*(int *)local_90 != -1) {
      do {
        iVar18 = *(int *)local_90;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(local_90,0x10);
        if (bVar7) {
          *(int *)local_90 = iVar18 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar18 + -1 == 0) goto LAB_005c704c;
    }
  }
  pcVar22 = (code *)0xffffffffffffffff;
  if (param_5 != (long *)0x0) {
    *param_5 = -1;
  }
  goto LAB_005c7064;
  while (lVar11 = *(long *)(lVar11 + 0x10), lVar11 != 0) {
LAB_005c70b8:
    if (iVar18 <= *(int *)(lVar11 + 0x18)) {
      plVar1 = (long *)(lVar11 + 8);
      lVar12 = lVar11;
      lVar11 = *plVar1;
      if (*plVar1 == 0) break;
      goto LAB_005c70b8;
    }
  }
  local_118 = pcVar22;
  if ((lVar12 != 0) && (*(int *)(lVar12 + 0x18) <= iVar18)) {
                    /* try { // try from 005c75ac to 005c75af has its CatchHandler @ 005c76e0 */
    FUN_005c62e0(param_1,&local_118,0);
  }
LAB_005c70e0:
                    /* try { // try from 005c70e4 to 005c70e7 has its CatchHandler @ 005c76e0 */
  this = operator_new(0x20);
                    /* try { // try from 005c70f0 to 005c70f3 has its CatchHandler @ 005c76bc */
  QTimer::QTimer(this,(QObject *)param_1);
  this[0x1c] = (QTimer)((byte)this[0x1c] & 0xf3);
                    /* try { // try from 005c7108 to 005c712f has its CatchHandler @ 005c76e0 */
  QTimer::setInterval((int)this);
  this[0x1c] = (QTimer)((byte)this[0x1c] & 0xfe | param_4 != '\0');
  FUN_005c7cd8(&local_f8,param_3);
                    /* try { // try from 005c7134 to 005c7137 has its CatchHandler @ 005c76d0 */
  local_108 = (QArrayData *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  pQStack_100 = param_1;
  local_90 = (QArrayData *)this;
                    /* try { // try from 005c714c to 005c714f has its CatchHandler @ 005c76d8 */
  FUN_005c7cd8(&local_88,&local_f8);
  local_68 = (int *)local_108;
  local_60 = pQStack_100;
  if (local_108 != (QArrayData *)0x0) {
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_108,0x10);
      if (bVar7) {
        *(int *)local_108 = *(int *)local_108 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  puVar24 = *(uint **)(param_1 + 0x20);
  uVar8 = (uint)local_118;
  if (1 < *puVar24) {
                    /* try { // try from 005c7190 to 005c7193 has its CatchHandler @ 005c767c */
    FUN_005ca920(param_1 + 0x20);
    puVar24 = *(uint **)(param_1 + 0x20);
  }
  lVar11 = *(long *)(puVar24 + 4);
  lVar12 = 0;
  if (*(long *)(puVar24 + 4) == 0) {
LAB_005c7468:
    local_30 = (code *)0x0;
    local_20 = (int *)0x0;
    local_18 = 0;
    if (1 < *puVar24) {
                    /* try { // try from 005c7488 to 005c74ff has its CatchHandler @ 005c774c */
      FUN_005ca920(param_1 + 0x20);
      puVar24 = *(uint **)(param_1 + 0x20);
    }
    puVar19 = *(uint **)(puVar24 + 4);
    if (puVar19 == (uint *)0x0) {
      puVar19 = puVar24 + 2;
LAB_005c74e8:
      puVar23 = (uint *)QMapDataBase::createNode
                                  ((int)puVar24,0x58,(QMapNodeBase *)0x8,SUB81(puVar19,0));
      puVar23[6] = uVar8;
      *(QArrayData **)(puVar23 + 8) = local_48;
                    /* try { // try from 005c7528 to 005c752b has its CatchHandler @ 005c7744 */
      FUN_005c7cd8(puVar23 + 10,&local_40);
      *(int **)(puVar23 + 0x12) = local_20;
      *(undefined8 *)(puVar23 + 0x14) = local_18;
      puVar24 = puVar23 + 8;
      if (local_20 != (int *)0x0) {
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar7) {
            *local_20 = *local_20 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        goto LAB_005c754c;
      }
    }
    else {
      uVar5 = puVar19[6];
      puVar23 = (uint *)0x0;
      while( true ) {
        if ((int)uVar5 < (int)uVar8) {
          puVar16 = *(uint **)(puVar19 + 4);
        }
        else {
          puVar16 = *(uint **)(puVar19 + 2);
          puVar23 = puVar19;
        }
        if (puVar16 == (uint *)0x0) break;
        uVar5 = puVar16[6];
        puVar19 = puVar16;
      }
      if ((puVar23 == (uint *)0x0) || ((int)uVar8 < (int)puVar23[6])) goto LAB_005c74e8;
      *(QArrayData **)(puVar23 + 8) = local_48;
                    /* try { // try from 005c75d0 to 005c75d3 has its CatchHandler @ 005c774c */
      FUN_005c7cd8(&local_d8,&local_40,&local_48,puVar19,(int)uVar5 >= (int)uVar8);
      pQVar3 = *(QThread **)(puVar23 + 10);
      uVar4 = *(undefined8 *)(puVar23 + 0xc);
      *(QThread **)(puVar23 + 10) = local_d8;
      *(undefined8 *)(puVar23 + 0xc) = local_d0;
      pcVar22 = *(code **)(puVar23 + 0xe);
      uVar21 = *(undefined8 *)(puVar23 + 0x10);
      *(code **)(puVar23 + 0xe) = local_c8;
      *(code **)(puVar23 + 0x10) = local_c0;
      local_d8 = pQVar3;
      local_d0 = uVar4;
      local_c8 = pcVar22;
      local_c0 = (code *)uVar21;
      if (pcVar22 != (code *)0x0) {
        (*pcVar22)(&local_d8,&local_d8,3);
      }
      if (local_20 != (int *)0x0) {
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar7) {
            *local_20 = *local_20 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      piVar17 = *(int **)(puVar23 + 0x12);
      *(int **)(puVar23 + 0x12) = local_20;
      *(undefined8 *)(puVar23 + 0x14) = local_18;
      if (piVar17 != (int *)0x0) {
        do {
          iVar18 = *piVar17;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
          if (bVar7) {
            *piVar17 = iVar18 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar18 + -1 == 0) {
          operator_delete(piVar17);
        }
      }
LAB_005c754c:
      puVar24 = puVar23 + 8;
      if (local_20 != (int *)0x0) {
        do {
          iVar18 = *local_20;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar7) {
            *local_20 = iVar18 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((iVar18 + -1 == 0) && (local_20 != (int *)0x0)) {
          operator_delete(local_20);
        }
      }
    }
    if (local_30 != (code *)0x0) {
      (*local_30)(&local_40,&local_40,3);
    }
  }
  else {
    do {
      while (lVar20 = lVar11, (int)uVar8 <= *(int *)(lVar20 + 0x18)) {
        lVar11 = *(long *)(lVar20 + 8);
        lVar12 = lVar20;
        if (*(long *)(lVar20 + 8) == 0) goto LAB_005c71c0;
      }
      lVar11 = *(long *)(lVar20 + 0x10);
    } while (*(long *)(lVar20 + 0x10) != 0);
LAB_005c71c0:
    if ((lVar12 == 0) || ((int)uVar8 < *(int *)(lVar12 + 0x18))) goto LAB_005c7468;
    puVar24 = (uint *)(lVar12 + 0x20);
  }
  pcVar10 = local_70;
  pcVar2 = local_78;
  pcVar22 = local_80;
  pQVar9 = local_88;
  *(QArrayData **)puVar24 = local_90;
  local_88 = local_48;
  local_80 = local_40;
  local_78 = (code *)0x0;
  local_70 = local_30;
  local_48 = *(QArrayData **)(puVar24 + 2);
  local_40 = *(code **)(puVar24 + 4);
  *(QArrayData **)(puVar24 + 2) = pQVar9;
  *(code **)(puVar24 + 4) = pcVar22;
  local_38 = *(code **)(puVar24 + 6);
  local_30 = *(code **)(puVar24 + 8);
  *(code **)(puVar24 + 6) = pcVar2;
  *(code **)(puVar24 + 8) = pcVar10;
  if (local_38 != (code *)0x0) {
    (*local_38)(&local_48,&local_48,3);
  }
  pQVar3 = local_60;
  piVar17 = local_68;
  local_68 = (int *)0x0;
  local_60 = (QThread *)0x0;
  piVar15 = *(int **)(puVar24 + 10);
  *(int **)(puVar24 + 10) = piVar17;
  *(QThread **)(puVar24 + 0xc) = pQVar3;
  if (piVar15 != (int *)0x0) {
    do {
      iVar18 = *piVar15;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar7) {
        *piVar15 = iVar18 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar18 + -1 == 0) {
      operator_delete(piVar15);
    }
  }
  if (local_68 != (int *)0x0) {
    do {
      iVar18 = *local_68;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar7) {
        *local_68 = iVar18 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((iVar18 + -1 == 0) && (local_68 != (int *)0x0)) {
      operator_delete(local_68);
    }
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(&local_88,&local_88,3);
  }
  if (local_108 != (QArrayData *)0x0) {
    do {
      iVar18 = *(int *)local_108;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_108,0x10);
      if (bVar7) {
        *(int *)local_108 = iVar18 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((iVar18 + -1 == 0) && (local_108 != (QArrayData *)0x0)) {
      operator_delete(local_108);
    }
  }
  if (local_e8 != (code *)0x0) {
    (*local_e8)(&local_f8,&local_f8,3);
  }
                    /* try { // try from 005c72fc to 005c72ff has its CatchHandler @ 005c76e0 */
  local_108 = (QArrayData *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  if (local_108 != (QArrayData *)0x0) {
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_108,0x10);
      if (bVar7) {
        *(int *)local_108 = *(int *)local_108 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  local_f8 = QTimer::timeout;
  local_f0 = 0;
  local_80 = local_118;
  local_48 = (QArrayData *)0x0;
  local_40 = (code *)0x0;
  local_38 = local_118;
  pQStack_100 = param_1;
  local_90 = local_108;
  local_88 = (QArrayData *)param_1;
                    /* try { // try from 005c7348 to 005c73a3 has its CatchHandler @ 005c77a4 */
  puVar13 = operator_new(0x28);
  *puVar13 = 1;
  *(QArrayData **)(puVar13 + 4) = local_90;
  *(QArrayData **)(puVar13 + 6) = local_88;
  *(code **)(puVar13 + 8) = local_80;
  *(undefined1 **)(puVar13 + 2) = &LAB_005c6ba0;
  local_90 = (QArrayData *)0x0;
  local_88 = (QArrayData *)0x0;
  QObject::connectImpl(aCStack_110,this,&local_f8,param_1,0,puVar13,0,0,&QTimer::staticMetaObject);
  if (local_90 != (QArrayData *)0x0) {
    do {
      iVar18 = *(int *)local_90;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_90,0x10);
      if (bVar7) {
        *(int *)local_90 = iVar18 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((iVar18 + -1 == 0) && (local_90 != (QArrayData *)0x0)) {
      operator_delete(local_90);
    }
  }
  QMetaObject::Connection::~Connection(aCStack_110);
  if (local_48 != (QArrayData *)0x0) {
    do {
      iVar18 = *(int *)local_48;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar7) {
        *(int *)local_48 = iVar18 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((iVar18 + -1 == 0) && (local_48 != (QArrayData *)0x0)) {
      operator_delete(local_48);
    }
  }
                    /* try { // try from 005c7404 to 005c741f has its CatchHandler @ 005c7794 */
  QTimer::start();
  if (param_5 != (long *)0x0) {
    *param_5 = (long)local_118;
  }
  if (param_6 != 0) {
    FUN_005c21b8(param_6);
  }
  pcVar22 = local_118;
  if (local_108 != (QArrayData *)0x0) {
    do {
      iVar18 = *(int *)local_108;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(local_108,0x10);
      if (bVar7) {
        *(int *)local_108 = iVar18 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((iVar18 + -1 == 0) && (local_108 != (QArrayData *)0x0)) {
      operator_delete(local_108);
    }
  }
LAB_005c7064:
  QMutex::unlock();
  return (long)pcVar22;
}

