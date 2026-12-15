// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_00608f08
// address: 0x608f08
// body: available
// range: 0x608f08-0x609bb3 inclusive
// range: 0x609c20-0x609c27 inclusive
// range: 0x609ca4-0x609ca7 inclusive
// range: 0x609d2c-0x609d2f inclusive
// range: 0x609dd4-0x609dd7 inclusive
// range: 0x609df8-0x609dfb inclusive
// range: 0x609e48-0x609e53 inclusive
// range: 0x609e70-0x609e73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x609bb0 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609c24 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609ca4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609d2c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609dd4 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609df8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609e4c to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609e50 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x609e70 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006098f0) */
/* WARNING: Removing unreachable block (ram,0x006098f8) */
/* WARNING: Removing unreachable block (ram,0x0060991c) */
/* WARNING: Removing unreachable block (ram,0x00609924) */
/* WARNING: Removing unreachable block (ram,0x00609ae4) */

void FUN_00608f08(BtConnectData *param_1)

{
  BtConnectData *pBVar1;
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  *this;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  undefined8 *puVar8;
  string *psVar9;
  pthread_mutex_t *ppVar10;
  string *psVar11;
  int local_fc;
  undefined8 *local_e0;
  undefined8 *local_d8;
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_b8;
  undefined8 *local_b0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_a8;
  pthread_mutex_t *local_a0;
  char local_98;
  undefined7 uStack_97;
  pthread_mutex_t *local_90;
  uint local_88;
  string *local_80;
  string *local_78;
  undefined8 local_70;
  char *local_68;
  size_t local_60;
  char acStack_58 [16];
  pthread_mutex_t *local_48;
  undefined8 local_40;
  undefined1 local_38 [32];
  char local_18 [16];
  undefined1 local_8;
  
  pBVar1 = param_1 + 0xd8;
  this = (_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
          *)(param_1 + 0x88);
  FUN_0060cc18();
  std::
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  ::clear(this);
  if (*(long **)(param_1 + 0x10) == (long *)0x0) {
    _mmi_vlog(6,"BtConnectData",0x14f,"btmanager is null");
    return;
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))(&local_c0);
  ppVar10 = (pthread_mutex_t *)*local_c0;
  local_98 = 0;
  local_80 = (string *)0x0;
  local_78 = (string *)0x0;
  local_70 = 0;
  local_a0 = ppVar10;
  if (ppVar10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00609c24 to 00609ca7 has its CatchHandler @ 00609c28 */
    std::__throw_system_error(1);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00609d2c to 00609d2f has its CatchHandler @ 00609c28 */
    std::__throw_system_error(iVar5);
  }
  local_98 = '\x01';
  while (*(char *)((long)ppVar10 + 0x60) == '\0') {
                    /* try { // try from 00608fa8 to 00608fab has its CatchHandler @ 00609e8c */
    mmi::utils::Condition::wait((unique_lock *)((long)ppVar10 + 0x30));
  }
  if (local_98 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_a0);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (*(int *)((long)ppVar10 + 0x88) == 0) {
                    /* try { // try from 00608fe8 to 00608feb has its CatchHandler @ 00609ca8 */
    FUN_0060d288(&local_80,(long)ppVar10 + 0x68);
  }
  pthread_mutex_unlock(ppVar10);
                    /* try { // try from 0060900c to 0060900f has its CatchHandler @ 00609c28 */
  FUN_006026b0((string *)&local_68,"");
                    /* try { // try from 00609024 to 00609027 has its CatchHandler @ 00609cc4 */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x48))(&local_b0,*(long **)(param_1 + 0x10));
  ppVar10 = (pthread_mutex_t *)*local_b0;
  local_40 = local_40 & 0xffffffffffffff00;
  local_48 = ppVar10;
  if (ppVar10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00609bb0 to 00609bb3 has its CatchHandler @ 00609bb4 */
    std::__throw_system_error(1);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00609dd4 to 00609dfb has its CatchHandler @ 00609bb4 */
    std::__throw_system_error(iVar5);
  }
  local_40 = CONCAT71(local_40._1_7_,1);
  while (*(char *)((long)ppVar10 + 0x60) == '\0') {
                    /* try { // try from 0060906c to 0060906f has its CatchHandler @ 00609ccc */
    mmi::utils::Condition::wait((unique_lock *)((long)ppVar10 + 0x30));
  }
  if ((char)local_40 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_48);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (*(int *)((long)ppVar10 + 0x6c) == 0) {
    local_fc = *(int *)((long)ppVar10 + 100);
    pthread_mutex_unlock(ppVar10);
                    /* try { // try from 00609954 to 00609973 has its CatchHandler @ 00609bb4 */
    FUN_00602ae8(param_1,local_fc);
    if (local_fc == 0) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x40))(&local_a0,*(long **)(param_1 + 0x10));
      local_38[0] = '\0';
      local_48 = (pthread_mutex_t *)local_38;
      local_18[0] = '\0';
      local_38._16_8_ = local_18;
      ppVar10 = *(pthread_mutex_t **)&local_a0->__data;
      local_88 = local_88 & 0xffffff00;
      local_40 = 0;
      local_38._24_8_ = (__pthread_internal_list *)0x0;
      local_90 = ppVar10;
      if (ppVar10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00609e4c to 00609e73 has its CatchHandler @ 00609e54 */
        std::__throw_system_error(1);
      }
      iVar5 = pthread_mutex_lock(ppVar10);
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar5);
      }
      local_88 = CONCAT31(local_88._1_3_,1);
      while (*(char *)((long)ppVar10 + 0x60) == '\0') {
                    /* try { // try from 006099d4 to 006099d7 has its CatchHandler @ 00609e74 */
        mmi::utils::Condition::wait((unique_lock *)((long)ppVar10 + 0x30));
      }
      if ((char)local_88 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_90);
      }
      iVar5 = pthread_mutex_lock(ppVar10);
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar5);
      }
      if (*(int *)((long)ppVar10 + 0xb8) == 0) {
                    /* try { // try from 00609af8 to 00609b07 has its CatchHandler @ 00609da4 */
        std::__cxx11::string::_M_assign((string *)&local_48,(string *)((long)ppVar10 + 0x68));
        std::__cxx11::string::_M_assign
                  ((string *)(local_38 + 0x10),(string *)((long)ppVar10 + 0x88));
        local_8 = *(undefined1 *)((long)ppVar10 + 0xa8);
      }
      pthread_mutex_unlock(ppVar10);
                    /* try { // try from 00609a1c to 00609a97 has its CatchHandler @ 00609e54 */
      std::__cxx11::string::_M_assign((string *)&local_68,(string *)&local_48);
      pcVar2 = local_68;
      iVar5 = (int)local_60;
      if (local_68 != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen(local_68);
        iVar5 = (int)sVar7;
      }
      QString::fromUtf8_helper(pcVar2,iVar5);
      puVar8 = *(undefined8 **)(param_1 + 0xf0);
      *(undefined8 **)(param_1 + 0xf0) = local_e0;
      local_e0 = puVar8;
      QString::~QString((QString *)&local_e0);
      uVar4 = local_38._16_8_;
      iVar5 = local_38._24_4_;
      if ((char *)local_38._16_8_ != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen((char *)local_38._16_8_);
        iVar5 = (int)sVar7;
      }
      QString::fromUtf8_helper((char *)uVar4,iVar5);
                    /* try { // try from 00609aa0 to 00609aa3 has its CatchHandler @ 00609e5c */
      FUN_00602b48(param_1,(QString *)&local_90);
      QString::~QString((QString *)&local_90);
      if ((char *)local_38._16_8_ != local_18) {
        operator_delete((void *)local_38._16_8_);
      }
      if (local_48 != (pthread_mutex_t *)local_38) {
        operator_delete(local_48);
      }
      if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_97,local_98) !=
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_97,local_98));
      }
    }
  }
  else {
    pthread_mutex_unlock(ppVar10);
                    /* try { // try from 006090b4 to 006090fb has its CatchHandler @ 00609bb4 */
    FUN_00602ae8(param_1,3);
    local_fc = 3;
  }
  _mmi_vlog(6,"BtConnectData",0x168,"Paired devices: %d",
            ((long)local_78 - (long)local_80 >> 3) * -0x71c71c71c71c71c7);
  psVar9 = local_78;
  if (local_78 == local_80) {
    psVar9 = local_80;
  }
  else {
    psVar11 = local_80;
    do {
      while ((*(long *)(psVar11 + 0x28) == 0 ||
             (lVar6 = std::
                      _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                      ::find(this,psVar11), lVar6 != 0))) {
        psVar11 = psVar11 + 0x48;
        if (psVar9 == psVar11) goto LAB_00609420;
      }
      local_e0 = &QMapDataBase::shared_null;
      pcVar2 = *(char **)(psVar11 + 0x20);
      iVar5 = (int)*(undefined8 *)(psVar11 + 0x28);
      if (pcVar2 != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen(pcVar2);
        iVar5 = (int)sVar7;
      }
                    /* try { // try from 00609198 to 0060919b has its CatchHandler @ 00609c98 */
      QString::fromUtf8_helper(pcVar2,iVar5);
                    /* try { // try from 006091a4 to 006091a7 has its CatchHandler @ 00609c48 */
      QVariant::QVariant((QVariant *)&local_90,(QString *)&local_a0);
                    /* try { // try from 006091b0 to 006091b3 has its CatchHandler @ 00609d04 */
      local_c8 = (undefined8 *)QString::fromAscii_helper("name",4);
                    /* try { // try from 006091c8 to 006091cb has its CatchHandler @ 00609c70 */
      puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)&local_c8);
      local_48 = (pthread_mutex_t *)*puVar8;
      uVar3 = *(undefined4 *)(puVar8 + 1);
      *puVar8 = &local_90->__data;
      *(uint *)(puVar8 + 1) = local_88;
      local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
      local_40._0_4_ =
           CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
      local_88 = (uint)local_40;
      local_90 = local_48;
      QString::~QString((QString *)&local_c8);
      QVariant::~QVariant((QVariant *)&local_90);
      QString::~QString((QString *)&local_a0);
      pcVar2 = *(char **)psVar11;
      iVar5 = (int)*(undefined8 *)(psVar11 + 8);
      if (pcVar2 != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen(pcVar2);
        iVar5 = (int)sVar7;
      }
                    /* try { // try from 00609264 to 00609267 has its CatchHandler @ 00609c98 */
      QString::fromUtf8_helper(pcVar2,iVar5);
                    /* try { // try from 00609270 to 00609273 has its CatchHandler @ 00609c88 */
      QVariant::QVariant((QVariant *)&local_90,(QString *)&local_a0);
                    /* try { // try from 00609280 to 00609283 has its CatchHandler @ 00609c90 */
      local_c8 = (undefined8 *)QString::fromAscii_helper("address",7);
                    /* try { // try from 00609290 to 00609293 has its CatchHandler @ 00609ca0 */
      puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)&local_c8);
      uVar3 = *(undefined4 *)(puVar8 + 1);
      local_48 = (pthread_mutex_t *)*puVar8;
      *puVar8 = &local_90->__data;
      *(uint *)(puVar8 + 1) = local_88;
      local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
      local_40._0_4_ =
           CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
      local_88 = (uint)local_40;
      local_90 = local_48;
      QString::~QString((QString *)&local_c8);
      QVariant::~QVariant((QVariant *)&local_90);
      QString::~QString((QString *)&local_a0);
                    /* try { // try from 00609310 to 00609313 has its CatchHandler @ 00609c98 */
      local_d8 = (undefined8 *)QString::fromAscii_helper("null",4);
      if (((local_fc == 0) && (local_60 == *(size_t *)(psVar11 + 8))) &&
         ((local_60 == 0 || (iVar5 = memcmp(local_68,*(void **)psVar11,local_60), iVar5 == 0)))) {
                    /* try { // try from 00609b7c to 00609b7f has its CatchHandler @ 00609dfc */
        QString::fromUtf8_helper("pass",4);
        puVar8 = local_d8;
        local_d8 = local_c8;
        local_c8 = puVar8;
        QString::~QString((QString *)&local_c8);
      }
                    /* try { // try from 0060933c to 0060933f has its CatchHandler @ 00609dfc */
      QVariant::QVariant((QVariant *)&local_90,(QString *)&local_d8);
                    /* try { // try from 0060934c to 0060934f has its CatchHandler @ 00609e04 */
      local_a0 = (pthread_mutex_t *)QString::fromAscii_helper("state",5);
                    /* try { // try from 0060935c to 0060935f has its CatchHandler @ 00609d78 */
      puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_e0,(QString *)&local_a0);
      uVar3 = *(undefined4 *)(puVar8 + 1);
      local_48 = (pthread_mutex_t *)*puVar8;
      *puVar8 = &local_90->__data;
      *(uint *)(puVar8 + 1) = local_88;
      local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
      local_40._0_4_ =
           CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
      local_88 = (uint)local_40;
      local_90 = local_48;
      QString::~QString((QString *)&local_a0);
      QVariant::~QVariant((QVariant *)&local_90);
                    /* try { // try from 006093d0 to 006093d3 has its CatchHandler @ 00609dfc */
      QVariant::QVariant((QVariant *)&local_48,(QMap *)&local_e0);
                    /* try { // try from 006093dc to 006093df has its CatchHandler @ 00609d14 */
      FUN_005c0028(pBVar1,(QVariant *)&local_48);
      QVariant::~QVariant((QVariant *)&local_48);
      local_d0 = this;
                    /* try { // try from 006093fc to 006093ff has its CatchHandler @ 00609dfc */
      std::
      _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      ::
      _M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
                (this,psVar11,&local_d0,0);
      QString::~QString((QString *)&local_d8);
      psVar11 = psVar11 + 0x48;
      FUN_005c06d8((QMap *)&local_e0);
    } while (psVar9 != psVar11);
