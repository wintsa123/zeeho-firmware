// 功能：功能未能确认；记录 StateBarPage 日志“Statebar onCreate”。
// rea decompile_all
// name: FUN_006a1a50
// address: 0x6a1a50
// body: available
// range: 0x6a1a50-0x6a248b inclusive
// range: 0x6a2490-0x6a24df inclusive
// range: 0x6a24e4-0x6a2523 inclusive
// range: 0x6a2544-0x6a258b inclusive
// range: 0x6a25b0-0x6a2607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6a2488 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a24d4 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a24dc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a2520 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a2544 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6a2548 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f4
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a1f54) */
/* WARNING: Removing unreachable block (ram,0x006a1f70) */
/* WARNING: Removing unreachable block (ram,0x006a22c4) */
/* WARNING: Removing unreachable block (ram,0x006a22d4) */

void FUN_006a1a50(pthread_mutex_t *param_1)

{
  pthread_rwlock_t *__rwlock;
  pthread_mutex_t *ppVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  QTimer *pQVar11;
  long lVar12;
  undefined8 *puVar13;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var14;
  code *pcVar15;
  pthread_mutex_t *ppVar16;
  int local_190;
  int local_18c;
  undefined8 *local_188;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_180;
  code *local_178;
  undefined8 uStack_170;
  code *local_168;
  undefined8 uStack_160;
  code *local_158;
  undefined8 uStack_150;
  code *local_148;
  undefined8 uStack_140;
  code *local_138;
  undefined8 uStack_130;
  code *local_128;
  undefined8 uStack_120;
  code *local_118;
  undefined8 uStack_110;
  pthread_mutex_t *local_108;
  char local_100;
  pthread_mutex_t *local_f8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_f0;
  code *local_e8;
  undefined8 uStack_e0;
  pthread_mutex_t *local_d8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_d0;
  code *local_c8;
  code *local_c0;
  pthread_mutex_t *local_b8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_b0;
  code *local_a8;
  code *local_a0 [2];
  undefined1 *local_90 [2];
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined1 *local_68 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  char local_8;
  
  _mmi_vlog(6,"StateBarPage",0x24,"Statebar onCreate");
  mmi::time::defaultTimeManager();
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x50);
  *(__pthread_mutex_s **)(param_1->__size + 0x48) = &local_b8->__data;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x50) = local_b0;
  local_b8 = (pthread_mutex_t *)0x0;
  local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7),
     local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
  }
  puVar8 = operator_new(0x20);
  puVar8[1] = 0x100000001;
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x30);
  *puVar8 = &PTR_LAB_010062e8;
  puVar8[2] = &PTR_LAB_01006230;
  puVar8[3] = &param_1->__data;
  *(undefined8 **)(param_1->__size + 0x28) = puVar8 + 2;
  *(undefined8 **)(param_1->__size + 0x30) = puVar8;
  if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7);
  }
  puVar8 = operator_new(0x20);
  puVar8[1] = 0x100000001;
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x40);
  *puVar8 = &PTR_LAB_01006320;
  puVar8[2] = &PTR_FUN_01006258;
  puVar8[3] = &param_1->__data;
  *(undefined8 **)(param_1->__size + 0x38) = puVar8 + 2;
  *(undefined8 **)(param_1->__size + 0x40) = puVar8;
  if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7);
  }
  mmi::audio::defaultAudioManager();
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x60);
  *(__pthread_mutex_s **)(param_1->__size + 0x58) = &local_b8->__data;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x60) = local_b0;
  local_b8 = (pthread_mutex_t *)0x0;
  local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7),
     local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
  }
  mmi::weather::defaultWeatherManager();
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x70);
  *(__pthread_mutex_s **)(param_1->__size + 0x68) = &local_b8->__data;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x70) = local_b0;
  local_b8 = (pthread_mutex_t *)0x0;
  local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7),
     local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
  }
  puVar8 = operator_new(0x20);
  puVar8[1] = 0x100000001;
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x80);
  *puVar8 = &PTR_LAB_01006358;
  puVar8[2] = &PTR_LAB_01006280;
  puVar8[3] = &param_1->__data;
  *(undefined8 **)(param_1->__size + 0x78) = puVar8 + 2;
  *(undefined8 **)(param_1->__size + 0x80) = puVar8;
  if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7);
  }
  mmi::four_g::defaultFourGManager();
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x90);
  *(__pthread_mutex_s **)(param_1->__size + 0x88) = &local_b8->__data;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0x90) = local_b0;
  local_b8 = (pthread_mutex_t *)0x0;
  local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7),
     local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
  }
  puVar8 = operator_new(0x20);
  puVar8[1] = 0x100000001;
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0xa0);
  *puVar8 = &PTR_LAB_01006390;
  puVar8[2] = &PTR_LAB_010062a0;
  puVar8[3] = &param_1->__data;
  *(undefined8 **)(param_1->__size + 0x98) = puVar8 + 2;
  *(undefined8 **)(param_1->__size + 0xa0) = puVar8;
  if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7);
  }
  mmi::wifi::IWiFiManager::getDefault();
  p_Var7 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0xb0);
  *(__pthread_mutex_s **)(param_1->__size + 0xa8) = &local_b8->__data;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1->__size + 0xb0) = local_b0;
  local_b8 = (pthread_mutex_t *)0x0;
  local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7),
     local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
  }
  uVar9 = FUN_00636ad0();
  local_158 = SettingData::is24HourFormatChanged;
  uStack_150 = 0;
  local_148 = StateBarPage::updateTimeDisplay;
  uStack_140 = 0;
  puVar10 = operator_new(0x20);
  *(undefined8 *)(puVar10 + 6) = uStack_140;
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(StateBarPage::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar10 + 4) = local_148;
  QObject::connectImpl
            ((Connection *)&local_b8,uVar9,&local_158,param_1,&local_148,puVar10,0,0,
             &SettingData::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  uVar9 = FUN_00643f50();
  local_178 = VehicleControllerData::tcActiveChangedWithData;
  uStack_170 = 0;
  local_168 = StateBarPage::slotTcStateChange;
  uStack_160 = 0;
  puVar10 = operator_new(0x20);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(StateBarPage::*)(bool),QtPrivate::List<bool>,void>::impl;
  *(code **)(puVar10 + 4) = local_168;
  *(undefined8 *)(puVar10 + 6) = uStack_160;
  QObject::connectImpl
            ((Connection *)&local_b8,uVar9,&local_178,param_1,&local_168,puVar10,0,0,
             &VehicleControllerData::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  pQVar11 = operator_new(0x20);
                    /* try { // try from 006a1d98 to 006a1d9b has its CatchHandler @ 006a2658 */
  QTimer::QTimer(pQVar11,(QObject *)0x0);
  *(QTimer **)(param_1->__size + 0xb8) = pQVar11;
  local_138 = QTimer::timeout;
  uStack_130 = 0;
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined8 *)(puVar10 + 2) = 0x69e5b8;
  *(__pthread_mutex_s **)(puVar10 + 4) = &param_1->__data;
  QObject::connectImpl
            ((Connection *)&local_b8,pQVar11,&local_138,pQVar11,0,puVar10,1,0,
             &QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  pQVar11 = operator_new(0x20);
                    /* try { // try from 006a1e18 to 006a1e1b has its CatchHandler @ 006a2638 */
  QTimer::QTimer(pQVar11,(QObject *)0x0);
  *(QTimer **)(param_1->__size + 200) = pQVar11;
  local_128 = QTimer::timeout;
  uStack_120 = 0;
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined1 **)(puVar10 + 2) = &LAB_0069d330;
  *(__pthread_mutex_s **)(puVar10 + 4) = &param_1->__data;
  QObject::connectImpl
            ((Connection *)&local_b8,pQVar11,&local_128,pQVar11,0,puVar10,1,0,
             &QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  StateBarPage::updateTimeDisplay((StateBarPage *)&param_1->__data);
  QTimer::start((int)*(undefined8 *)(param_1->__size + 200));
  pQVar11 = operator_new(0x20);
                    /* try { // try from 006a1ea0 to 006a1ea3 has its CatchHandler @ 006a2620 */
  QTimer::QTimer(pQVar11,(QObject *)0x0);
  *(QTimer **)(param_1->__size + 0xd0) = pQVar11;
  local_118 = QTimer::timeout;
  uStack_110 = 0;
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined8 *)(puVar10 + 2) = 0x69e868;
  *(__pthread_mutex_s **)(puVar10 + 4) = &param_1->__data;
  QObject::connectImpl
            ((Connection *)&local_b8,pQVar11,&local_118,pQVar11,0,puVar10,1,0,
             &QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  lVar12 = FUN_00643f50();
  StateBarPage::slotTcStateChange((StateBarPage *)&param_1->__data,*(bool *)(lVar12 + 0x97));
  (**(code **)**(undefined8 **)(param_1->__size + 0x68))
            (&local_188,*(undefined8 **)(param_1->__size + 0x68),1000);
                    /* try { // try from 006a1f34 to 006a1f37 has its CatchHandler @ 006a258c */
  mmi::utils::defaultFutureHolder();
  ppVar16 = local_b8;
  p_Var7 = local_180;
  puVar8 = local_188;
  __rwlock = (pthread_rwlock_t *)(local_b8->__size + 8);
  if (local_180 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    iVar6 = pthread_rwlock_wrlock(__rwlock);
    if (iVar6 == 0x23) goto LAB_006a251c;
    local_190 = (ppVar16->__data).__lock;
    (ppVar16->__data).__lock = local_190 + 1;
  }
  else {
    p_Var14 = local_180 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var14,0x10);
      if (bVar3) {
        *(int *)p_Var14 = *(int *)p_Var14 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar6 = pthread_rwlock_wrlock(__rwlock);
    if (iVar6 == 0x23) {
LAB_006a251c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a2520 to 006a2523 has its CatchHandler @ 006a2524 */
      std::__throw_system_error(0x23);
    }
    local_190 = (ppVar16->__data).__lock;
    (ppVar16->__data).__lock = local_190 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var14,0x10);
      if (bVar3) {
        *(int *)p_Var14 = *(int *)p_Var14 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 006a1f94 to 006a1f97 has its CatchHandler @ 006a263c */
  puVar13 = (undefined8 *)
            std::__detail::
            _Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
            ::operator[]((_Map_base<int,std::pair<int_const,std::shared_ptr<void>>,std::allocator<std::pair<int_const,std::shared_ptr<void>>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                          *)(ppVar16->__size + 0x40),&local_190);
  p_Var14 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar13[1];
  *puVar13 = puVar8;
  puVar13[1] = p_Var7;
  if (p_Var14 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var14);
  }
  iVar6 = local_190;
  pthread_rwlock_unlock(__rwlock);
  if (p_Var7 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var7);
  }
  if (local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
  }
  local_f0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_f0._4_4_,iVar6);
  p_Var7 = local_f0;
  ppVar16 = (pthread_mutex_t *)*local_188;
  local_f8 = local_d8;
  local_f0 = local_d0;
  local_100 = 0;
  local_d0 = p_Var7;
  local_e8 = (code *)0x0;
  uStack_e0 = local_c0;
  local_c8 = FUN_0069cf28;
  local_c0 = FUN_0069ffd8;
  local_108 = ppVar16;
  local_d8 = param_1;
  if (ppVar16 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a24dc to 006a24df has its CatchHandler @ 006a24e0 */
    std::__throw_system_error(1);
  }
  iVar5 = pthread_mutex_lock(ppVar16);
  pcVar4 = local_c8;
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a2548 to 006a254b has its CatchHandler @ 006a24e0 */
    std::__throw_system_error(iVar5);
  }
  local_100 = '\x01';
  if (*(char *)((long)ppVar16 + 0x60) == '\0') {
    puVar8 = *(undefined8 **)&ppVar16[8].__data;
    if (puVar8 == *(undefined8 **)((long)ppVar16 + 0x148)) {
                    /* try { // try from 006a247c to 006a247f has its CatchHandler @ 006a2618 */
      std::
      vector<std::function<void(mmi::weather::WeatherInfo_const&)>,std::allocator<std::function<void(mmi::weather::WeatherInfo_const&)>>>
      ::_M_realloc_insert<std::function<void(mmi::weather::WeatherInfo_const&)>>
                ((vector<std::function<void(mmi::weather::WeatherInfo_const&)>,std::allocator<std::function<void(mmi::weather::WeatherInfo_const&)>>>
                  *)((long)ppVar16 + 0x138),puVar8,&local_d8);
    }
    else {
      puVar8[2] = 0;
      ppVar1 = (pthread_mutex_t *)*puVar8;
      p_Var7 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar8[1];
      *puVar8 = local_d8->__size;
      puVar8[1] = local_d0;
      pcVar15 = (code *)puVar8[3];
      local_c8 = (code *)0x0;
      puVar8[2] = pcVar4;
      lVar12 = ppVar16[8].__align;
      puVar8[3] = local_c0;
      ppVar16[8].__align = lVar12 + 0x20;
      local_d8 = ppVar1;
      local_d0 = p_Var7;
      local_c0 = pcVar15;
    }
LAB_006a209c:
    if (local_100 != '\0') goto LAB_006a2244;
  }
  else {
    if (ppVar16[7].__size[0] != '\0') {
      local_b8 = *(pthread_mutex_t **)((long)ppVar16 + 0x68);
      local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_a0;
      local_8 = 0;
                    /* try { // try from 006a233c to 006a233f has its CatchHandler @ 006a2618 */
      FUN_0069d0e0(&local_b0,*(long *)((long)ppVar16 + 0x70),
                   *(long *)((long)ppVar16 + 0x70) + ppVar16[3].__align);
      local_90[0] = auStack_80;
                    /* try { // try from 006a2358 to 006a235b has its CatchHandler @ 006a2610 */
      FUN_0069d0e0(local_90,*(long *)((long)ppVar16 + 0x90),
                   *(long *)((long)ppVar16 + 0x90) + *(long *)((long)ppVar16 + 0x98));
      local_70 = *(undefined4 *)((long)ppVar16 + 0xb0);
      local_68[0] = auStack_58;
                    /* try { // try from 006a237c to 006a237f has its CatchHandler @ 006a2608 */
      FUN_0069d0e0(local_68,*(long *)((long)ppVar16 + 0xb8),
                   *(long *)((long)ppVar16 + 0xb8) + *(long *)((long)ppVar16 + 0xc0));
      local_48[0] = auStack_38;
                    /* try { // try from 006a2398 to 006a239b has its CatchHandler @ 006a2594 */
      FUN_0069d0e0(local_48,*(long *)((long)ppVar16 + 0xd8),
                   *(long *)((long)ppVar16 + 0xd8) + *(long *)((long)ppVar16 + 0xe0));
      local_1c = *(undefined4 *)((long)ppVar16 + 0x104);
      local_c = *(undefined1 *)((long)ppVar16 + 0x114);
      local_28 = *(undefined4 *)((long)ppVar16 + 0xf8);
      local_24 = *(undefined4 *)((long)ppVar16 + 0xfc);
      local_20 = *(undefined4 *)((long)ppVar16 + 0x100);
      local_18 = *(undefined4 *)((long)ppVar16 + 0x108);
      local_14 = *(undefined4 *)((long)ppVar16 + 0x10c);
      local_10 = *(undefined4 *)((long)ppVar16 + 0x110);
      local_8 = '\x01';
      if (local_c8 == (code *)0x0) {
                    /* try { // try from 006a254c to 006a254f has its CatchHandler @ 006a2550 */
        uVar9 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006a23f0 with catch @ 006a2550
                       catch() { ... } // from try @ 006a254c with catch @ 006a2550 */
        if (local_8 != '\0') {
          if (local_48[0] != auStack_38) {
            operator_delete(local_48[0]);
          }
          if (local_68[0] != auStack_58) {
            operator_delete(local_68[0]);
          }
          if (local_90[0] != auStack_80) {
            operator_delete(local_90[0]);
          }
          if (local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_a0) {
            operator_delete(local_b0);
          }
        }
        if (local_100 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_108);
        }
        if (local_c8 != (code *)0x0) {
          (*local_c8)(&local_d8,&local_d8,3);
        }
        if (local_e8 != (code *)0x0) {
          (*local_e8)(&local_f8,&local_f8,3);
        }
        goto LAB_006a24c0;
      }
                    /* try { // try from 006a23f0 to 006a23f3 has its CatchHandler @ 006a2550 */
      (*local_c0)(&local_d8,(Connection *)&local_b8);
      if (local_8 != '\0') {
        if (local_48[0] != auStack_38) {
          operator_delete(local_48[0]);
        }
        if (local_68[0] != auStack_58) {
          operator_delete(local_68[0]);
        }
        if (local_90[0] != auStack_80) {
          operator_delete(local_90[0]);
        }
        if (local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_a0) {
          operator_delete(local_b0);
        }
      }
      goto LAB_006a209c;
    }
