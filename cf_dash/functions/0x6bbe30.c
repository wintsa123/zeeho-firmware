// 功能：功能未能确认；可见对 qt_metatype_id、QMetaType::typeName 的调用。
// rea decompile_all
// name: FUN_006bbe30
// address: 0x6bbe30
// body: available
// range: 0x6bbe30-0x6bc7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bbe30(AppPost *param_1,int param_2,int param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  QArrayData *pQVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  void *pvVar11;
  undefined8 uVar12;
  char *pcVar13;
  size_t sVar14;
  char *pcVar15;
  uint uVar16;
  code *pcVar17;
  int *piVar18;
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  if (param_2 == 9) {
    if (param_3 == 0) {
      pvVar11 = operator_new(0x30);
                    /* try { // try from 006bbf2c to 006bbf2f has its CatchHandler @ 006bc7c8 */
      FUN_005def70(pvVar11,*(undefined8 *)param_4[1]);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      pvVar11 = operator_new(0x30);
                    /* try { // try from 006bbea8 to 006bbeab has its CatchHandler @ 006bc818 */
      FUN_005def70(pvVar11,0);
    }
    if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
      return;
    }
    *(undefined8 *)*param_4 = pvVar11;
    return;
  }
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      puVar2 = (undefined4 *)*param_4;
      puVar3 = (undefined8 *)param_4[1];
      pcVar17 = (code *)*puVar3;
      if ((pcVar17 == App::AppPost::task_started) && (puVar3[1] == 0)) {
        *puVar2 = 0;
        return;
      }
      if (pcVar17 == App::AppPost::task_finished) {
        if (puVar3[1] == 0) {
          *puVar2 = 1;
          return;
        }
        return;
      }
      if (pcVar17 != App::AppPost::value_applied) {
        return;
      }
      if (puVar3[1] == 0) {
        *puVar2 = 2;
        return;
      }
      return;
    }
    piVar18 = (int *)*param_4;
    iVar10 = QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id;
    if (param_3 == 0xb) {
      if (*(int *)param_4[1] != 0) goto LAB_006bbf7c;
      if (QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id != 0) goto LAB_006bbf6c;
      pcVar13 = (char *)QMetaType::typeName(4);
      uVar16 = 9;
      if (pcVar13 != (char *)0x0) {
        sVar14 = strlen(pcVar13);
        uVar16 = (int)sVar14 + 9;
      }
      local_10 = (QArrayData *)&QArrayData::shared_null;
      if (((uint)QArrayData::shared_null < 2) && (uVar16 + 1 <= (__locale & 0x7fffffff))) {
        __locale = __locale | 0x80000000;
      }
      else {
        uVar1 = QArrayData::shared_null._4_4_;
        if (QArrayData::shared_null._4_4_ < uVar16) {
          uVar1 = uVar16;
        }
                    /* try { // try from 006bc5a8 to 006bc60f has its CatchHandler @ 006bc7fc */
        QByteArray::reallocData(&local_10,uVar1 + 1);
      }
      cVar9 = QByteArray::append((char *)&local_10,0xf85f90);
      pcVar15 = (char *)QByteArray::append(cVar9);
      QByteArray::append(pcVar15,(int)pcVar13);
      cVar8 = (char)&local_10;
      cVar9 = QByteArray::endsWith(cVar8);
      if (cVar9 != '\0') {
        QByteArray::append(cVar8);
      }
      QByteArray::append(cVar8);
      iVar10 = FUN_006bcb68(&local_10,0xffffffffffffffff,1);
      QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id = iVar10;
      if (*(int *)local_10 != 0) {
        if (*(int *)local_10 == -1) goto LAB_006bbf6c;
        do {
          iVar5 = *(int *)local_10 + -1;
          cVar9 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
          if (bVar4) {
            *(int *)local_10 = iVar5;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        goto joined_r0x006bc640;
      }
    }
    else {
      if ((param_3 != 0xc) || (*(int *)param_4[1] != 0)) {
LAB_006bbf7c:
        *piVar18 = -1;
        return;
      }
      if (QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id != 0) goto LAB_006bbf6c;
      pcVar13 = (char *)QMetaType::typeName(4);
      uVar16 = 9;
      if (pcVar13 != (char *)0x0) {
        sVar14 = strlen(pcVar13);
        uVar16 = (int)sVar14 + 9;
      }
      local_10 = (QArrayData *)&QArrayData::shared_null;
      if (((uint)QArrayData::shared_null < 2) && (uVar16 + 1 <= (__locale & 0x7fffffff))) {
        __locale = __locale | 0x80000000;
      }
      else {
        uVar1 = QArrayData::shared_null._4_4_;
        if (QArrayData::shared_null._4_4_ < uVar16) {
          uVar1 = uVar16;
        }
                    /* try { // try from 006bc6c0 to 006bc727 has its CatchHandler @ 006bc7e8 */
        QByteArray::reallocData(&local_10,uVar1 + 1);
      }
      cVar9 = QByteArray::append((char *)&local_10,0xf85f90);
      pcVar15 = (char *)QByteArray::append(cVar9);
      QByteArray::append(pcVar15,(int)pcVar13);
      cVar8 = (char)&local_10;
      cVar9 = QByteArray::endsWith(cVar8);
      if (cVar9 != '\0') {
        QByteArray::append(cVar8);
      }
      QByteArray::append(cVar8);
      iVar10 = FUN_006bcb68(&local_10,0xffffffffffffffff,1);
      QMetaTypeId<QList<long_long>>::qt_metatype_id()::metatype_id = iVar10;
      if (*(int *)local_10 != 0) {
        if (*(int *)local_10 == -1) goto LAB_006bbf6c;
        do {
          iVar5 = *(int *)local_10 + -1;
          cVar9 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
          if (bVar4) {
            *(int *)local_10 = iVar5;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
joined_r0x006bc640:
        if (iVar5 != 0) goto LAB_006bbf6c;
      }
    }
    QArrayData::deallocate(local_10,1,8);
LAB_006bbf6c:
    *piVar18 = iVar10;
    return;
  }
  switch(param_3) {
  case 0:
    App::AppPost::task_started(param_1,*(longlong *)param_4[1]);
    break;
  case 1:
    App::AppPost::task_finished(param_1,*(longlong *)param_4[1],(QVariant *)param_4[2]);
    break;
  case 2:
    App::AppPost::value_applied(param_1,*(longlong *)param_4[1],(QVariant *)param_4[2]);
    break;
  case 3:
    FUN_005e1ba0(param_1,*(undefined8 *)param_4[1]);
    break;
  case 4:
    uVar7 = FUN_005e0e80(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 5:
    uVar7 = FUN_005e0e80(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 6:
    uVar7 = FUN_005e1e00(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],
                         *(undefined8 *)param_4[3]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 7:
    uVar7 = FUN_005e1e00(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 8:
    uVar7 = FUN_005e1e00(param_1,*(undefined8 *)param_4[1],1,0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 9:
    uVar7 = FUN_005e1578(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 10:
    uVar7 = FUN_005e1578(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0xb:
    uVar7 = FUN_005e2280(param_1,param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0xc:
    uVar7 = FUN_005e2280(param_1,param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0xd:
    uVar7 = FUN_005e1938(param_1,*(undefined8 *)param_4[1]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0xe:
    uVar7 = FUN_005e1938(param_1,0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0xf:
    uVar7 = FUN_005e1a00(param_1,*(undefined8 *)param_4[1],param_4[2],*(undefined8 *)param_4[3]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x10:
    uVar7 = FUN_005e1a00(param_1,*(undefined8 *)param_4[1],param_4[2],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x11:
    FUN_005defb8(&local_20,param_1,*(undefined8 *)param_4[1],param_4[2],*(undefined8 *)param_4[3]);
    param_4 = (undefined8 *)*param_4;
    pQVar6 = local_20;
    goto joined_r0x006bc2b4;
  case 0x12:
    FUN_005defb8(&local_20,param_1,*(undefined8 *)param_4[1],param_4[2],0);
    param_4 = (undefined8 *)*param_4;
    pQVar6 = local_20;
joined_r0x006bc2b4:
    local_20 = pQVar6;
    if (param_4 != (undefined8 *)0x0) {
      local_20 = (QArrayData *)*param_4;
      *param_4 = pQVar6;
      uVar16 = *(uint *)(param_4 + 1);
      *(undefined4 *)(param_4 + 1) = local_18;
      local_8._0_3_ = (undefined3)(uVar16 & 0x3fffffff);
      local_8 = CONCAT13((byte)((uVar16 & 0x3fffffff) >> 0x18) |
                         (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                         *(byte *)((long)param_4 + 0xb) & 0x80,(undefined3)local_8);
      local_18 = local_8;
      local_10 = local_20;
    }
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 0x13:
    local_10 = (QArrayData *)0x0;
    local_8 = 0x80000000;
                    /* try { // try from 006bc21c to 006bc21f has its CatchHandler @ 006bc800 */
    FUN_005defb8((QVariant *)&local_20,param_1,*(undefined8 *)param_4[1],(QVariant *)&local_10,0);
    QVariant::~QVariant((QVariant *)&local_10);
    param_4 = (undefined8 *)*param_4;
    if (param_4 != (undefined8 *)0x0) {
      local_10 = (QArrayData *)*param_4;
      uVar16 = *(uint *)(param_4 + 1);
      *param_4 = local_20;
      *(undefined4 *)(param_4 + 1) = local_18;
      local_8._0_3_ = (undefined3)(uVar16 & 0x3fffffff);
      local_8 = CONCAT13((byte)((uVar16 & 0x3fffffff) >> 0x18) |
                         (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                         *(byte *)((long)param_4 + 0xb) & 0x80,(undefined3)local_8);
      local_18 = local_8;
      local_20 = local_10;
    }
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 0x14:
    uVar7 = FUN_005df100(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x15:
    uVar7 = FUN_005df100(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x16:
    uVar7 = FUN_005df218(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x17:
    uVar7 = FUN_005df218(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x18:
    uVar12 = FUN_005e2318(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2],
                          *(undefined8 *)param_4[3],*(undefined8 *)param_4[4]);
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar12;
    }
    break;
  case 0x19:
    uVar12 = FUN_005e2318(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2],
                          *(undefined8 *)param_4[3],0);
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar12;
    }
    break;
  case 0x1a:
    uVar7 = FUN_005e0d18(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x1b:
    uVar7 = FUN_005e0d18(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x1c:
    uVar7 = FUN_005e10c0(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x1d:
    uVar7 = FUN_005e10c0(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x1e:
    uVar7 = FUN_005e11a0(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x1f:
    uVar7 = FUN_005e11a0(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x20:
    FUN_005df348(&local_20,param_1,*(undefined8 *)param_4[1]);
    param_4 = (undefined8 *)*param_4;
    pQVar6 = local_20;
    goto joined_r0x006bbffc;
  case 0x21:
    FUN_005df348(&local_20,param_1,0);
    param_4 = (undefined8 *)*param_4;
    pQVar6 = local_20;
joined_r0x006bbffc:
    local_20 = pQVar6;
    if (param_4 != (undefined8 *)0x0) {
      local_20 = (QArrayData *)&QListData::shared_null;
      local_10 = (QArrayData *)*param_4;
      *param_4 = pQVar6;
      FUN_005cd600();
    }
    FUN_005cd600(&local_20);
    break;
  case 0x22:
    uVar7 = FUN_005dffb0(param_1,*(undefined8 *)param_4[1]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
    break;
  case 0x23:
    uVar7 = FUN_005dffb0(param_1,0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar7;
      return;
    }
  }
  return;
}

