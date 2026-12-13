// 功能：功能未能确认；记录 BtConnectData 日志“Invalid device address received”。
// rea decompile_all
// name: FUN_00609ea4
// address: 0x609ea4
// body: available
// range: 0x609ea4-0x60aac7 inclusive
// range: 0x60abc8-0x60abe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00609ea4(long param_1,string *param_2,int param_3)

{
  undefined8 *puVar1;
  char *__s;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  BtConnectData *pBVar6;
  long lVar7;
  size_t sVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 **local_a0;
  QString *local_88;
  QString aQStack_80 [8];
  undefined8 *local_78;
  undefined *local_70;
  undefined *puStack_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  QString aQStack_48 [8];
  long *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  long *local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  if (*(long *)(param_2 + 8) == 0) {
    _mmi_vlog(4,"BtConnectData",0x17,"Invalid device address received");
    return;
  }
  FUN_00602ae8(*(undefined8 *)(param_1 + 8),param_3);
  mmi::system::defaultSystemManager();
                    /* try { // try from 00609f04 to 00609f07 has its CatchHandler @ 0060abe8 */
  (**(code **)(*local_40 + 0x48))(&local_30,local_40);
  if (param_3 == 0) {
    if (local_30 == (long *)0x0) {
LAB_0060a238:
      pBVar6 = *(BtConnectData **)(param_1 + 8);
    }
    else {
                    /* try { // try from 00609f24 to 00609f53 has its CatchHandler @ 0060abf8 */
      cVar3 = (**(code **)(*local_30 + 0x40))();
      pBVar6 = *(BtConnectData **)(param_1 + 8);
      if (cVar3 == '\n') {
                    /* try { // try from 0060a234 to 0060a237 has its CatchHandler @ 0060abf8 */
        FUN_00602ea0(pBVar6,0xe0);
        goto LAB_0060a238;
      }
    }
    BtConnectData::signalBluetoothConnected(pBVar6);
    uVar11 = *(undefined8 *)(param_1 + 8);
    FUN_0060cad8((QString *)&local_10,*(undefined8 *)(param_2 + 0x20),
                 *(undefined4 *)(param_2 + 0x28));
                    /* try { // try from 00609f5c to 00609f5f has its CatchHandler @ 0060ac10 */
    FUN_00602b48(uVar11,(QString *)&local_10);
    QString::~QString((QString *)&local_10);
                    /* try { // try from 00609f78 to 0060a003 has its CatchHandler @ 0060abf8 */
    FUN_0060cad8((QString *)&local_50,*(undefined8 *)param_2,*(undefined4 *)(param_2 + 8));
    puVar10 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xf0);
    *(undefined8 **)(*(long *)(param_1 + 8) + 0xf0) = local_50;
    local_50 = puVar10;
    QString::~QString((QString *)&local_50);
    lVar7 = *(long *)(param_1 + 8);
    if (*(int *)(*(long *)(lVar7 + 0x118) + 4) != 0) {
                    /* try { // try from 0060aa34 to 0060aa5f has its CatchHandler @ 0060abf8 */
      FUN_0060cad8((QString *)&local_10,*(undefined8 *)param_2,*(undefined4 *)(param_2 + 8));
      cVar3 = operator==((QString *)(lVar7 + 0x118),(QString *)&local_10);
      if (cVar3 == '\0') goto LAB_0060a214;
      QString::~QString((QString *)&local_10);
      QTimer::stop();
      lVar7 = *(long *)(param_1 + 8);
      puVar10 = *(undefined8 **)(lVar7 + 0x110);
      if (puVar10 != &QArrayData::shared_null) {
        *(undefined8 **)(lVar7 + 0x110) = &QArrayData::shared_null;
        local_10 = puVar10;
        QString::~QString((QString *)&local_10);
        lVar7 = *(long *)(param_1 + 8);
      }
      puVar10 = *(undefined8 **)(lVar7 + 0x118);
      if (puVar10 != &QArrayData::shared_null) {
        *(undefined8 **)(lVar7 + 0x118) = &QArrayData::shared_null;
        local_10 = puVar10;
        QString::~QString((QString *)&local_10);
      }
    }
  }
  else {
                    /* try { // try from 0060a1c0 to 0060a1db has its CatchHandler @ 0060abf8 */
    FUN_00602c08(*(undefined8 *)(param_1 + 8),0xffffffff);
    uVar11 = *(undefined8 *)(param_1 + 8);
    FUN_005e9eb8((QString *)&local_10,"");
                    /* try { // try from 0060a1e4 to 0060a1e7 has its CatchHandler @ 0060aba0 */
    FUN_00602b48(uVar11,(QString *)&local_10);
    QString::~QString((QString *)&local_10);
    puVar10 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xf0);
    if (puVar10 != &QArrayData::shared_null) {
      *(undefined8 **)(*(long *)(param_1 + 8) + 0xf0) = &QArrayData::shared_null;
      local_10 = puVar10;
LAB_0060a214:
      QString::~QString((QString *)&local_10);
    }
  }
  _mmi_vlog(6,"BtConnectData",0x39,"device name/addr: %s/%s, connection State Changed: %d",
            *(undefined8 *)(param_2 + 0x20),*(undefined8 *)param_2,param_3);
  __s = *(char **)param_2;
  iVar5 = (int)*(undefined8 *)(param_2 + 8);
  if (__s != (char *)0x0 && iVar5 == -1) {
    sVar8 = strlen(__s);
    iVar5 = (int)sVar8;
  }
  QString::fromUtf8_helper(__s,iVar5);
  lVar12 = *(long *)(param_1 + 8);
                    /* try { // try from 0060a014 to 0060a073 has its CatchHandler @ 0060abb0 */
  FUN_0060cf50(lVar12 + 0xd8);
  lVar7 = *(long *)(lVar12 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(lVar12 + 0xd8) + 8) * 8;
  FUN_0060cf50(lVar12 + 0xd8);
  lVar12 = *(long *)(lVar12 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(lVar12 + 0xd8) + 0xc) * 8;
  if (lVar7 != lVar12) {
    do {
      QVariant::toMap();
                    /* try { // try from 0060a07c to 0060a07f has its CatchHandler @ 0060abb8 */
      local_10 = (undefined8 *)QString::fromAscii_helper("address",7);
                    /* try { // try from 0060a08c to 0060a097 has its CatchHandler @ 0060ac00 */
      FUN_0060d628(&local_20,(QString *)&local_10);
      QVariant::toString();
      bVar4 = operator==(aQStack_48,aQStack_80);
      QString::~QString(aQStack_48);
      QString::~QString((QString *)&local_10);
      FUN_005c06d8(&local_20);
      if (bVar4 != 0) {
        if (*(long *)(param_2 + 8) != 0) {
          lVar7 = std::
                  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                  ::find((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                          *)(*(long *)(param_1 + 8) + 0x50),param_2);
                    /* try { // try from 0060a0f0 to 0060a107 has its CatchHandler @ 0060abb0 */
          FUN_00605710(*(undefined8 *)(param_1 + 8),param_2,param_3);
          goto LAB_0060a0f4;
        }
                    /* try { // try from 0060a224 to 0060a227 has its CatchHandler @ 0060abb0 */
        FUN_00605710(*(long *)(param_1 + 8),param_2,param_3);
        goto LAB_0060a228;
      }
      lVar7 = lVar7 + 8;
    } while (lVar12 != lVar7);
  }
  if (*(long *)(param_2 + 8) == 0) {
    bVar4 = 1;
  }
  else {
    bVar4 = 0;
    lVar7 = std::
            _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
            ::find((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                    *)(*(long *)(param_1 + 8) + 0x50),param_2);
LAB_0060a0f4:
    if (lVar7 != 0) {
      FUN_00608218(*(undefined8 *)(param_1 + 8),param_2,param_3);
      goto LAB_0060a158;
    }
LAB_0060a228:
    bVar4 = bVar4 ^ 1;
  }
  if (param_3 == 0 && bVar4 != 0) {
    local_78 = &QMapDataBase::shared_null;
                    /* try { // try from 0060a264 to 0060a267 has its CatchHandler @ 0060ab98 */
    FUN_0060cad8(aQStack_48,*(undefined8 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28));
                    /* try { // try from 0060a274 to 0060a277 has its CatchHandler @ 0060ab88 */
    QVariant::QVariant((QVariant *)&local_20,aQStack_48);
                    /* try { // try from 0060a288 to 0060a28b has its CatchHandler @ 0060ab78 */
    FUN_005e9eb8((QString *)&local_50,&LAB_006dfd60);
                    /* try { // try from 0060a29c to 0060a29f has its CatchHandler @ 0060ab74 */
    puVar10 = (undefined8 *)FUN_0060d628((QMap *)&local_78,(QString *)&local_50);
    local_10 = (undefined8 *)*puVar10;
    uVar2 = *(uint *)(puVar10 + 1);
    *puVar10 = local_20;
    *(undefined4 *)(puVar10 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)puVar10 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)puVar10 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString((QString *)&local_50);
    QVariant::~QVariant((QVariant *)&local_20);
    QString::~QString(aQStack_48);
                    /* try { // try from 0060a31c to 0060a31f has its CatchHandler @ 0060ab98 */
    FUN_0060cad8(aQStack_48,*(undefined8 *)param_2,*(undefined4 *)(param_2 + 8));
                    /* try { // try from 0060a328 to 0060a32b has its CatchHandler @ 0060ab6c */
    QVariant::QVariant((QVariant *)&local_20,aQStack_48);
                    /* try { // try from 0060a338 to 0060a33b has its CatchHandler @ 0060ab64 */
    FUN_005e9eb8((QString *)&local_50,"address");
                    /* try { // try from 0060a344 to 0060a347 has its CatchHandler @ 0060ab40 */
    puVar10 = (undefined8 *)FUN_0060d628((QMap *)&local_78,(QString *)&local_50);
    local_10 = (undefined8 *)*puVar10;
    uVar2 = *(uint *)(puVar10 + 1);
    *puVar10 = local_20;
    *(undefined4 *)(puVar10 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)puVar10 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)puVar10 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString((QString *)&local_50);
    QVariant::~QVariant((QVariant *)&local_20);
    QString::~QString(aQStack_48);
                    /* try { // try from 0060a3c4 to 0060a3c7 has its CatchHandler @ 0060ab98 */
    QVariant::QVariant((QVariant *)&local_20,"pass");
                    /* try { // try from 0060a3d4 to 0060a3d7 has its CatchHandler @ 0060ab38 */
    FUN_005e9eb8(aQStack_48,"state");
                    /* try { // try from 0060a3e0 to 0060a3e3 has its CatchHandler @ 0060ab1c */
    puVar10 = (undefined8 *)FUN_0060d628((QMap *)&local_78,aQStack_48);
    local_10 = (undefined8 *)*puVar10;
    uVar2 = *(uint *)(puVar10 + 1);
    *puVar10 = local_20;
    *(undefined4 *)(puVar10 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)puVar10 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)puVar10 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString(aQStack_48);
    QVariant::~QVariant((QVariant *)&local_20);
    lVar7 = *(long *)(param_1 + 8);
    local_70 = &DAT_006df8f0;
    puStack_68 = &DAT_006df918;
    local_60 = &QListData::shared_null;
                    /* try { // try from 0060a488 to 0060a523 has its CatchHandler @ 0060aac8 */
    FUN_0060cf50(lVar7 + 0xd8);
    puVar10 = (undefined8 *)
              (*(long *)(lVar7 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(lVar7 + 0xd8) + 8) * 8);
    FUN_0060cf50(lVar7 + 0xd8);
    puVar1 = (undefined8 *)
             (*(long *)(lVar7 + 0xd8) + 0x10 + (long)*(int *)(*(long *)(lVar7 + 0xd8) + 0xc) * 8);
    if (puVar10 != puVar1) {
      do {
        while( true ) {
          uVar11 = *puVar10;
          QVariant::toMap();
                    /* try { // try from 0060a52c to 0060a52f has its CatchHandler @ 0060ad00 */
          local_10 = (undefined8 *)QString::fromAscii_helper("name",4);
                    /* try { // try from 0060a53c to 0060a547 has its CatchHandler @ 0060ace8 */
          FUN_0060d628((QVariant *)&local_20,(QString *)&local_10);
          QVariant::toString();
          QString::~QString((QString *)&local_10);
          FUN_005c06d8((QVariant *)&local_20);
          cVar3 = operator==(aQStack_48,(QString *)&local_70);
          if ((cVar3 != '\0') ||
             (cVar3 = operator==(aQStack_48,(QString *)&puStack_68), cVar3 != '\0')) break;
                    /* try { // try from 0060a588 to 0060a58b has its CatchHandler @ 0060acd4 */
          FUN_005c0028(&local_60,uVar11);
          QString::~QString(aQStack_48);
          puVar10 = puVar10 + 1;
          if (puVar1 == puVar10) goto LAB_0060a5a8;
        }
        QString::~QString(aQStack_48);
        puVar10 = puVar10 + 1;
      } while (puVar1 != puVar10);
    }
