// 功能：功能未能确认；可见对 QCborStreamReader::lastError、QCborStreamReader::next 的调用。
// rea decompile_all
// name: QCborValue::fromCbor
// address: 0x30b538
// body: available
// range: 0x30b538-0x30baa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborValue::fromCbor(QCborStreamReader&) */

void __thiscall QCborValue::fromCbor(QCborValue *this,QCborStreamReader *param_1)

{
  QCborValue QVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  size_t __n;
  QString *extraout_x1;
  QString *extraout_x1_00;
  undefined8 **ppuVar10;
  long *in_x8;
  uint uVar11;
  QDateTime *this_00;
  ulong uVar12;
  undefined1 auVar13 [12];
  undefined8 *local_78;
  undefined8 local_70;
  QUrl aQStack_68 [8];
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 **local_40;
  undefined8 *puStack_38;
  long local_30;
  undefined8 *local_28;
  uint local_20;
  long local_18;
  long local_10;
  undefined4 local_8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  *(undefined4 *)(in_x8 + 2) = 0x117;
  QVar1 = this[0x10];
                    /* try { // try from 0030b568 to 0030b7d7 has its CatchHandler @ 0030bb28 */
  iVar5 = QCborStreamReader::lastError((QCborStreamReader *)this);
  if (iVar5 != 0) {
LAB_0030b5f4:
    *(undefined4 *)(in_x8 + 2) = 0xffffffff;
    return;
  }
  if (QVar1 == (QCborValue)0xa0) {
LAB_0030b658:
    *in_x8 = -1;
    uVar6 = 0xa0;
    if (this[0x10] == (QCborValue)0x80) {
      uVar6 = 0x80;
    }
    *(undefined4 *)(in_x8 + 2) = uVar6;
    puVar7 = operator_new(0x18);
    *puVar7 = 0;
    puVar7[1] = &QArrayData::shared_null;
    puVar7[2] = &QArrayData::shared_null;
    *(undefined4 *)puVar7 = 1;
    FUN_0030b470(puVar7,this);
    in_x8[1] = (long)puVar7;
    return;
  }
  if ((byte)QVar1 < 0xa1) {
    if (QVar1 == (QCborValue)0x40) {
LAB_0030b60c:
      *in_x8 = 0;
      uVar6 = 0x40;
      if (this[0x10] == (QCborValue)0x60) {
        uVar6 = 0x60;
      }
      *(undefined4 *)(in_x8 + 2) = uVar6;
      puVar7 = operator_new(0x18);
      in_x8[1] = (long)puVar7;
      *puVar7 = 0;
      puVar7[1] = &QArrayData::shared_null;
      puVar7[2] = &QArrayData::shared_null;
      FUN_001aa82c();
      FUN_0030b124(in_x8[1],this);
      return;
    }
    if (0x40 < (byte)QVar1) {
      if (QVar1 != (QCborValue)0x60) {
        if (QVar1 != (QCborValue)0x80) {
          return;
        }
        goto LAB_0030b658;
      }
      goto LAB_0030b60c;
    }
    if (QVar1 == (QCborValue)0x0) goto LAB_0030b594;
    bVar3 = QVar1 == (QCborValue)0x20;
LAB_0030b590:
    if (!bVar3) {
      return;
    }
LAB_0030b594:
    auVar13 = FUN_003080fc(this);
    *in_x8 = auVar13._0_8_;
    *(int *)(in_x8 + 2) = auVar13._8_4_;
    return;
  }
  if (0xfb < (byte)QVar1) {
    if (QVar1 != (QCborValue)0xff) {
      return;
    }
    goto LAB_0030b5f4;
  }
  if (0xf8 < (byte)QVar1) goto LAB_0030b594;
  if (QVar1 != (QCborValue)0xc0) {
    bVar3 = QVar1 == (QCborValue)0xe0;
    goto LAB_0030b590;
  }
  local_78 = operator_new(0x18);
  *local_78 = 0;
  local_78[1] = &QArrayData::shared_null;
  local_78[2] = &QArrayData::shared_null;
  local_18 = *(long *)this;
  local_10 = 0xc0;
  FUN_0030d50c(local_78 + 2,(QString *)&local_18);
  QCborStreamReader::next((QCborStreamReader *)this,10000);
  iVar5 = QCborStreamReader::lastError((QCborStreamReader *)this);
  if (iVar5 == 0) {
    FUN_0030b394(local_78,this);
  }
  iVar5 = QCborStreamReader::lastError((QCborStreamReader *)this);
  if (iVar5 != 0) {
    uVar11 = 0xffffffff;
    goto LAB_0030b964;
  }
  uVar12 = *(ulong *)(local_78[2] + *(long *)(local_78[2] + 0x10));
  lVar8 = FUN_0030d2c0();
  puVar7 = (undefined8 *)(lVar8 + 0x10);
  ppuVar10 = &local_78;
  uVar11 = *(uint *)(lVar8 + 0x1c);
  piVar9 = (int *)FUN_003082d0(local_78,*puVar7,uVar11);
  local_40 = ppuVar10;
  puStack_38 = puVar7;
  if (uVar12 == 0x20) {
    if (*(int *)(lVar8 + 0x18) == 0x60) {
      if (piVar9 != (int *)0x0) {
        if ((uVar11 >> 2 & 1) == 0) {
                    /* try { // try from 0030ba18 to 0030ba1b has its CatchHandler @ 0030bb28 */
          FUN_0030c61c((QString *)&local_18);
        }
        else {
                    /* try { // try from 0030b9f8 to 0030b9fb has its CatchHandler @ 0030bb28 */
          QString::fromRawData((QString *)(piVar9 + 1),(QChar *)(ulong)(uint)(*piVar9 / 2),*piVar9);
        }
                    /* try { // try from 0030ba0c to 0030ba0f has its CatchHandler @ 0030bae8 */
        QUrl::QUrl(aQStack_68,(QString *)&local_18,0);
        FUN_00198570((QString *)&local_18);
                    /* try { // try from 0030ba34 to 0030ba37 has its CatchHandler @ 0030bb20 */
        QUrl::toString((QString *)&local_18,aQStack_68,0x2000000);
                    /* try { // try from 0030ba44 to 0030ba47 has its CatchHandler @ 0030baf8 */
        QString::toUtf8_helper((QString *)&local_18,extraout_x1_00);
        FUN_00198570((QString *)&local_18);
                    /* try { // try from 0030ba64 to 0030ba67 has its CatchHandler @ 0030bb10 */
        FUN_00308350(&local_40,local_60 + *(long *)(local_60 + 0x10),(long)*(int *)(local_60 + 4));
        FUN_00198484(&local_60);
        QUrl::~QUrl(aQStack_68);
      }
      uVar11 = 0x20;
LAB_0030baa0:
      uVar11 = uVar11 | 0x10000;
      goto LAB_0030b964;
    }
  }
  else if ((long)uVar12 < 0x21) {
    if (uVar12 < 2) {
      QDateTime::QDateTime((QDateTime *)&local_70);
      if (((uint)(piVar9 != (int *)0x0) & ((uint)uVar12 ^ 1)) == 0) {
        if (uVar12 == 1) {
          if (*(int *)(lVar8 + 0x18) == 0) {
            this_00 = (QDateTime *)&local_50;
            QDateTime::fromSecsSinceEpoch(this_00,*(undefined8 *)(lVar8 + 0x10),1,0);
            uVar2 = local_70;
            local_70 = local_50;
            local_50 = uVar2;
          }
          else {
            if (*(int *)(lVar8 + 0x18) != 0x202) goto LAB_0030b840;
            this_00 = (QDateTime *)&local_58;
            QDateTime::fromMSecsSinceEpoch(this_00,(long)(*(double *)(lVar8 + 0x10) * 1000.0),1,0);
            uVar2 = local_70;
            local_70 = local_58;
            local_58 = uVar2;
          }
          QDateTime::~QDateTime(this_00);
        }
      }
      else if ((*(int *)(lVar8 + 0x18) == 0x60) && ((*(uint *)(lVar8 + 0x1c) >> 2 & 1) == 0)) {
                    /* try { // try from 0030b818 to 0030b81b has its CatchHandler @ 0030bae0 */
        local_18 = QString::fromLatin1_helper((char *)(piVar9 + 1),*piVar9);
                    /* try { // try from 0030b830 to 0030b833 has its CatchHandler @ 0030baa8 */
        QDateTime::fromString((QDateTime *)&local_48,(QString *)&local_18,9);
        uVar2 = local_70;
        local_70 = local_48;
        local_48 = uVar2;
        QDateTime::~QDateTime((QDateTime *)&local_48);
        FUN_00198570((QString *)&local_18);
      }
LAB_0030b840:
                    /* try { // try from 0030b844 to 0030b90b has its CatchHandler @ 0030bae0 */
      cVar4 = QDateTime::isValid();
      if (cVar4 == '\0') {
        uVar11 = 0xc0;
      }
      else {
        QDateTime::toString((QString *)&local_18,(QDateTime *)&local_70,9);
                    /* try { // try from 0030b914 to 0030b917 has its CatchHandler @ 0030bacc */
        QString::toLatin1_helper_inplace((QString *)&local_18,extraout_x1);
        FUN_00198570((QString *)&local_18);
                    /* try { // try from 0030b934 to 0030b94b has its CatchHandler @ 0030bad0 */
        FUN_00308350(&local_40,local_30 + *(long *)(local_30 + 0x10),(long)*(int *)(local_30 + 4));
        *(undefined4 *)(lVar8 + 0x18) = 0x60;
        puVar7 = (undefined8 *)FUN_0030d2c0(local_78 + 2);
        *puVar7 = 0;
        uVar11 = 0x10000;
        FUN_00198484(&local_30);
      }
      QDateTime::~QDateTime((QDateTime *)&local_70);
      goto LAB_0030b964;
    }
  }
  else {
    if (uVar12 == 0x23) {
      uVar11 = 0xc0;
      if (*(int *)(lVar8 + 0x18) == 0x60) {
        uVar11 = 0x10023;
      }
      goto LAB_0030b964;
    }
    if ((uVar12 == 0x25) && (*(int *)(lVar8 + 0x18) == 0x40)) {
      local_30 = 0;
      local_28 = (undefined8 *)0x0;
      if (piVar9 != (int *)0x0) {
        __n = (size_t)*piVar9;
        if (0x10 < __n) {
          __n = 0x10;
        }
        memcpy(&local_30,piVar9 + 1,__n);
      }
      FUN_00308350(&local_40,&local_30,0x10);
      uVar11 = 0x25;
      goto LAB_0030baa0;
    }
  }
  uVar11 = 0xc0;
LAB_0030b964:
  local_30 = -1;
  local_28 = local_78;
  local_20 = uVar11;
  if (local_78 != (undefined8 *)0x0) {
    FUN_001aa82c();
  }
  local_18 = *in_x8;
  local_10 = in_x8[1];
  local_8 = (undefined4)in_x8[2];
  *in_x8 = local_30;
  in_x8[1] = (long)local_28;
  *(uint *)(in_x8 + 2) = local_20;
  local_30 = 0;
  local_28 = (undefined8 *)0x0;
  local_20 = 0x117;
  FUN_002c0d68((QString *)&local_18);
  FUN_002c0d68(&local_30);
  return;
}

