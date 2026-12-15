// 功能：功能未能确认；记录 BtConnectData 日志“btmanager is null”。
// rea decompile_all
// name: FUN_00608f04
// address: 0x608f04
// body: available
// range: 0x608f04-0x608f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006098f0) */
/* WARNING: Removing unreachable block (ram,0x006098f8) */
/* WARNING: Removing unreachable block (ram,0x0060991c) */
/* WARNING: Removing unreachable block (ram,0x00609924) */
/* WARNING: Removing unreachable block (ram,0x00609ae4) */

void FUN_00608f04(BtConnectData *param_1)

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
  int iStack_fc;
  undefined8 *puStack_e0;
  undefined8 *puStack_d8;
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  *p_Stack_d0;
  undefined8 *puStack_c8;
  undefined8 *puStack_c0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_b8;
  undefined8 *puStack_b0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_a8;
  pthread_mutex_t *ppStack_a0;
  char cStack_98;
  undefined7 uStack_97;
  pthread_mutex_t *ppStack_90;
  uint uStack_88;
  string *psStack_80;
  string *psStack_78;
  undefined8 uStack_70;
  char *pcStack_68;
  size_t sStack_60;
  char acStack_58 [16];
  pthread_mutex_t *ppStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [32];
  char acStack_18 [16];
  undefined1 uStack_8;
  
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
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))(&puStack_c0);
  ppVar10 = (pthread_mutex_t *)*puStack_c0;
  cStack_98 = 0;
  psStack_80 = (string *)0x0;
  psStack_78 = (string *)0x0;
  uStack_70 = 0;
  ppStack_a0 = ppVar10;
  if (ppVar10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  cStack_98 = '\x01';
  while (*(char *)((long)ppVar10 + 0x60) == '\0') {
    mmi::utils::Condition::wait((unique_lock *)((long)ppVar10 + 0x30));
  }
  if (cStack_98 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_a0);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (*(int *)((long)ppVar10 + 0x88) == 0) {
    FUN_0060d288(&psStack_80,(long)ppVar10 + 0x68);
  }
  pthread_mutex_unlock(ppVar10);
  FUN_006026b0((string *)&pcStack_68,"");
  (**(code **)(**(long **)(param_1 + 0x10) + 0x48))(&puStack_b0,*(long **)(param_1 + 0x10));
  ppVar10 = (pthread_mutex_t *)*puStack_b0;
  uStack_40 = uStack_40 & 0xffffffffffffff00;
  ppStack_48 = ppVar10;
  if (ppVar10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  uStack_40 = CONCAT71(uStack_40._1_7_,1);
  while (*(char *)((long)ppVar10 + 0x60) == '\0') {
    mmi::utils::Condition::wait((unique_lock *)((long)ppVar10 + 0x30));
  }
  if ((char)uStack_40 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_48);
  }
  iVar5 = pthread_mutex_lock(ppVar10);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (*(int *)((long)ppVar10 + 0x6c) == 0) {
    iStack_fc = *(int *)((long)ppVar10 + 100);
    pthread_mutex_unlock(ppVar10);
    FUN_00602ae8(param_1,iStack_fc);
    if (iStack_fc == 0) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x40))(&ppStack_a0,*(long **)(param_1 + 0x10));
      auStack_38[0] = '\0';
      ppStack_48 = (pthread_mutex_t *)auStack_38;
      acStack_18[0] = '\0';
      auStack_38._16_8_ = acStack_18;
      ppVar10 = *(pthread_mutex_t **)&ppStack_a0->__data;
      uStack_88 = uStack_88 & 0xffffff00;
      uStack_40 = 0;
      auStack_38._24_8_ = (__pthread_internal_list *)0x0;
      ppStack_90 = ppVar10;
      if (ppVar10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      iVar5 = pthread_mutex_lock(ppVar10);
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar5);
      }
      uStack_88 = CONCAT31(uStack_88._1_3_,1);
      while (*(char *)((long)ppVar10 + 0x60) == '\0') {
        mmi::utils::Condition::wait((unique_lock *)((long)ppVar10 + 0x30));
      }
      if ((char)uStack_88 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&ppStack_90);
      }
      iVar5 = pthread_mutex_lock(ppVar10);
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar5);
      }
      if (*(int *)((long)ppVar10 + 0xb8) == 0) {
        std::__cxx11::string::_M_assign((string *)&ppStack_48,(string *)((long)ppVar10 + 0x68));
        std::__cxx11::string::_M_assign
                  ((string *)(auStack_38 + 0x10),(string *)((long)ppVar10 + 0x88));
        uStack_8 = *(undefined1 *)((long)ppVar10 + 0xa8);
      }
      pthread_mutex_unlock(ppVar10);
      std::__cxx11::string::_M_assign((string *)&pcStack_68,(string *)&ppStack_48);
      pcVar2 = pcStack_68;
      iVar5 = (int)sStack_60;
      if (pcStack_68 != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen(pcStack_68);
        iVar5 = (int)sVar7;
      }
      QString::fromUtf8_helper(pcVar2,iVar5);
      puVar8 = *(undefined8 **)(param_1 + 0xf0);
      *(undefined8 **)(param_1 + 0xf0) = puStack_e0;
      puStack_e0 = puVar8;
      QString::~QString((QString *)&puStack_e0);
      uVar4 = auStack_38._16_8_;
      iVar5 = auStack_38._24_4_;
      if ((char *)auStack_38._16_8_ != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen((char *)auStack_38._16_8_);
        iVar5 = (int)sVar7;
      }
      QString::fromUtf8_helper((char *)uVar4,iVar5);
      FUN_00602b48(param_1,(QString *)&ppStack_90);
      QString::~QString((QString *)&ppStack_90);
      if ((char *)auStack_38._16_8_ != acStack_18) {
        operator_delete((void *)auStack_38._16_8_);
      }
      if (ppStack_48 != (pthread_mutex_t *)auStack_38) {
        operator_delete(ppStack_48);
      }
      if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_97,cStack_98) !=
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT71(uStack_97,cStack_98));
      }
    }
  }
  else {
    pthread_mutex_unlock(ppVar10);
    FUN_00602ae8(param_1,3);
    iStack_fc = 3;
  }
  _mmi_vlog(6,"BtConnectData",0x168,"Paired devices: %d",
            ((long)psStack_78 - (long)psStack_80 >> 3) * -0x71c71c71c71c71c7);
  psVar9 = psStack_78;
  if (psStack_78 == psStack_80) {
    psVar9 = psStack_80;
  }
  else {
    psVar11 = psStack_80;
    do {
      while ((*(long *)(psVar11 + 0x28) == 0 ||
             (lVar6 = std::
                      _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                      ::find(this,psVar11), lVar6 != 0))) {
        psVar11 = psVar11 + 0x48;
        if (psVar9 == psVar11) goto LAB_00609420;
      }
      puStack_e0 = &QMapDataBase::shared_null;
      pcVar2 = *(char **)(psVar11 + 0x20);
      iVar5 = (int)*(undefined8 *)(psVar11 + 0x28);
      if (pcVar2 != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen(pcVar2);
        iVar5 = (int)sVar7;
      }
      QString::fromUtf8_helper(pcVar2,iVar5);
      QVariant::QVariant((QVariant *)&ppStack_90,(QString *)&ppStack_a0);
      puStack_c8 = (undefined8 *)QString::fromAscii_helper("name",4);
      puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_e0,(QString *)&puStack_c8);
      ppStack_48 = (pthread_mutex_t *)*puVar8;
      uVar3 = *(undefined4 *)(puVar8 + 1);
      *puVar8 = &ppStack_90->__data;
      *(uint *)(puVar8 + 1) = uStack_88;
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
      uStack_40._0_4_ =
           CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
      uStack_88 = (uint)uStack_40;
      ppStack_90 = ppStack_48;
      QString::~QString((QString *)&puStack_c8);
      QVariant::~QVariant((QVariant *)&ppStack_90);
      QString::~QString((QString *)&ppStack_a0);
      pcVar2 = *(char **)psVar11;
      iVar5 = (int)*(undefined8 *)(psVar11 + 8);
      if (pcVar2 != (char *)0x0 && iVar5 == -1) {
        sVar7 = strlen(pcVar2);
        iVar5 = (int)sVar7;
      }
      QString::fromUtf8_helper(pcVar2,iVar5);
      QVariant::QVariant((QVariant *)&ppStack_90,(QString *)&ppStack_a0);
      puStack_c8 = (undefined8 *)QString::fromAscii_helper("address",7);
      puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_e0,(QString *)&puStack_c8);
      uVar3 = *(undefined4 *)(puVar8 + 1);
      ppStack_48 = (pthread_mutex_t *)*puVar8;
      *puVar8 = &ppStack_90->__data;
      *(uint *)(puVar8 + 1) = uStack_88;
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
      uStack_40._0_4_ =
           CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
      uStack_88 = (uint)uStack_40;
      ppStack_90 = ppStack_48;
      QString::~QString((QString *)&puStack_c8);
      QVariant::~QVariant((QVariant *)&ppStack_90);
      QString::~QString((QString *)&ppStack_a0);
      puStack_d8 = (undefined8 *)QString::fromAscii_helper("null",4);
      if (((iStack_fc == 0) && (sStack_60 == *(size_t *)(psVar11 + 8))) &&
         ((sStack_60 == 0 || (iVar5 = memcmp(pcStack_68,*(void **)psVar11,sStack_60), iVar5 == 0))))
      {
        QString::fromUtf8_helper("pass",4);
        puVar8 = puStack_d8;
        puStack_d8 = puStack_c8;
        puStack_c8 = puVar8;
        QString::~QString((QString *)&puStack_c8);
      }
      QVariant::QVariant((QVariant *)&ppStack_90,(QString *)&puStack_d8);
      ppStack_a0 = (pthread_mutex_t *)QString::fromAscii_helper("state",5);
      puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_e0,(QString *)&ppStack_a0);
      uVar3 = *(undefined4 *)(puVar8 + 1);
      ppStack_48 = (pthread_mutex_t *)*puVar8;
      *puVar8 = &ppStack_90->__data;
      *(uint *)(puVar8 + 1) = uStack_88;
      uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
      uStack_40._0_4_ =
           CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f |
                    (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                    *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
      uStack_88 = (uint)uStack_40;
      ppStack_90 = ppStack_48;
      QString::~QString((QString *)&ppStack_a0);
      QVariant::~QVariant((QVariant *)&ppStack_90);
      QVariant::QVariant((QVariant *)&ppStack_48,(QMap *)&puStack_e0);
      FUN_005c0028(pBVar1,(QVariant *)&ppStack_48);
      QVariant::~QVariant((QVariant *)&ppStack_48);
      p_Stack_d0 = this;
      std::
      _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      ::
      _M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
                (this,psVar11,&p_Stack_d0,0);
      QString::~QString((QString *)&puStack_d8);
      psVar11 = psVar11 + 0x48;
      FUN_005c06d8((QMap *)&puStack_e0);
    } while (psVar9 != psVar11);