LAB_00609420:
    psVar9 = local_78;
  }
  if (psVar9 != local_80) {
    local_c8 = &QMapDataBase::shared_null;
                    /* try { // try from 00609454 to 00609457 has its CatchHandler @ 00609c30 */
    QVariant::QVariant((QVariant *)&local_90,&DAT_006e0000);
                    /* try { // try from 00609468 to 0060946b has its CatchHandler @ 00609dd8 */
    FUN_005e9eb8((QString *)&local_a0,&LAB_006dfd60);
                    /* try { // try from 00609478 to 0060947b has its CatchHandler @ 00609de4 */
    puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)&local_a0);
    local_48 = (pthread_mutex_t *)*puVar8;
    uVar3 = *(undefined4 *)(puVar8 + 1);
    *puVar8 = &local_90->__data;
    *(uint *)(puVar8 + 1) = local_88;
    local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
    local_40._0_4_ =
         CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6
                  | *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
    local_88 = (uint)local_40;
    local_90 = local_48;
    QString::~QString((QString *)&local_a0);
    QVariant::~QVariant((QVariant *)&local_90);
                    /* try { // try from 006094f0 to 006094f3 has its CatchHandler @ 00609c30 */
    QVariant::QVariant((QVariant *)&local_90,"null");
                    /* try { // try from 00609500 to 00609503 has its CatchHandler @ 00609de8 */
    FUN_005e9eb8((QString *)&local_a0,"state");
                    /* try { // try from 0060950c to 0060950f has its CatchHandler @ 00609df0 */
    puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)&local_a0);
    local_48 = (pthread_mutex_t *)*puVar8;
    uVar3 = *(undefined4 *)(puVar8 + 1);
    *puVar8 = &local_90->__data;
    *(uint *)(puVar8 + 1) = local_88;
    local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
    local_40._0_4_ =
         CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6
                  | *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
    local_88 = (uint)local_40;
    local_90 = local_48;
    QString::~QString((QString *)&local_a0);
    QVariant::~QVariant((QVariant *)&local_90);
                    /* try { // try from 00609584 to 00609587 has its CatchHandler @ 00609c30 */
    QVariant::QVariant((QVariant *)&local_90,"");
                    /* try { // try from 00609594 to 00609597 has its CatchHandler @ 00609df4 */
    FUN_005e9eb8((QString *)&local_a0,"address");
                    /* try { // try from 006095a0 to 006095a3 has its CatchHandler @ 00609d30 */
    puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_c8,(QString *)&local_a0);
    local_48 = (pthread_mutex_t *)*puVar8;
    uVar3 = *(undefined4 *)(puVar8 + 1);
    *puVar8 = &local_90->__data;
    *(uint *)(puVar8 + 1) = local_88;
    local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
    local_40._0_4_ =
         CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6
                  | *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
    local_88 = (uint)local_40;
    local_90 = local_48;
    QString::~QString((QString *)&local_a0);
    QVariant::~QVariant((QVariant *)&local_90);
                    /* try { // try from 00609618 to 0060961b has its CatchHandler @ 00609c30 */
    QVariant::QVariant((QVariant *)&local_48,(QMap *)&local_c8);
                    /* try { // try from 00609624 to 00609627 has its CatchHandler @ 00609d4c */
    FUN_005c0028(pBVar1,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    FUN_005c06d8((QMap *)&local_c8);
  }
  local_d8 = &QMapDataBase::shared_null;
                    /* try { // try from 00609654 to 00609657 has its CatchHandler @ 00609d60 */
  QVariant::QVariant((QVariant *)&local_90,&DAT_006dfd70);
                    /* try { // try from 00609664 to 00609667 has its CatchHandler @ 00609e0c */
  local_a0 = (pthread_mutex_t *)QString::fromAscii_helper("name",4);
                    /* try { // try from 0060967c to 0060967f has its CatchHandler @ 00609e20 */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)&local_a0);
  local_48 = (pthread_mutex_t *)*puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = &local_90->__data;
  *(uint *)(puVar8 + 1) = local_88;
  local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
  local_40._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
  local_88 = (uint)local_40;
  local_90 = local_48;
  QString::~QString((QString *)&local_a0);
  QVariant::~QVariant((QVariant *)&local_90);
                    /* try { // try from 006096f4 to 006096f7 has its CatchHandler @ 00609d60 */
  QVariant::QVariant((QVariant *)&local_90,"new_device");
                    /* try { // try from 00609704 to 00609707 has its CatchHandler @ 00609e34 */
  local_a0 = (pthread_mutex_t *)QString::fromAscii_helper("state",5);
                    /* try { // try from 00609714 to 00609717 has its CatchHandler @ 00609e3c */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)&local_a0);
  local_48 = (pthread_mutex_t *)*puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = &local_90->__data;
  *(uint *)(puVar8 + 1) = local_88;
  local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
  local_40._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
  local_88 = (uint)local_40;
  local_90 = local_48;
  QString::~QString((QString *)&local_a0);
  QVariant::~QVariant((QVariant *)&local_90);
                    /* try { // try from 0060978c to 0060978f has its CatchHandler @ 00609d60 */
  QVariant::QVariant((QVariant *)&local_90,"");
                    /* try { // try from 0060979c to 0060979f has its CatchHandler @ 00609e40 */
  local_a0 = (pthread_mutex_t *)QString::fromAscii_helper("address",7);
                    /* try { // try from 006097ac to 006097af has its CatchHandler @ 00609e44 */
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&local_d8,(QString *)&local_a0);
  local_48 = (pthread_mutex_t *)*puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = &local_90->__data;
  *(uint *)(puVar8 + 1) = local_88;
  local_40 = CONCAT44(local_40._4_4_,uVar3) & 0xffffffff3fffffff;
  local_40._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)local_40);
  local_88 = (uint)local_40;
  local_90 = local_48;
  QString::~QString((QString *)&local_a0);
  QVariant::~QVariant((QVariant *)&local_90);
                    /* try { // try from 00609824 to 00609827 has its CatchHandler @ 00609d60 */
  QVariant::QVariant((QVariant *)&local_48,(QMap *)&local_d8);
                    /* try { // try from 00609830 to 00609833 has its CatchHandler @ 00609d90 */
  FUN_005c0028(pBVar1,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
                    /* try { // try from 00609840 to 00609843 has its CatchHandler @ 00609d60 */
  BtConnectData::pairedDeviceStateChanged(param_1);
  FUN_005c06d8((QMap *)&local_d8);
  if (local_a8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_a8);
  }
  if (local_68 != acStack_58) {
    operator_delete(local_68);
  }
  psVar11 = local_78;
  psVar9 = local_80;
  if (local_80 != local_78) {
    do {
      if (*(string **)(psVar9 + 0x20) != psVar9 + 0x30) {
        operator_delete(*(string **)(psVar9 + 0x20));
      }
      if (*(string **)psVar9 != psVar9 + 0x10) {
        operator_delete(*(string **)psVar9);
      }
      psVar9 = psVar9 + 0x48;
    } while (psVar11 != psVar9);
    psVar11 = local_80;
  }
  if (psVar11 != (string *)0x0) {
    operator_delete(psVar11);
  }
  if (local_b8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b8);
  return;
}

