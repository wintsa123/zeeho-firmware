// 功能：调用 BackdDoorPage::isUsbCheckChanged 处理状态变化。
// rea decompile_all
// name: FUN_00652e28
// address: 0x652e28
// body: available
// range: 0x652e28-0x653397 inclusive
// range: 0x65339c-0x6533ff inclusive
// range: 0x653420-0x653423 inclusive
// range: 0x65345c-0x653463 inclusive
// range: 0x6534f4-0x653a0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x653394 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6533ec to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6533f4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6533fc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x653420 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x653460 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00652ee4) */
/* WARNING: Removing unreachable block (ram,0x00652f00) */

undefined8 FUN_00652e28(QObject *param_1)

{
  pthread_rwlock_t *__rwlock;
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  QArrayData *pQVar10;
  undefined8 uVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var12;
  BackdDoorPage *this;
  QTimer *this_00;
  undefined4 *puVar13;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var14;
  uint uVar15;
  code *pcVar16;
  pthread_mutex_t *ppVar17;
  undefined1 auVar18 [12];
  code *local_140;
  QString aQStack_138 [8];
  code *local_130;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_128;
  undefined1 auStack_120 [16];
  int local_bc;
  undefined8 *local_b8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_b0;
  int *local_a8;
  QObject *pQStack_a0;
  code *local_98;
  undefined8 uStack_90;
  code *local_88;
  undefined8 uStack_80;
  pthread_mutex_t *local_78;
  char local_70;
  undefined8 local_68;
  char local_60;
  int *local_58;
  QObject *pQStack_50;
  int local_48;
  undefined8 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_38;
  code *local_30;
  code *local_28;
  QArrayData *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *local_8;
  
  local_20 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5e58,0x19);
                    /* try { // try from 00652e64 to 00652e67 has its CatchHandler @ 006534e0 */
  FUN_0064c128(param_1,(function *)&local_20);
  if (*(int *)local_20 == 0) {
LAB_006531d0:
    QArrayData::deallocate(local_20,2,8);
    lVar8 = *(long *)(param_1 + 0xf0);
  }
  else {
    if (*(int *)local_20 != -1) {
      do {
        iVar7 = *(int *)local_20;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar4) {
          *(int *)local_20 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) goto LAB_006531d0;
    }
    lVar8 = *(long *)(param_1 + 0xf0);
  }
  if (lVar8 == 0) {
    mmi::net::defaultNetManager();
    p_Var12 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xf8);
    *(QArrayData **)(param_1 + 0xf0) = local_20;
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xf8) = local_18;
    local_20 = (QArrayData *)0x0;
    local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    if ((p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
       (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12),
       local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
  }
  if (*(long *)(param_1 + 200) == 0) {
    uVar11 = FUN_00602098();
    *(undefined8 *)(param_1 + 200) = uVar11;
    local_98 = BackDoorData::UpgradedFailed;
    uStack_90 = 0;
    local_88 = BackdDoorPage::slotUpgradeFailed;
    uStack_80 = 0;
    puVar13 = operator_new(0x20);
    *puVar13 = 1;
    *(code **)(puVar13 + 2) =
         QtPrivate::
         QSlotObject<void(BackdDoorPage::*)(unsigned_int),QtPrivate::List<unsigned_int>,void>::impl;
    *(code **)(puVar13 + 4) = local_88;
    *(undefined8 *)(puVar13 + 6) = uStack_80;
    QObject::connectImpl
              ((function *)&local_20,uVar11,&local_98,param_1,&local_88,puVar13,0,0,
               &BackDoorData::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
  }
  if (*(long **)(param_1 + 0xf0) == (long *)0x0) {
    return 0;
  }
  (**(code **)(**(long **)(param_1 + 0xf0) + 0x10))(&local_b8);
  if (local_b8 == (undefined8 *)0x0) goto LAB_006531a4;
                    /* try { // try from 00652ec4 to 00652ec7 has its CatchHandler @ 006534c0 */
  mmi::utils::defaultFutureHolder();
  pQVar10 = local_20;
  p_Var12 = local_b0;
  puVar2 = local_b8;
  __rwlock = (pthread_rwlock_t *)(local_20 + 8);
  if (local_b0 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) goto LAB_006533f8;
    local_58 = (int *)CONCAT44(local_58._4_4_,*(int *)pQVar10);
    *(int *)pQVar10 = *(int *)pQVar10 + 1;
  }
  else {
    p_Var14 = local_b0 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var14,0x10);
      if (bVar4) {
        *(int *)p_Var14 = *(int *)p_Var14 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) {
LAB_006533f8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006533fc to 006533ff has its CatchHandler @ 00653400 */
      std::__throw_system_error(0x23);
    }
    local_58 = (int *)CONCAT44(local_58._4_4_,*(int *)pQVar10);
    *(int *)pQVar10 = *(int *)pQVar10 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(p_Var14,0x10);
      if (bVar4) {
        *(int *)p_Var14 = *(int *)p_Var14 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 00652f28 to 00652f2b has its CatchHandler @ 006534a4 */
  puVar9 = (undefined8 *)
           std::__detail::
           _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
           ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(pQVar10 + 0x40),(int *)&local_58);
  p_Var14 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
  *puVar9 = puVar2;
  puVar9[1] = p_Var12;
  if (p_Var14 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var14);
  }
  iVar7 = (int)local_58;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var12 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var12);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 00652f68 to 00652f6b has its CatchHandler @ 006534c0 */
  local_a8 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  puVar2 = local_b8;
  if (local_a8 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_a8,0x10);
      if (bVar4) {
        *local_a8 = *local_a8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_48 = iVar7;
  local_10 = (code *)0x0;
  pQStack_a0 = param_1;
  local_58 = local_a8;
  pQStack_50 = param_1;
                    /* try { // try from 00652f98 to 00652f9b has its CatchHandler @ 00653484 */
  puVar9 = operator_new(0x18);
  local_8 = local_28;
  p_Var12 = p_Stack_38;
  ppVar17 = (pthread_mutex_t *)*puVar2;
  *puVar9 = local_58;
  puVar9[1] = pQStack_50;
  local_70 = 0;
  local_58 = (int *)0x0;
  pQStack_50 = (QObject *)0x0;
  p_Stack_38 = local_18;
  local_20 = (QArrayData *)local_40;
  local_18 = p_Var12;
  *(int *)(puVar9 + 2) = local_48;
  local_30 = (code *)&LAB_0064b8a8;
  local_28 = FUN_0064f038;
  local_10 = (code *)0x0;
  local_78 = ppVar17;
  local_40 = puVar9;
  if (ppVar17 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006533f4 to 006533f7 has its CatchHandler @ 00653398 */
    std::__throw_system_error(1);
  }
  iVar6 = pthread_mutex_lock(ppVar17);
  pcVar5 = local_30;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00653394 to 00653397 has its CatchHandler @ 00653398 */
    std::__throw_system_error(iVar6);
  }
  local_70 = '\x01';
  if (*(char *)((long)ppVar17 + 0x60) == '\0') {
    puVar2 = *(undefined8 **)((long)ppVar17 + 0x80);
    if (puVar2 == *(undefined8 **)((long)ppVar17 + 0x88)) {
                    /* try { // try from 0065338c to 0065338f has its CatchHandler @ 006534f8 */
      std::vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
      ::_M_realloc_insert<std::function<void(bool_const&)>>
                ((vector<std::function<void(bool_const&)>,std::allocator<std::function<void(bool_const&)>>>
                  *)(ppVar17 + 3),puVar2,&local_40);
    }
    else {
      puVar2[2] = 0;
      puVar9 = (undefined8 *)*puVar2;
      p_Var12 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar2[1];
      *puVar2 = local_40;
      puVar2[1] = p_Stack_38;
      pcVar16 = (code *)puVar2[3];
      local_30 = (code *)0x0;
      puVar2[2] = pcVar5;
      lVar8 = *(long *)((long)ppVar17 + 0x80);
      puVar2[3] = local_28;
      *(long *)((long)ppVar17 + 0x80) = lVar8 + 0x20;
      local_40 = puVar9;
      p_Stack_38 = p_Var12;
      local_28 = pcVar16;
    }
LAB_00653064:
    if (local_70 != '\0') goto LAB_00653334;
  }
  else {
    if (*(char *)((long)ppVar17 + 0x62) != '\0') {
      uVar15 = (uint)*(byte *)((long)ppVar17 + 0x61);
      local_68._0_2_ = CONCAT11(1,*(byte *)((long)ppVar17 + 0x61));
      if (local_30 == (code *)0x0) {
                    /* try { // try from 00653510 to 00653513 has its CatchHandler @ 006534f8 */
        auVar18 = std::__throw_bad_function_call();
        this = auVar18._0_8_;
        uVar15 = uVar15 & 0xff;
        uVar1 = auVar18._8_4_ & 0xff;
        _mmi_vlog(6,"BackdDoorPage",0x76,"BackdDoorPage button: %d  pressType%d ",uVar1,uVar15);
        if (uVar15 != 0x10) {
          if (uVar15 != 0x20) {
            return 1;
          }
          if (uVar1 == 6) {
            if (*(int *)(this + 0x184) == 0) {
              *(undefined4 *)(this + 0x184) = 1;
            }
            else {
              *(undefined4 *)(this + 0x184) = 0;
              FUN_005fd0c8();
              FUN_005fd158();
            }
          }
          else {
            if (uVar1 != 7) {
              if (uVar1 == 2) {
                FUN_0064ceb0(this);
                return 1;
              }
              return 1;
            }
            if (*(int *)(this + 0x184) != 0) {
              FUN_006510d8(this);
            }
            *(undefined4 *)(this + 0x184) = 0;
          }
          BackdDoorPage::isUsbCheckChanged(this);
          return 1;
        }
        if (uVar1 == 3) {
          iVar7 = *(int *)(this + 0x30) + 1;
          if (4 < iVar7) {
            iVar7 = 4;
          }
          FUN_0064c110(this,iVar7);
          iVar7 = *(int *)(this + 0x30);
          if (iVar7 == 1) goto LAB_006538cc;
          if (iVar7 == 5) {
            FUN_006503f0(&local_130,this);
                    /* try { // try from 006537d0 to 006537d3 has its CatchHandler @ 00653a58 */
            FUN_0060cad8(aQStack_138,local_130,(ulong)local_128 & 0xffffffff);
                    /* try { // try from 006537ec to 006537ef has its CatchHandler @ 00653a94 */
            QString::fromUtf8_helper("Current mode: ",0xe);
                    /* try { // try from 006537f8 to 006537fb has its CatchHandler @ 00653a7c */
            QString::append((QString *)&local_140);
            QString::~QString(aQStack_138);
            if (local_130 != (code *)auStack_120) {
              operator_delete(local_130);
            }
            local_130 = local_140;
            FUN_006205e0();
                    /* try { // try from 0065382c to 0065382f has its CatchHandler @ 00653acc */
            FUN_0064c128(this,&local_130);
            goto LAB_00653830;
          }
          if (iVar7 == 6) {
            if (this[0x180] == (BackdDoorPage)0x0) goto LAB_0065393c;
            FUN_005e9eb8(&local_130,"loading...");
                    /* try { // try from 00653908 to 0065390b has its CatchHandler @ 00653ab8 */
            FUN_0064c128(this,&local_130);
          }
          else {
            if (iVar7 == 7) goto LAB_006538d8;
            FUN_005e9eb8(&local_130,"");
                    /* try { // try from 0065369c to 0065369f has its CatchHandler @ 00653ac8 */
            FUN_0064c128(this,&local_130);
          }
        }
        else {
          if (3 < uVar1) {
            if (uVar1 != 6) {
              if (uVar1 == 7) {
                FUN_005ef5c8(this);
                return 1;
              }
              return 1;
            }
            iVar7 = *(int *)(this + 0x30);
            if (iVar7 == 0) {
              FUN_006518d8(this);
              return 1;
            }
            if (iVar7 == 3) {
              FUN_00652e28(this);
              return 1;
            }
            if (iVar7 - 4U < 2) {
              FUN_00651f88(this);
              return 1;
            }
            if (iVar7 == 6) {
              FUN_006510d8(this);
              return 1;
            }
            if (iVar7 != 7) {
              return 1;
            }
            if (this[0x180] != (BackdDoorPage)0x0) {
              return 1;
            }
            if (*(int *)(this + 0x170) == 2) {
              uVar11 = 1;
              *(undefined4 *)(this + 0x170) = 1;
            }
            else {
              uVar11 = 2;
              *(undefined4 *)(this + 0x170) = 2;
            }
            (**(code **)(**(long **)(this + 0x130) + 0x80))
                      (&local_130,*(long **)(this + 0x130),uVar11);
            if (local_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_128);
            }
            lVar8 = *(long *)(this + 0x178);
            if (lVar8 == 0) {
              this_00 = operator_new(0x20);
                    /* try { // try from 00653990 to 00653993 has its CatchHandler @ 00653a24 */
              QTimer::QTimer(this_00,(QObject *)this);
              *(QTimer **)(this + 0x178) = this_00;
              local_130 = QTimer::timeout;
              local_128 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
              puVar13 = operator_new(0x18);
              *puVar13 = 1;
              *(undefined8 *)(puVar13 + 2) = 0x64c5a8;
              *(BackdDoorPage **)(puVar13 + 4) = this;
              QObject::connectImpl
                        ((Connection *)aQStack_138,this_00,&local_130,this_00,0,puVar13,1,0,
                         &QTimer::staticMetaObject);
              QMetaObject::Connection::~Connection((Connection *)aQStack_138);
              lVar8 = *(long *)(this + 0x178);
            }
            QTimer::start((int)lVar8);
            this[0x180] = (BackdDoorPage)0x1;
            FUN_005e9eb8(aQStack_138,"loading...");
                    /* try { // try from 00653750 to 00653753 has its CatchHandler @ 00653a0c */
            FUN_0064c128(this,aQStack_138);
            QString::~QString(aQStack_138);
            return 1;
          }
          if (uVar1 != 2) {
            return 1;
          }
          iVar7 = *(int *)(this + 0x30) + -1;
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          FUN_0064c110(this,iVar7);
          iVar7 = *(int *)(this + 0x30);
          if (iVar7 == 1) {
LAB_006538cc:
            FUN_00652770(this);
            return 1;
          }
          if (iVar7 == 5) {
            FUN_006503f0(&local_130,this);
                    /* try { // try from 00653868 to 0065386b has its CatchHandler @ 00653ac4 */
            FUN_0060cad8(aQStack_138,local_130,(ulong)local_128 & 0xffffffff);
                    /* try { // try from 00653884 to 00653887 has its CatchHandler @ 00653ac0 */
            QString::fromUtf8_helper("Current mode: ",0xe);
                    /* try { // try from 00653890 to 00653893 has its CatchHandler @ 00653a9c */
            QString::append((QString *)&local_140);
            QString::~QString(aQStack_138);
            if (local_130 != (code *)auStack_120) {
              operator_delete(local_130);
            }
            local_130 = local_140;
            FUN_006205e0();
                    /* try { // try from 006538c4 to 006538c7 has its CatchHandler @ 00653a3c */
            FUN_0064c128(this,&local_130);
LAB_00653830:
            QString::~QString((QString *)&local_130);
            QString::~QString((QString *)&local_140);
            return 1;
          }
          if (iVar7 == 6) {
            if (this[0x180] == (BackdDoorPage)0x0) {
LAB_0065393c:
              FUN_0064c468(this);
              return 1;
            }
            FUN_005e9eb8(&local_130,"loading...");
                    /* try { // try from 00653934 to 00653937 has its CatchHandler @ 00653abc */
            FUN_0064c128(this,&local_130);
          }
          else {
            if (iVar7 == 7) {
LAB_006538d8:
              FUN_00650658(this);
              return 1;
            }
            FUN_005e9eb8(&local_130,"");
                    /* try { // try from 00653624 to 00653627 has its CatchHandler @ 00653aa0 */
            FUN_0064c128(this,&local_130);
          }
        }
        QString::~QString((QString *)&local_130);
        return 1;
      }
                    /* try { // try from 00653284 to 00653287 has its CatchHandler @ 006534f8 */
      (*local_28)(&local_40,&local_68);
      goto LAB_00653064;
    }
