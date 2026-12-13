// 功能：功能未能确认；可见对 qt_metatype_id、QMetaType::typeName 的调用。
// rea decompile_all
// name: FUN_006bcb68
// address: 0x6bcb68
// body: available
// range: 0x6bcb68-0x6bce87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_006bcb68(QByteArray *param_1,long param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *__s;
  size_t sVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    iVar5 = QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id;
    if (QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id == 0) {
      __s = (char *)QMetaType::typeName(4);
      uVar10 = 9;
      if (__s != (char *)0x0) {
        sVar8 = strlen(__s);
        uVar10 = (int)sVar8 + 9;
      }
      local_8 = (QArrayData *)&QArrayData::shared_null;
      if (((uint)QArrayData::shared_null < 2) && (uVar10 + 1 <= (__locale & 0x7fffffff))) {
        __locale = __locale | 0x80000000;
      }
      else {
        uVar1 = QArrayData::shared_null._4_4_;
        if (QArrayData::shared_null._4_4_ < uVar10) {
          uVar1 = uVar10;
        }
                    /* try { // try from 006bcd4c to 006bce3b has its CatchHandler @ 006bcea0 */
        QByteArray::reallocData(&local_8,uVar1 + 1);
      }
      cVar3 = QByteArray::append((char *)&local_8,0xf85f90);
      pcVar9 = (char *)QByteArray::append(cVar3);
      QByteArray::append(pcVar9,(int)__s);
      cVar4 = (char)&local_8;
      cVar3 = QByteArray::endsWith(cVar4);
      if (cVar3 != '\0') {
        QByteArray::append(cVar4);
      }
      QByteArray::append(cVar4);
      iVar5 = FUN_006bcb68(&local_8,0xffffffffffffffff,1);
      QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id = iVar5;
      if (*(int *)local_8 == 0) {
LAB_006bce48:
        QArrayData::deallocate(local_8,1,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar6 = *(int *)local_8;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 + -1 == 0) goto LAB_006bce48;
      }
    }
    if (iVar5 != -1) {
      iVar5 = QMetaType::registerNormalizedTypedef(param_1,iVar5);
      return iVar5;
    }
  }
  uVar11 = 0x107;
  if (param_3 == 0) {
    uVar11 = 7;
  }
  iVar5 = QMetaType::registerNormalizedType
                    (param_1,QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<long_long>,true>::
                             Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<long_long>,true>::Construct,8,
                     uVar11,0);
  if (iVar5 < 1) {
    return iVar5;
  }
  if (QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id()::metatype_id != 0)
  goto LAB_006bcbd0;
  QMetaObject::normalizedType("QtMetaTypePrivate::QSequentialIterableImpl");
                    /* try { // try from 006bcc88 to 006bcc8b has its CatchHandler @ 006bce88 */
  iVar6 = QMetaType::registerNormalizedType
                    (&local_8,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>
                              ::Destruct,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::
                     Construct,0x68,0x107,0);
  if (*(int *)local_8 == 0) {
LAB_006bccc0:
    QArrayData::deallocate(local_8,1,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar7 = *(int *)local_8;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_006bccc0;
  }
  QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id()::metatype_id = iVar6;
LAB_006bcbd0:
  iVar6 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id()::metatype_id;
  cVar3 = QMetaType::hasRegisteredConverterFunction
                    (iVar5,QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id()
                           ::metatype_id);
  if (cVar3 != '\0') {
    return iVar5;
  }
  if (((QtPrivate::ValueTypeIsMetaType<QList<long_long>,true>::registerConverter(int)::f & 1) == 0)
     && (iVar7 = __cxa_guard_acquire(&QtPrivate::ValueTypeIsMetaType<QList<long_long>,true>::
                                      registerConverter(int)::f), iVar7 != 0)) {
    QtPrivate::ValueTypeIsMetaType<QList<long_long>,true>::registerConverter(int)::f =
         QtPrivate::
         ConverterFunctor<QList<long_long>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long_long>>>
         ::convert;
    __cxa_guard_release(&QtPrivate::ValueTypeIsMetaType<QList<long_long>,true>::
                         registerConverter(int)::f);
    __cxa_atexit(QtPrivate::
                 ConverterFunctor<QList<long_long>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<long_long>>>
                 ::~ConverterFunctor,
                 &QtPrivate::ValueTypeIsMetaType<QList<long_long>,true>::registerConverter(int)::f,
                 &DAT_0100fdd0);
  }
  QMetaType::registerConverterFunction
            ((AbstractConverterFunction *)
             &QtPrivate::ValueTypeIsMetaType<QList<long_long>,true>::registerConverter(int)::f,iVar5
             ,iVar6);
  return iVar5;
}