LAB_0060a5a8:
    local_88 = (QString *)&puStack_68;
    local_a0 = &local_60;
                    /* try { // try from 0060a5b0 to 0060a5b3 has its CatchHandler @ 0060aac8 */
    QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_78);
                    /* try { // try from 0060a5c4 to 0060a5c7 has its CatchHandler @ 0060acc4 */
    FUN_0060d010(local_a0,0,(QString *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    local_20 = (undefined8 *)(*(long *)(param_1 + 8) + 0x88);
                    /* try { // try from 0060a5e8 to 0060a5eb has its CatchHandler @ 0060aac8 */
    std::
    _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
    ::
    _M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
              (local_20,param_2,(QVariant *)&local_20,0);
    local_58 = &QMapDataBase::shared_null;
                    /* try { // try from 0060a604 to 0060a607 has its CatchHandler @ 0060acbc */
    QVariant::QVariant((QVariant *)&local_20,(QString *)&local_70);
                    /* try { // try from 0060a614 to 0060a617 has its CatchHandler @ 0060acb0 */
    FUN_005e9eb8(aQStack_48,&LAB_006dfd60);
                    /* try { // try from 0060a624 to 0060a627 has its CatchHandler @ 0060acac */
    plVar9 = (long *)FUN_0060d628((QMap *)&local_58,aQStack_48);
    local_10 = (undefined8 *)*plVar9;
    uVar2 = *(uint *)(plVar9 + 1);
    *plVar9 = (long)local_20;
    *(undefined4 *)(plVar9 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)plVar9 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)plVar9 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString(aQStack_48);
    QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060a698 to 0060a69b has its CatchHandler @ 0060acbc */
    QVariant::QVariant((QVariant *)&local_20,"null");
                    /* try { // try from 0060a6a8 to 0060a6ab has its CatchHandler @ 0060aca8 */
    FUN_005e9eb8(aQStack_48,"state");
                    /* try { // try from 0060a6b4 to 0060a6b7 has its CatchHandler @ 0060aca4 */
    plVar9 = (long *)FUN_0060d628((QMap *)&local_58,aQStack_48);
    local_10 = (undefined8 *)*plVar9;
    uVar2 = *(uint *)(plVar9 + 1);
    *plVar9 = (long)local_20;
    *(undefined4 *)(plVar9 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)plVar9 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)plVar9 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString(aQStack_48);
    QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060a728 to 0060a72b has its CatchHandler @ 0060acbc */
    QVariant::QVariant((QVariant *)&local_20,"");
                    /* try { // try from 0060a738 to 0060a73b has its CatchHandler @ 0060ac9c */
    FUN_005e9eb8(aQStack_48,"address");
                    /* try { // try from 0060a744 to 0060a747 has its CatchHandler @ 0060ac80 */
    plVar9 = (long *)FUN_0060d628((QMap *)&local_58,aQStack_48);
    uVar2 = *(uint *)(plVar9 + 1);
    local_10 = (undefined8 *)*plVar9;
    *plVar9 = (long)local_20;
    *(undefined4 *)(plVar9 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)plVar9 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)plVar9 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString(aQStack_48);
    QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060a7b8 to 0060a7bb has its CatchHandler @ 0060acbc */
    QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_58);
                    /* try { // try from 0060a7c4 to 0060a7c7 has its CatchHandler @ 0060ac70 */
    FUN_005c0028(local_a0,(QString *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    local_50 = &QMapDataBase::shared_null;
                    /* try { // try from 0060a7e4 to 0060a7e7 has its CatchHandler @ 0060ac68 */
    QVariant::QVariant((QVariant *)&local_20,local_88);
                    /* try { // try from 0060a7f4 to 0060a7f7 has its CatchHandler @ 0060ac64 */
    FUN_005e9eb8(aQStack_48,&LAB_006dfd60);
                    /* try { // try from 0060a800 to 0060a803 has its CatchHandler @ 0060ac60 */
    plVar9 = (long *)FUN_0060d628((QString *)&local_50,aQStack_48);
    local_10 = (undefined8 *)*plVar9;
    uVar2 = *(uint *)(plVar9 + 1);
    *plVar9 = (long)local_20;
    *(undefined4 *)(plVar9 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)plVar9 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)plVar9 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString(aQStack_48);
    QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060a878 to 0060a87b has its CatchHandler @ 0060ac68 */
    QVariant::QVariant((QVariant *)&local_20,"new_device");
                    /* try { // try from 0060a888 to 0060a88b has its CatchHandler @ 0060ac5c */
    FUN_005e9eb8(aQStack_48,"state");
                    /* try { // try from 0060a894 to 0060a897 has its CatchHandler @ 0060ac58 */
    plVar9 = (long *)FUN_0060d628((QString *)&local_50,aQStack_48);
    local_10 = (undefined8 *)*plVar9;
    uVar2 = *(uint *)(plVar9 + 1);
    *plVar9 = (long)local_20;
    *(undefined4 *)(plVar9 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)plVar9 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)plVar9 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString(aQStack_48);
    QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060a908 to 0060a90b has its CatchHandler @ 0060ac68 */
    QVariant::QVariant((QVariant *)&local_20,"");
                    /* try { // try from 0060a918 to 0060a91b has its CatchHandler @ 0060ac50 */
    FUN_005e9eb8(aQStack_48,"address");
                    /* try { // try from 0060a924 to 0060a927 has its CatchHandler @ 0060ac34 */
    plVar9 = (long *)FUN_0060d628((QString *)&local_50,aQStack_48);
    local_10 = (undefined8 *)*plVar9;
    uVar2 = *(uint *)(plVar9 + 1);
    *plVar9 = (long)local_20;
    *(undefined4 *)(plVar9 + 1) = local_18;
    local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)plVar9 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)plVar9 + 0xb) & 0x80,(undefined3)local_8);
    local_18 = local_8;
    local_20 = local_10;
    QString::~QString(aQStack_48);
    QVariant::~QVariant((QVariant *)&local_20);
                    /* try { // try from 0060a998 to 0060a99b has its CatchHandler @ 0060ac68 */
    QVariant::QVariant((QVariant *)&local_10,(QMap *)&local_50);
                    /* try { // try from 0060a9a4 to 0060a9a7 has its CatchHandler @ 0060ac14 */
    FUN_005c0028(local_a0,(QString *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    pBVar6 = *(BtConnectData **)(param_1 + 8);
    if (*(undefined8 **)(pBVar6 + 0xd8) != local_60) {
                    /* try { // try from 0060a9cc to 0060a9f3 has its CatchHandler @ 0060ac68 */
      FUN_005bfc40((QString *)&local_10,local_a0);
      puVar10 = *(undefined8 **)(pBVar6 + 0xd8);
      *(undefined8 **)(pBVar6 + 0xd8) = local_10;
      local_10 = puVar10;
      FUN_005bfc08((QString *)&local_10);
      pBVar6 = *(BtConnectData **)(param_1 + 8);
    }
    BtConnectData::pairedDeviceStateChanged(pBVar6);
    FUN_005c06d8((QString *)&local_50);
    FUN_005c06d8((QMap *)&local_58);
    FUN_005bfc08(local_a0);
    QString::~QString(local_88);
    QString::~QString((QString *)&local_70);
    FUN_005c06d8((QMap *)&local_78);
  }
LAB_0060a158:
  QString::~QString(aQStack_80);
  if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
  }
  if (local_38 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
  return;
}

