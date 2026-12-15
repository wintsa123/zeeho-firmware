// 功能：功能未能确认；可见对 QString::fromAscii_helper、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_005ee308
// address: 0x5ee308
// body: available
// range: 0x5ee308-0x5eee07 inclusive
// range: 0x5eee2c-0x5eee37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5eee04 to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5eee34 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ee308(QArrayData *param_1,char param_2)

{
  uint uVar1;
  QString *pQVar2;
  QArrayData *pQVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcVar11;
  size_t sVar12;
  code *pcVar13;
  ulong __n;
  QArrayData *local_58;
  QArrayData *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  if (*(code **)(*(long *)param_1 + 0x108) == BasePage::contextName) {
    local_58 = (QArrayData *)QString::fromAscii_helper("",0);
  }
  else {
    (**(code **)(*(long *)param_1 + 0x108))(&local_58);
  }
  pQVar2 = (QString *)(param_1 + 0x18);
                    /* try { // try from 005ee364 to 005ee367 has its CatchHandler @ 005eeec4 */
  QString::toUtf8_helper(pQVar2);
  local_20 = (QArrayData *)local_10;
  iVar9 = *(int *)(local_50 + 4);
  pQVar3 = local_50 + *(long *)(local_50 + 0x10);
  __n = (ulong)iVar9;
  if (pQVar3 + __n != (QArrayData *)0x0 && pQVar3 == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005eee04 to 005eee07 has its CatchHandler @ 005eee08 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_18 = __n;
  if (__n < 0x10) {
    if (__n != 1) {
      if (__n != 0) goto LAB_005ee52c;
      goto LAB_005ee3a8;
    }
    local_10[0] = CONCAT71(local_10[0]._1_7_,local_50[*(long *)(local_50 + 0x10)]);
    local_20[iVar9] = (QArrayData)0x0;
    iVar9 = *(int *)local_50;
    if (iVar9 != 0) goto LAB_005ee3bc;
LAB_005ee4b4:
    QArrayData::deallocate(local_50,1,8);
LAB_005ee4c0:
    pcVar13 = *(code **)(*(long *)param_1 + 0xe0);
    pQVar3 = local_20;
  }
  else {
    if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005eee34 to 005eee37 has its CatchHandler @ 005eee08 */
      std::__throw_length_error("basic_string::_M_create");
    }
                    /* try { // try from 005ee520 to 005ee523 has its CatchHandler @ 005eee08 */
    local_20 = operator_new(__n + 1);
    local_10[0] = __n;
LAB_005ee52c:
    memcpy(local_20,pQVar3,__n);
LAB_005ee3a8:
    local_20[iVar9] = (QArrayData)0x0;
    iVar9 = *(int *)local_50;
    if (iVar9 == 0) goto LAB_005ee4b4;
LAB_005ee3bc:
    if (iVar9 != -1) {
      do {
        iVar9 = *(int *)local_50;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar6) {
          *(int *)local_50 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 + -1 != 0) goto LAB_005ee3d8;
      QArrayData::deallocate(local_50,1,8);
      goto LAB_005ee4c0;
    }
LAB_005ee3d8:
    pcVar13 = *(code **)(*(long *)param_1 + 0xe0);
    pQVar3 = local_20;
  }
  uVar8 = 0;
  local_20 = pQVar3;
  if (pcVar13 != (code *)&LAB_005ed1f0) {
                    /* try { // try from 005ee4e4 to 005ee4e7 has its CatchHandler @ 005eee38 */
    uVar8 = (*pcVar13)(param_1);
  }
                    /* try { // try from 005ee414 to 005ee417 has its CatchHandler @ 005eee38 */
  _mmi_vlog(6,"BasePage",0x57,"createQml:%s %d",pQVar3,uVar8);
  if (local_20 != (QArrayData *)local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 005ee5a4 to 005ee623 has its CatchHandler @ 005eeec4 */
  if ((*(code **)(*(long *)param_1 + 0xe0) == (code *)&LAB_005ed1f0) ||
     (iVar9 = (**(code **)(*(long *)param_1 + 0xe0))(param_1), iVar9 == 0)) {
    if (param_2 == '\0') {
                    /* try { // try from 005ee540 to 005ee56f has its CatchHandler @ 005eeec4 */
      uVar10 = FUN_005ff358();
      iVar9 = QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id;
      local_28 = param_1;
      if (QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005ee648 to 005ee64b has its CatchHandler @ 005eeec4 */
        pcVar11 = (char *)QMetaObject::className();
        local_48 = (QArrayData *)&QArrayData::shared_null;
        sVar12 = strlen(pcVar11);
        uVar1 = (int)sVar12 + 1;
        if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff))) {
          __locale = __locale | 0x80000000;
        }
        else {
          uVar4 = QArrayData::shared_null._4_4_;
          if (QArrayData::shared_null._4_4_ < uVar1) {
            uVar4 = uVar1;
          }
                    /* try { // try from 005ee690 to 005ee6cb has its CatchHandler @ 005eeec0 */
          QByteArray::reallocData(&local_48,uVar4 + 1);
        }
        cVar7 = QByteArray::append((char *)&local_48);
        QByteArray::append(cVar7);
        iVar9 = QMetaType::registerNormalizedType
                          (&local_48,
                           QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Destruct,
                           QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Construct,8,
                           0x10c,&BasePage::staticMetaObject);
        QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id = iVar9;
        if (*(int *)local_48 == 0) {
LAB_005ee708:
          QArrayData::deallocate(local_48,1,8);
        }
        else if (*(int *)local_48 != -1) {
          do {
            iVar5 = *(int *)local_48;
            cVar7 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(local_48,0x10);
            if (bVar6) {
              *(int *)local_48 = iVar5 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar5 + -1 == 0) goto LAB_005ee708;
        }
      }
      QVariant::QVariant((QVariant *)&local_20,iVar9,&local_28,1);
                    /* try { // try from 005ee584 to 005ee587 has its CatchHandler @ 005eee60 */
      FUN_005fe528(uVar10,pQVar2,&local_58,(QVariant *)&local_20);
      goto LAB_005ee588;
    }
                    /* try { // try from 005ee444 to 005ee44f has its CatchHandler @ 005eeec4 */
    uVar10 = FUN_005ff358();
    FUN_005fe330(uVar10,pQVar2);
  }
  else {
    pcVar13 = *(code **)(*(long *)param_1 + 0xe0);
    if (pcVar13 != (code *)&LAB_005ed1f0) {
                    /* try { // try from 005ee73c to 005ee777 has its CatchHandler @ 005eeec4 */
      iVar9 = (*pcVar13)(param_1);
      if (iVar9 == 1) {
        uVar10 = FUN_005ff358();
        iVar9 = QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id;
        local_28 = param_1;
        if (QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005eea24 to 005eea27 has its CatchHandler @ 005eeec4 */
          pcVar11 = (char *)QMetaObject::className();
          local_40 = (QArrayData *)&QArrayData::shared_null;
          sVar12 = strlen(pcVar11);
          uVar1 = (int)sVar12 + 1;
          if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff)))
          {
            __locale = __locale | 0x80000000;
          }
          else {
            uVar4 = QArrayData::shared_null._4_4_;
            if (QArrayData::shared_null._4_4_ < uVar1) {
              uVar4 = uVar1;
            }
                    /* try { // try from 005eea6c to 005eeaa7 has its CatchHandler @ 005eeeb8 */
            QByteArray::reallocData(&local_40,uVar4 + 1);
          }
          cVar7 = QByteArray::append((char *)&local_40);
          QByteArray::append(cVar7);
          iVar9 = QMetaType::registerNormalizedType
                            (&local_40,
                             QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Destruct,
                             QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Construct,8
                             ,0x10c,&BasePage::staticMetaObject);
          QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id = iVar9;
          if (*(int *)local_40 == 0) {
LAB_005eeae8:
            QArrayData::deallocate(local_40,1,8);
          }
          else if (*(int *)local_40 != -1) {
            do {
              iVar5 = *(int *)local_40;
              cVar7 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(local_40,0x10);
              if (bVar6) {
                *(int *)local_40 = iVar5 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar5 + -1 == 0) goto LAB_005eeae8;
          }
        }
        QVariant::QVariant((QVariant *)&local_20,iVar9,&local_28,1);
                    /* try { // try from 005ee78c to 005ee78f has its CatchHandler @ 005eee90 */
        FUN_005fe828(uVar10,pQVar2,&local_58,(QVariant *)&local_20);
        goto LAB_005ee588;
      }
      pcVar13 = *(code **)(*(long *)param_1 + 0xe0);
    }
    if (pcVar13 != (code *)&LAB_005ed1f0) {
                    /* try { // try from 005ee798 to 005ee7d7 has its CatchHandler @ 005eeec4 */
      iVar9 = (*pcVar13)(param_1);
      if (iVar9 == 2) {
        if (param_2 == '\0') {
                    /* try { // try from 005ee7f4 to 005ee823 has its CatchHandler @ 005eeec4 */
          uVar10 = FUN_005ff358();
          iVar9 = QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id;
          local_28 = param_1;
          if (QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005ee854 to 005ee857 has its CatchHandler @ 005eeec4 */
            pcVar11 = (char *)QMetaObject::className();
            local_30 = (QArrayData *)&QArrayData::shared_null;
            sVar12 = strlen(pcVar11);
            uVar1 = (int)sVar12 + 1;
            if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff))
               ) {
              __locale = __locale | 0x80000000;
            }
            else {
              uVar4 = QArrayData::shared_null._4_4_;
              if (QArrayData::shared_null._4_4_ < uVar1) {
                uVar4 = uVar1;
              }
                    /* try { // try from 005ee89c to 005ee8d7 has its CatchHandler @ 005eee74 */
              QByteArray::reallocData(&local_30,uVar4 + 1);
            }
            cVar7 = QByteArray::append((char *)&local_30);
            QByteArray::append(cVar7);
            iVar9 = QMetaType::registerNormalizedType
                              (&local_30,
                               QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Destruct,
                               QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Construct
                               ,8,0x10c,&BasePage::staticMetaObject);
            QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id = iVar9;
            if (*(int *)local_30 == 0) {
LAB_005ee9f0:
              QArrayData::deallocate(local_30,1,8);
            }
            else if (*(int *)local_30 != -1) {
              do {
                iVar5 = *(int *)local_30;
                cVar7 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(local_30,0x10);
                if (bVar6) {
                  *(int *)local_30 = iVar5 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar5 + -1 == 0) goto LAB_005ee9f0;
            }
          }
          QVariant::QVariant((QVariant *)&local_20,iVar9,&local_28,1);
                    /* try { // try from 005ee838 to 005ee83b has its CatchHandler @ 005eee98 */
          FUN_005fe670(uVar10,pQVar2,&local_58,(QVariant *)&local_20);
          goto LAB_005ee588;
        }
        uVar10 = FUN_005ff358();
        iVar9 = QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id;
        local_28 = param_1;
        if (QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005ee91c to 005ee91f has its CatchHandler @ 005eeec4 */
          pcVar11 = (char *)QMetaObject::className();
          local_38 = (QArrayData *)&QArrayData::shared_null;
          sVar12 = strlen(pcVar11);
          uVar1 = (int)sVar12 + 1;
          if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff)))
          {
            __locale = __locale | 0x80000000;
          }
          else {
            uVar4 = QArrayData::shared_null._4_4_;
            if (QArrayData::shared_null._4_4_ < uVar1) {
              uVar4 = uVar1;
            }
                    /* try { // try from 005ee964 to 005ee99f has its CatchHandler @ 005eeeb4 */
            QByteArray::reallocData(&local_38,uVar4 + 1);
          }
          cVar7 = QByteArray::append((char *)&local_38);
          QByteArray::append(cVar7);
          iVar9 = QMetaType::registerNormalizedType
                            (&local_38,
                             QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Destruct,
                             QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Construct,8
                             ,0x10c,&BasePage::staticMetaObject);
          QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id = iVar9;
          if (*(int *)local_38 == 0) {
LAB_005eea08:
            QArrayData::deallocate(local_38,1,8);
          }
          else if (*(int *)local_38 != -1) {
            do {
              iVar5 = *(int *)local_38;
              cVar7 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(local_38,0x10);
              if (bVar6) {
                *(int *)local_38 = iVar5 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar5 + -1 == 0) goto LAB_005eea08;
          }
        }
        QVariant::QVariant((QVariant *)&local_20,iVar9,&local_28,1);
                    /* try { // try from 005ee7ec to 005ee7ef has its CatchHandler @ 005eee8c */
        FUN_005fe948(uVar10,pQVar2,&local_58,(QVariant *)&local_20);
        goto LAB_005ee588;
      }
      pcVar13 = *(code **)(*(long *)param_1 + 0xe0);
    }
    if (pcVar13 != (code *)&LAB_005ed1f0) {
                    /* try { // try from 005eeb28 to 005eeb63 has its CatchHandler @ 005eeec4 */
      iVar9 = (*pcVar13)(param_1);
      if (iVar9 == 3) {
        uVar10 = FUN_005ff358();
        iVar9 = QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id;
        local_30 = param_1;
        if (QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005eeb88 to 005eeb8b has its CatchHandler @ 005eeec4 */
          pcVar11 = (char *)QMetaObject::className();
          local_28 = (QArrayData *)&QArrayData::shared_null;
          sVar12 = strlen(pcVar11);
          uVar1 = (int)sVar12 + 1;
          if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff)))
          {
            __locale = __locale | 0x80000000;
          }
          else {
            uVar4 = QArrayData::shared_null._4_4_;
            if (QArrayData::shared_null._4_4_ < uVar1) {
              uVar4 = uVar1;
            }
                    /* try { // try from 005eebd0 to 005eec0b has its CatchHandler @ 005eee88 */
            QByteArray::reallocData(&local_28,uVar4 + 1);
          }
          cVar7 = QByteArray::append((char *)&local_28);
          QByteArray::append(cVar7);
          iVar9 = QMetaType::registerNormalizedType
                            (&local_28,
                             QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Destruct,
                             QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Construct,8
                             ,0x10c,&BasePage::staticMetaObject);
          QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id = iVar9;
          if (*(int *)local_28 == 0) {
LAB_005eec4c:
            QArrayData::deallocate(local_28,1,8);
          }
          else if (*(int *)local_28 != -1) {
            do {
              iVar5 = *(int *)local_28;
              cVar7 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(local_28,0x10);
              if (bVar6) {
                *(int *)local_28 = iVar5 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar5 + -1 == 0) goto LAB_005eec4c;
          }
        }
        QVariant::QVariant((QVariant *)&local_20,iVar9,&local_30,1);
                    /* try { // try from 005eeb78 to 005eeb7b has its CatchHandler @ 005eeebc */
        FUN_005fea68(uVar10,pQVar2,&local_58,(QVariant *)&local_20);
        goto LAB_005ee588;
      }
      pcVar13 = *(code **)(*(long *)param_1 + 0xe0);
    }
    if ((pcVar13 != (code *)&LAB_005ed1f0) && (iVar9 = (*pcVar13)(param_1), iVar9 == 4)) {
      uVar10 = FUN_005ff358();
      iVar9 = QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id;
      local_28 = param_1;
      if (QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005eec9c to 005eec9f has its CatchHandler @ 005eeec4 */
        pcVar11 = (char *)QMetaObject::className();
        local_20 = (QArrayData *)&QArrayData::shared_null;
        sVar12 = strlen(pcVar11);
        uVar1 = (int)sVar12 + 1;
        if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff))) {
          __locale = __locale | 0x80000000;
        }
        else {
          uVar4 = QArrayData::shared_null._4_4_;
          if (QArrayData::shared_null._4_4_ < uVar1) {
            uVar4 = uVar1;
          }
                    /* try { // try from 005eecdc to 005eed17 has its CatchHandler @ 005eee9c */
          QByteArray::reallocData((QVariant *)&local_20,uVar4 + 1);
        }
        cVar7 = QByteArray::append((char *)&local_20);
        QByteArray::append(cVar7);
        iVar9 = QMetaType::registerNormalizedType
                          ((QVariant *)&local_20,
                           QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Destruct,
                           QtMetaTypePrivate::QMetaTypeFunctionHelper<BasePage*,true>::Construct,8,
                           0x10c,&BasePage::staticMetaObject);
        QMetaTypeIdQObject<BasePage*,8>::qt_metatype_id()::metatype_id = iVar9;
        if (*(int *)local_20 == 0) {
LAB_005eed50:
          QArrayData::deallocate(local_20,1,8);
        }
        else if (*(int *)local_20 != -1) {
          do {
            iVar5 = *(int *)local_20;
            cVar7 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar6) {
              *(int *)local_20 = iVar5 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar5 + -1 == 0) goto LAB_005eed50;
        }
      }
      QVariant::QVariant((QVariant *)&local_20,iVar9,&local_28,1);
                    /* try { // try from 005ee638 to 005ee63b has its CatchHandler @ 005eee94 */
      FUN_005feca8(uVar10,pQVar2,&local_58,(QVariant *)&local_20);
LAB_005ee588:
      QVariant::~QVariant((QVariant *)&local_20);
    }
  }
  param_1[0x20] = (QArrayData)0x1;
  if (*(int *)local_58 == 0) {
LAB_005ee4f4:
    QArrayData::deallocate(local_58,2,8);
    return;
  }
  if (*(int *)local_58 != -1) {
    do {
      iVar9 = *(int *)local_58;
      cVar7 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar6) {
        *(int *)local_58 = iVar9 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar9 + -1 == 0) goto LAB_005ee4f4;
  }
  return;
}