LAB_006a2244:
    if (local_108 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_108);
    }
  }
  if (local_c8 != (code *)0x0) {
    (*local_c8)(&local_d8,&local_d8,3);
  }
  if (local_e8 != (code *)0x0) {
    (*local_e8)(&local_f8,&local_f8,3);
  }
  ppVar16 = (pthread_mutex_t *)*local_188;
  local_d0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT44(local_d0._4_4_,iVar6);
  p_Var7 = local_d0;
  local_d8 = local_b8;
  local_d0 = local_b0;
  local_b0 = p_Var7;
  local_f0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)((ulong)local_f0 & 0xffffffffffffff00);
  local_c8 = (code *)0x0;
  local_c0 = local_a0[0];
  local_a8 = FUN_0069cf70;
  local_a0[0] = FUN_006a0338;
  local_f8 = ppVar16;
  local_b8 = param_1;
  if (ppVar16 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a2488 to 006a248b has its CatchHandler @ 006a248c */
    std::__throw_system_error(1);
  }
  iVar6 = pthread_mutex_lock(ppVar16);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a2544 to 006a2547 has its CatchHandler @ 006a248c */
    std::__throw_system_error(iVar6);
  }
  local_f0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(local_f0._1_7_,1);
  if (*(char *)((long)ppVar16 + 0x60) == '\0') {
                    /* try { // try from 006a2158 to 006a215b has its CatchHandler @ 006a2574 */
    std::
    vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
    ::emplace_back<std::function<void(mmi::mmi_error_t)>>
              ((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
                *)((long)ppVar16 + 0x150),(function *)&local_b8);
joined_r0x006a2284:
    if ((char)local_f0 == '\0') goto LAB_006a2164;
  }
  else {
    iVar6 = *(int *)((long)ppVar16 + 0x120);
    if (iVar6 != 0) {
      local_18c = iVar6;
      if (local_a8 == (code *)0x0) {
                    /* try { // try from 006a2570 to 006a2573 has its CatchHandler @ 006a2574 */
        uVar9 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 006a2158 with catch @ 006a2574
                       catch() { ... } // from try @ 006a227c with catch @ 006a2574
                       catch() { ... } // from try @ 006a2570 with catch @ 006a2574 */
        if ((char)local_f0 != '\0') {
          std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_f8);
        }
        if (local_a8 != (code *)0x0) {
          (*local_a8)((Connection *)&local_b8,(Connection *)&local_b8,3);
        }
        if (local_c8 != (code *)0x0) {
          (*local_c8)(&local_d8,&local_d8,3);
        }
LAB_006a24c0:
        if (local_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_180);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar9);
      }
                    /* try { // try from 006a227c to 006a227f has its CatchHandler @ 006a2574 */
      (*local_a0[0])((Connection *)&local_b8,&local_18c);
      goto joined_r0x006a2284;
    }
  }
  if (local_f8 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_f8);
  }
LAB_006a2164:
  if (local_a8 != (code *)0x0) {
    (*local_a8)((Connection *)&local_b8,(Connection *)&local_b8,3);
  }
  if (local_c8 != (code *)0x0) {
    (*local_c8)(&local_d8,&local_d8,3);
  }
                    /* try { // try from 006a219c to 006a21a7 has its CatchHandler @ 006a258c */
  StateBarPage::hasVin((StateBarPage *)&param_1->__data,'\x01');
  FUN_006a1268(param_1);
  if (local_180 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var7 = local_180 + 8;
    do {
      iVar6 = *(int *)p_Var7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var7,0x10);
      if (bVar3) {
        *(int *)p_Var7 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 == 1) {
      (**(code **)(*(long *)local_180 + 0x10))(local_180);
      p_Var7 = local_180 + 0xc;
      do {
        iVar6 = *(int *)p_Var7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var7,0x10);
        if (bVar3) {
          *(int *)p_Var7 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*(long *)local_180 + 0x18))(local_180);
      }
    }
  }
  return;
}