LAB_00653334:
    if (local_78 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_78);
    }
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  FUN_005b8478(&local_58);
  local_58 = local_a8;
  pQStack_50 = pQStack_a0;
  if (local_a8 != (int *)0x0) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_a8,0x10);
      if (bVar4) {
        *local_a8 = *local_a8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_48 = iVar7;
  local_30 = (code *)0x0;
                    /* try { // try from 006530d0 to 006530d3 has its CatchHandler @ 00653464 */
  pQVar10 = operator_new(0x18);
  p_Var12 = p_Stack_38;
  ppVar17 = (pthread_mutex_t *)*local_b8;
  *(int **)pQVar10 = local_58;
  *(QObject **)(pQVar10 + 8) = pQStack_50;
  local_60 = 0;
  local_58 = (int *)0x0;
  pQStack_50 = (QObject *)0x0;
  local_40 = (undefined8 *)local_20;
  p_Stack_38 = local_18;
  local_18 = p_Var12;
  *(int *)(pQVar10 + 0x10) = local_48;
  local_30 = (code *)0x0;
  local_28 = local_8;
  local_10 = FUN_0064ba88;
  local_8 = FUN_0064f3a0;
  local_68 = ppVar17;
  local_20 = pQVar10;
  if (ppVar17 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00653460 to 00653463 has its CatchHandler @ 00653424 */
    std::__throw_system_error(1);
  }
  iVar7 = pthread_mutex_lock(ppVar17);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00653420 to 00653423 has its CatchHandler @ 00653424 */
    std::__throw_system_error(iVar7);
  }
  local_60 = '\x01';
  if (*(char *)((long)ppVar17 + 0x60) == '\0') {
                    /* try { // try from 00653158 to 0065315b has its CatchHandler @ 006534c8 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar17 + 0x90),(function *)&local_20);
LAB_0065315c:
    if (local_60 != '\0') goto LAB_0065334c;
  }
  else {
    iVar7 = *(int *)((long)ppVar17 + 100);
    if (iVar7 != 0) {
      local_bc = iVar7;
      if (local_10 == (code *)0x0) {
                    /* try { // try from 006534f4 to 006534f7 has its CatchHandler @ 006534c8 */
        uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 00653284 with catch @ 006534f8
                       catch() { ... } // from try @ 0065338c with catch @ 006534f8
                       catch() { ... } // from try @ 00653510 with catch @ 006534f8 */
        if (local_70 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_78);
        }
        if (local_30 != (code *)0x0) {
          (*local_30)(&local_40,&local_40,3);
        }
        if (local_10 != (code *)0x0) {
          (*local_10)((function *)&local_20,(function *)&local_20,3);
        }
        FUN_005b8478(&local_58);
        FUN_005b8478(&local_a8);
        if (local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar11);
      }
                    /* try { // try from 006532ac to 006532af has its CatchHandler @ 006534c8 */
      (*local_8)((function *)&local_20,&local_bc);
      goto LAB_0065315c;
    }
LAB_0065334c:
    if (local_68 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_68);
    }
  }
  if (local_10 != (code *)0x0) {
    (*local_10)((function *)&local_20,(function *)&local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(&local_40,&local_40,3);
  }
  FUN_005b8478(&local_58);
  FUN_005b8478(&local_a8);
LAB_006531a4:
  uVar11 = 0;
  if (local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    uVar11 = std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
  }
  return uVar11;
}