LAB_00609420:
    psVar9 = psStack_78;
  }
  if (psVar9 != psStack_80) {
    puStack_c8 = &QMapDataBase::shared_null;
    QVariant::QVariant((QVariant *)&ppStack_90,&DAT_006e0000);
    FUN_005e9eb8((QString *)&ppStack_a0,&LAB_006dfd60);
    puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_c8,(QString *)&ppStack_a0);
    ppStack_48 = (pthread_mutex_t *)*puVar8;
    uVar3 = *(undefined4 *)(puVar8 + 1);
    *puVar8 = &ppStack_90->__data;
    *(uint *)(puVar8 + 1) = uStack_88;
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
    uStack_40._0_4_ =
         CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6
                  | *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
    uStack_88 = (uint)uStack_40;
    ppStack_90 = ppStack_48;
    QString::~QString((QString *)&ppStack_a0);
    QVariant::~QVariant((QVariant *)&ppStack_90);
    QVariant::QVariant((QVariant *)&ppStack_90,"null");
    FUN_005e9eb8((QString *)&ppStack_a0,"state");
    puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_c8,(QString *)&ppStack_a0);
    ppStack_48 = (pthread_mutex_t *)*puVar8;
    uVar3 = *(undefined4 *)(puVar8 + 1);
    *puVar8 = &ppStack_90->__data;
    *(uint *)(puVar8 + 1) = uStack_88;
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
    uStack_40._0_4_ =
         CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6
                  | *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
    uStack_88 = (uint)uStack_40;
    ppStack_90 = ppStack_48;
    QString::~QString((QString *)&ppStack_a0);
    QVariant::~QVariant((QVariant *)&ppStack_90);
    QVariant::QVariant((QVariant *)&ppStack_90,"");
    FUN_005e9eb8((QString *)&ppStack_a0,"address");
    puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_c8,(QString *)&ppStack_a0);
    ppStack_48 = (pthread_mutex_t *)*puVar8;
    uVar3 = *(undefined4 *)(puVar8 + 1);
    *puVar8 = &ppStack_90->__data;
    *(uint *)(puVar8 + 1) = uStack_88;
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
    uStack_40._0_4_ =
         CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6
                  | *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
    uStack_88 = (uint)uStack_40;
    ppStack_90 = ppStack_48;
    QString::~QString((QString *)&ppStack_a0);
    QVariant::~QVariant((QVariant *)&ppStack_90);
    QVariant::QVariant((QVariant *)&ppStack_48,(QMap *)&puStack_c8);
    FUN_005c0028(pBVar1,(QVariant *)&ppStack_48);
    QVariant::~QVariant((QVariant *)&ppStack_48);
    FUN_005c06d8((QMap *)&puStack_c8);
  }
  puStack_d8 = &QMapDataBase::shared_null;
  QVariant::QVariant((QVariant *)&ppStack_90,&DAT_006dfd70);
  ppStack_a0 = (pthread_mutex_t *)QString::fromAscii_helper("name",4);
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_d8,(QString *)&ppStack_a0);
  ppStack_48 = (pthread_mutex_t *)*puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = &ppStack_90->__data;
  *(uint *)(puVar8 + 1) = uStack_88;
  uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
  uStack_40._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
  uStack_88 = (uint)uStack_40;
  ppStack_90 = ppStack_48;
  QString::~QString((QString *)&ppStack_a0);
  QVariant::~QVariant((QVariant *)&ppStack_90);
  QVariant::QVariant((QVariant *)&ppStack_90,"new_device");
  ppStack_a0 = (pthread_mutex_t *)QString::fromAscii_helper("state",5);
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_d8,(QString *)&ppStack_a0);
  ppStack_48 = (pthread_mutex_t *)*puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = &ppStack_90->__data;
  *(uint *)(puVar8 + 1) = uStack_88;
  uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
  uStack_40._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
  uStack_88 = (uint)uStack_40;
  ppStack_90 = ppStack_48;
  QString::~QString((QString *)&ppStack_a0);
  QVariant::~QVariant((QVariant *)&ppStack_90);
  QVariant::QVariant((QVariant *)&ppStack_90,"");
  ppStack_a0 = (pthread_mutex_t *)QString::fromAscii_helper("address",7);
  puVar8 = (undefined8 *)FUN_0060d628((QMap *)&puStack_d8,(QString *)&ppStack_a0);
  ppStack_48 = (pthread_mutex_t *)*puVar8;
  uVar3 = *(undefined4 *)(puVar8 + 1);
  *puVar8 = &ppStack_90->__data;
  *(uint *)(puVar8 + 1) = uStack_88;
  uStack_40 = CONCAT44(uStack_40._4_4_,uVar3) & 0xffffffff3fffffff;
  uStack_40._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_40);
  uStack_88 = (uint)uStack_40;
  ppStack_90 = ppStack_48;
  QString::~QString((QString *)&ppStack_a0);
  QVariant::~QVariant((QVariant *)&ppStack_90);
  QVariant::QVariant((QVariant *)&ppStack_48,(QMap *)&puStack_d8);
  FUN_005c0028(pBVar1,(QVariant *)&ppStack_48);
  QVariant::~QVariant((QVariant *)&ppStack_48);
  BtConnectData::pairedDeviceStateChanged(param_1);
  FUN_005c06d8((QMap *)&puStack_d8);
  if (p_Stack_a8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_a8);
  }
  if (pcStack_68 != acStack_58) {
    operator_delete(pcStack_68);
  }
  psVar11 = psStack_78;
  psVar9 = psStack_80;
  if (psStack_80 != psStack_78) {
    do {
      if (*(string **)(psVar9 + 0x20) != psVar9 + 0x30) {
        operator_delete(*(string **)(psVar9 + 0x20));
      }
      if (*(string **)psVar9 != psVar9 + 0x10) {
        operator_delete(*(string **)psVar9);
      }
      psVar9 = psVar9 + 0x48;
    } while (psVar11 != psVar9);
    psVar11 = psStack_80;
  }
  if (psVar11 != (string *)0x0) {
    operator_delete(psVar11);
  }
  if (p_Stack_b8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_b8);
  return;
}

