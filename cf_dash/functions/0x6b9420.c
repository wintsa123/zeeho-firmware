// 功能：功能未能确认；可见对 qt_metatype_id、QMetaObject::className 的调用。
// rea decompile_all
// name: FUN_006b9420
// address: 0x6b9420
// body: available
// range: 0x6b9420-0x6b9c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b9420(undefined8 param_1,int param_2,int param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  void *pvVar9;
  undefined8 uVar10;
  char *pcVar11;
  size_t sVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  undefined8 *local_28;
  QArrayData *local_20 [2];
  code *local_10;
  
  if (param_2 == 9) {
    if (param_3 == 0) {
      pvVar9 = operator_new(0x60);
                    /* try { // try from 006b9544 to 006b9547 has its CatchHandler @ 006b9d9c */
      FUN_005c5358(pvVar9,*(undefined8 *)param_4[1]);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      pvVar9 = operator_new(0x60);
                    /* try { // try from 006b9498 to 006b949b has its CatchHandler @ 006b9d80 */
      FUN_005c5358(pvVar9,0);
    }
    if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
      return;
    }
    *(undefined8 *)*param_4 = pvVar9;
    return;
  }
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      return;
    }
    piVar16 = (int *)*param_4;
    iVar8 = QMetaTypeIdQObject<QThreadPool*,8>::qt_metatype_id()::metatype_id;
    if (param_3 == 0x1c) {
      if (*(int *)param_4[1] != 0) goto LAB_006b951c;
      if (QMetaTypeIdQObject<QThreadPool*,8>::qt_metatype_id()::metatype_id != 0) goto LAB_006b9510;
      pcVar11 = (char *)QMetaObject::className();
      local_20[0] = (QArrayData *)&QArrayData::shared_null;
      sVar12 = strlen(pcVar11);
      uVar1 = (int)sVar12 + 1;
      if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff))) {
        __locale = __locale | 0x80000000;
      }
      else {
        uVar2 = QArrayData::shared_null._4_4_;
        if (QArrayData::shared_null._4_4_ < uVar1) {
          uVar2 = uVar1;
        }
                    /* try { // try from 006b9ae8 to 006b9b23 has its CatchHandler @ 006b9ce8 */
        QByteArray::reallocData(local_20,uVar2 + 1);
      }
      cVar7 = QByteArray::append((char *)local_20);
      QByteArray::append(cVar7);
      iVar8 = QMetaType::registerNormalizedType
                        (local_20,QtMetaTypePrivate::QMetaTypeFunctionHelper<QThreadPool*,true>::
                                  Destruct,
                         QtMetaTypePrivate::QMetaTypeFunctionHelper<QThreadPool*,true>::Construct,8,
                         0x10c,&QThreadPool::staticMetaObject);
      QMetaTypeIdQObject<QThreadPool*,8>::qt_metatype_id()::metatype_id = iVar8;
      if (*(int *)local_20[0] != 0) {
        if (*(int *)local_20[0] == -1) goto LAB_006b9510;
        do {
          iVar13 = *(int *)local_20[0] + -1;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar4) {
            *(int *)local_20[0] = iVar13;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        goto LAB_006b9b54;
      }
    }
    else {
      if ((param_3 != 0x1d) || (*(int *)param_4[1] != 0)) {
LAB_006b951c:
        *piVar16 = -1;
        return;
      }
      if (QMetaTypeIdQObject<QThreadPool*,8>::qt_metatype_id()::metatype_id != 0) goto LAB_006b9510;
      pcVar11 = (char *)QMetaObject::className();
      local_20[0] = (QArrayData *)&QArrayData::shared_null;
      sVar12 = strlen(pcVar11);
      uVar1 = (int)sVar12 + 1;
      if (((uint)QArrayData::shared_null < 2) && ((int)sVar12 + 2U <= (__locale & 0x7fffffff))) {
        __locale = __locale | 0x80000000;
      }
      else {
        uVar2 = QArrayData::shared_null._4_4_;
        if (QArrayData::shared_null._4_4_ < uVar1) {
          uVar2 = uVar1;
        }
                    /* try { // try from 006b9be0 to 006b9c1b has its CatchHandler @ 006b9ca0 */
        QByteArray::reallocData(local_20,uVar2 + 1);
      }
      cVar7 = QByteArray::append((char *)local_20);
      QByteArray::append(cVar7);
      iVar8 = QMetaType::registerNormalizedType
                        (local_20,QtMetaTypePrivate::QMetaTypeFunctionHelper<QThreadPool*,true>::
                                  Destruct,
                         QtMetaTypePrivate::QMetaTypeFunctionHelper<QThreadPool*,true>::Construct,8,
                         0x10c,&QThreadPool::staticMetaObject);
      QMetaTypeIdQObject<QThreadPool*,8>::qt_metatype_id()::metatype_id = iVar8;
      if (*(int *)local_20[0] != 0) {
        if (*(int *)local_20[0] == -1) goto LAB_006b9510;
        do {
          iVar13 = *(int *)local_20[0] + -1;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20[0],0x10);
          if (bVar4) {
            *(int *)local_20[0] = iVar13;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
LAB_006b9b54:
        if (iVar13 != 0) goto LAB_006b9510;
      }
    }
    QArrayData::deallocate(local_20[0],1,8);
LAB_006b9510:
    *piVar16 = iVar8;
    return;
  }
  switch(param_3) {
  case 0:
    FUN_005c6c38(param_1);
    return;
  case 1:
    FUN_005c6818(param_1,*(undefined8 *)param_4[1]);
    return;
  case 2:
    uVar3 = *(undefined4 *)param_4[1];
    FUN_005c7cd8(local_20,param_4[2]);
                    /* try { // try from 006b9a40 to 006b9a43 has its CatchHandler @ 006b9da0 */
    uVar10 = FUN_005c6d18(param_1,uVar3,local_20,*(undefined1 *)param_4[3],*(undefined8 *)param_4[4]
                          ,*(undefined8 *)param_4[5]);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
    goto LAB_006b9928;
  case 3:
    uVar3 = *(undefined4 *)param_4[1];
    FUN_005c7cd8(local_20,param_4[2]);
                    /* try { // try from 006b99e4 to 006b99e7 has its CatchHandler @ 006b9d38 */
    uVar10 = FUN_005c6d18(param_1,uVar3,local_20,*(undefined1 *)param_4[3],*(undefined8 *)param_4[4]
                          ,0);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
    goto LAB_006b9928;
  case 4:
    uVar3 = *(undefined4 *)param_4[1];
    FUN_005c7cd8(local_20,param_4[2]);
                    /* try { // try from 006b9974 to 006b9977 has its CatchHandler @ 006b9d5c */
    uVar10 = FUN_005c6d18(param_1,uVar3,local_20,*(undefined1 *)param_4[3],0,0);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
    goto LAB_006b9928;
  case 5:
    uVar3 = *(undefined4 *)param_4[1];
    FUN_005c7cd8(local_20,param_4[2]);
                    /* try { // try from 006b9908 to 006b990b has its CatchHandler @ 006b9d14 */
    uVar10 = FUN_005c6d18(param_1,uVar3,local_20,1,0,0);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
LAB_006b9928:
    if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
      return;
    }
    *(undefined8 *)*param_4 = uVar10;
    return;
  case 6:
    uVar6 = FUN_005c62e0(param_1,param_4[1],*(undefined8 *)param_4[2]);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 7:
    uVar6 = FUN_005c62e0(param_1,param_4[1],0);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 8:
    uVar6 = FUN_005c4988(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 9:
    uVar6 = FUN_005c4988(param_1,*(undefined8 *)param_4[1],0);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 10:
    uVar6 = FUN_005c59f8(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0xb:
    uVar6 = FUN_005c59f8(param_1,*(undefined8 *)param_4[1],0);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0xc:
    uVar6 = FUN_005c5588(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0xd:
    uVar6 = FUN_005c5588(param_1,*(undefined8 *)param_4[1],0);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0xe:
    uVar6 = FUN_005c4c38(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0xf:
    uVar6 = FUN_005c4c38(param_1,*(undefined8 *)param_4[1],0);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0x10:
    uVar6 = FUN_005c5e68(param_1,*(undefined8 *)param_4[1],*(undefined4 *)param_4[2],
                         *(undefined8 *)param_4[3]);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0x11:
    uVar6 = FUN_005c5e68(param_1,*(undefined8 *)param_4[1],*(undefined4 *)param_4[2],0);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0x12:
    uVar10 = FUN_005c4f40(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar14 = (undefined8 *)*param_4;
    goto joined_r0x006b94c4;
  case 0x13:
    uVar10 = FUN_005c4f40(param_1,*(undefined8 *)param_4[1],0);
    puVar14 = (undefined8 *)*param_4;
    goto joined_r0x006b9654;
  case 0x14:
    FUN_005c5260(&local_28,param_1,*(undefined8 *)param_4[1]);
    puVar14 = (undefined8 *)*param_4;
    puVar5 = local_28;
    goto joined_r0x006b967c;
  case 0x15:
    FUN_005c5260(&local_28,param_1,0);
    puVar14 = (undefined8 *)*param_4;
    puVar5 = local_28;
joined_r0x006b967c:
    local_28 = puVar5;
    if (puVar14 != (undefined8 *)0x0) {
      local_28 = &QListData::shared_null;
      local_20[0] = (QArrayData *)*puVar14;
      *puVar14 = puVar5;
      FUN_005cd600();
    }
    FUN_005cd600(&local_28);
    return;
  case 0x16:
    uVar10 = FUN_005c4b58(param_1,*(undefined8 *)param_4[1]);
    puVar14 = (undefined8 *)*param_4;
joined_r0x006b9654:
    if (puVar14 == (undefined8 *)0x0) {
      return;
    }
    goto LAB_006b9560;
  case 0x17:
    uVar10 = FUN_005c4b58(param_1,0);
    puVar14 = (undefined8 *)*param_4;
    goto joined_r0x006b94c4;
  case 0x18:
    uVar6 = FUN_005c5430(param_1,*(undefined8 *)param_4[1]);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0x19:
    uVar6 = FUN_005c5430(param_1,0);
    puVar15 = (undefined1 *)*param_4;
    break;
  case 0x1a:
    uVar10 = FUN_005c4bc0(param_1,*(undefined8 *)param_4[1]);
    puVar14 = (undefined8 *)*param_4;
    goto joined_r0x006b94c4;
  case 0x1b:
    uVar10 = FUN_005c4bc0(param_1,0);
    puVar14 = (undefined8 *)*param_4;
    goto joined_r0x006b94c4;
  case 0x1c:
    FUN_005c4c00(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    return;
  case 0x1d:
    FUN_005c4c00(param_1,*(undefined8 *)param_4[1],0);
    return;
  case 0x1e:
    uVar10 = FUN_005c4c18(*(undefined8 *)param_4[1]);
    puVar14 = (undefined8 *)*param_4;
    goto joined_r0x006b94c4;
  case 0x1f:
    uVar10 = FUN_005c4c18(0);
    puVar14 = (undefined8 *)*param_4;
joined_r0x006b94c4:
    if (puVar14 == (undefined8 *)0x0) {
      return;
    }
LAB_006b9560:
    *puVar14 = uVar10;
    return;
  default:
    goto switchD_006b9474_default;
  }
  if (puVar15 == (undefined1 *)0x0) {
    return;
  }
  *puVar15 = uVar6;
switchD_006b9474_default:
  return;
}

