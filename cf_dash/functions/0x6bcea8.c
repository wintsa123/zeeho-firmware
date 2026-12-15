// 功能：析构 ConverterFunctor 对象。
// rea decompile_all
// name: QtPrivate::ConverterFunctor<QList<long_long>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long_long>>>::~ConverterFunctor
// address: 0x6bcea8
// body: available
// range: 0x6bcea8-0x6bd0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QtPrivate::ConverterFunctor<QList<long long>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long long> > >::~ConverterFunctor() */

void __thiscall
QtPrivate::
ConverterFunctor<QList<long_long>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long_long>>>
::~ConverterFunctor(ConverterFunctor<QList<long_long>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long_long>>>
                    *this)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  char *__s;
  size_t sVar8;
  char *pcVar9;
  uint uVar10;
  QArrayData *local_10;
  QArrayData *local_8;
  
  iVar6 = QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id;
  if (QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaType::typeName(4);
    uVar10 = 9;
    if (__s != (char *)0x0) {
      sVar8 = strlen(__s);
      uVar10 = (int)sVar8 + 9;
    }
    local_10 = (QArrayData *)&QArrayData::shared_null;
    if (((uint)QArrayData::shared_null < 2) && (uVar10 + 1 <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar1 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar10) {
        uVar1 = uVar10;
      }
                    /* try { // try from 006bcf4c to 006bcfa7 has its CatchHandler @ 006bd0e0 */
      QByteArray::reallocData(&local_10,uVar1 + 1);
    }
    cVar4 = QByteArray::append((char *)&local_10,0xf85f90);
    pcVar9 = (char *)QByteArray::append(cVar4);
    QByteArray::append(pcVar9,(int)__s);
    cVar5 = (char)&local_10;
    cVar4 = QByteArray::endsWith(cVar5);
    if (cVar4 != '\0') {
                    /* try { // try from 006bd09c to 006bd09f has its CatchHandler @ 006bd0e0 */
      QByteArray::append(cVar5);
    }
    QByteArray::append(cVar5);
    iVar6 = FUN_006bcb68(&local_10,0xffffffffffffffff,1);
    QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_10 == 0) {
LAB_006bd080:
      QArrayData::deallocate(local_10,1,8);
    }
    else if (*(int *)local_10 != -1) {
      do {
        iVar7 = *(int *)local_10;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar3) {
          *(int *)local_10 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 + -1 == 0) goto LAB_006bd080;
    }
  }
  if (QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id()::metatype_id != 0) {
    QMetaType::unregisterConverterFunction
              (iVar6,QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id()::
                     metatype_id);
    return;
  }
  QMetaObject::normalizedType("QtMetaTypePrivate::QSequentialIterableImpl");
                    /* try { // try from 006bd024 to 006bd027 has its CatchHandler @ 006bd0ec */
  iVar7 = QMetaType::registerNormalizedType
                    (&local_8,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>
                              ::Destruct,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::
                     Construct,0x68,0x107,0);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) goto LAB_006bd054;
    do {
      iVar2 = *(int *)local_8;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 != 0) goto LAB_006bd054;
  }
  QArrayData::deallocate(local_8,1,8);
LAB_006bd054:
  QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id()::metatype_id = iVar7;
  QMetaType::unregisterConverterFunction(iVar6,iVar7);
  return;
}

