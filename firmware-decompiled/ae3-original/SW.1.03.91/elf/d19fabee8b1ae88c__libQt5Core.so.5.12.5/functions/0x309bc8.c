// 功能：功能未能确认；可见对 QCborValue::toString、QDebug::putString 的调用。
// rea decompile_all
// name: FUN_00309bc8
// address: 0x309bc8
// body: available
// range: 0x309bc8-0x30a0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00309bc8(undefined8 param_1,QDebug *param_2,QDateTime *param_3)

{
  QDebug *pQVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  char *pcVar5;
  double dVar6;
  QDateTime aQStack_38 [8];
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  iVar4 = *(int *)(param_3 + 0x10);
  if (iVar4 == 0x114) {
    pcVar5 = "false";
LAB_00309f5c:
    QTextStream::operator<<(*(QTextStream **)param_2,pcVar5);
LAB_00309d5c:
    param_2 = (QDebug *)FUN_0019f078(param_2);
  }
  else {
    if (iVar4 < 0x115) {
      if (iVar4 == 0x60) {
        local_30 = &QArrayData::shared_null;
                    /* try { // try from 00309e20 to 00309e23 has its CatchHandler @ 0030a13c */
        QCborValue::toString((QString *)param_3);
                    /* try { // try from 00309e38 to 00309e43 has its CatchHandler @ 0030a120 */
        QDebug::putString(param_2,(QChar *)(local_18._0_8_ + *(long *)(local_18._0_8_ + 0x10)),
                          (ulong)*(uint *)(local_18._0_8_ + 4));
        uVar2 = FUN_0019f078(param_2);
        FUN_002a04cc(param_1,uVar2);
        FUN_00198570(local_18);
        FUN_00198570(&local_30);
        return param_1;
      }
      if (iVar4 < 0x61) {
        if (iVar4 == 0) {
          QTextStream::operator<<(*(QTextStream **)param_2,*(longlong *)param_3);
          goto LAB_00309d5c;
        }
        if (iVar4 == 0x40) {
          pQVar1 = (QDebug *)FUN_0019f0fc(param_2,"QByteArray(");
          local_30 = &QArrayData::shared_null;
                    /* try { // try from 00309d9c to 00309d9f has its CatchHandler @ 0030a118 */
          QCborValue::toByteArray((QByteArray *)param_3);
                    /* try { // try from 00309db8 to 00309dcb has its CatchHandler @ 0030a0fc */
          QDebug::putByteArray
                    (pQVar1,local_18._0_8_ + *(long *)(local_18._0_8_ + 0x10),
                     (long)*(int *)(local_18._0_8_ + 4),0);
          uVar2 = FUN_0019f078(pQVar1);
          uVar2 = FUN_0019f0ac(uVar2,0x29);
          FUN_002a04cc(param_1,uVar2);
          FUN_00198484(local_18);
          FUN_00198484(&local_30);
          return param_1;
        }
        if (iVar4 == -1) {
          pcVar5 = "<invalid>";
          goto LAB_00309f7c;
        }
      }
      else {
        if (iVar4 == 0xa0) {
          pQVar1 = (QDebug *)local_18;
          FUN_002a04cc(pQVar1,param_2);
                    /* try { // try from 00309ea4 to 00309ea7 has its CatchHandler @ 0030a170 */
          QCborValue::toMap();
                    /* try { // try from 00309eb4 to 00309eb7 has its CatchHandler @ 0030a160 */
          operator<<(param_1,pQVar1,(QCborMap *)&local_30);
          QCborMap::~QCborMap((QCborMap *)&local_30);
          goto LAB_00309e7c;
        }
        if (iVar4 == 0xc0) {
          FUN_002a04cc((QDebug *)&local_30,param_2);
                    /* try { // try from 00309edc to 00309ef3 has its CatchHandler @ 0030a18c */
          uVar2 = QCborValue::tag((QCborValue *)param_3,0xffffffffffffffff);
          operator<<((QDebug *)local_18,(QDebug *)&local_30,uVar2);
                    /* try { // try from 00309f00 to 00309f03 has its CatchHandler @ 0030a174 */
          FUN_0019f0fc((QDebug *)local_18,", ");
          QDebug::~QDebug((QDebug *)local_18);
          QDebug::~QDebug((QDebug *)&local_30);
          local_30 = (undefined4 *)0x0;
          uStack_28 = 0;
          local_20 = 0x117;
                    /* try { // try from 00309f2c to 00309f2f has its CatchHandler @ 0030a1ac */
          QCborValue::taggedValue((QCborValue *)param_3);
                    /* try { // try from 00309f3c to 00309f3f has its CatchHandler @ 0030a194 */
          FUN_00309bc8(param_1,param_2,(QDebug *)local_18);
          FUN_002c0d68((QDebug *)local_18);
          FUN_002c0d68((QDebug *)&local_30);
          return param_1;
        }
        if (iVar4 == 0x80) {
          pQVar1 = (QDebug *)local_18;
          FUN_002a04cc(pQVar1,param_2);
                    /* try { // try from 00309c58 to 00309c5b has its CatchHandler @ 0030a158 */
          QCborValue::toArray();
                    /* try { // try from 00309e70 to 00309e73 has its CatchHandler @ 0030a144 */
          operator<<(param_1,pQVar1,(QCborArray *)&local_30);
          QCborArray::~QCborArray((QCborArray *)&local_30);
          goto LAB_00309e7c;
        }
      }
    }
    else {
      if (iVar4 == 0x202) {
        dVar6 = *(double *)param_3;
        if ((double)(long)dVar6 == dVar6) {
          QTextStream::operator<<(*(QTextStream **)param_2,(long)dVar6);
          param_2 = (QDebug *)FUN_0019f078(param_2);
          pcVar5 = ".0";
LAB_00309f7c:
          param_2 = (QDebug *)FUN_0019f0fc(param_2,pcVar5);
          goto LAB_00309f88;
        }
        QTextStream::operator<<(*(QTextStream **)param_2,dVar6);
        goto LAB_00309d5c;
      }
      if (iVar4 < 0x203) {
        if (iVar4 == 0x116) {
          pcVar5 = "nullptr";
          goto LAB_00309f7c;
        }
        if (iVar4 < 0x116) {
          pcVar5 = "true";
          goto LAB_00309f5c;
        }
        if (iVar4 == 0x117) goto LAB_00309f88;
      }
      else {
        if (iVar4 == 0x10020) {
          pQVar1 = (QDebug *)local_18;
          FUN_002a04cc(pQVar1,param_2);
                    /* try { // try from 0030a008 to 0030a00b has its CatchHandler @ 0030a1f4 */
          QUrl::QUrl((QUrl *)aQStack_38);
                    /* try { // try from 0030a01c to 0030a01f has its CatchHandler @ 0030a1ec */
          QCborValue::toUrl((QUrl *)param_3);
                    /* try { // try from 0030a02c to 0030a02f has its CatchHandler @ 0030a1d4 */
          operator<<(param_1,pQVar1,(QUrl *)&local_30);
          QUrl::~QUrl((QUrl *)&local_30);
          QUrl::~QUrl((QUrl *)aQStack_38);
          goto LAB_00309e7c;
        }
        if (iVar4 < 0x10021) {
          if (iVar4 == 0x10000) {
            pQVar1 = (QDebug *)local_18;
            FUN_002a04cc(pQVar1,param_2);
            QDateTime::QDateTime(aQStack_38);
                    /* try { // try from 00309d08 to 00309d0b has its CatchHandler @ 0030a1cc */
            QCborValue::toDateTime(param_3);
                    /* try { // try from 00309fd8 to 00309fdb has its CatchHandler @ 0030a1b4 */
            operator<<(param_1,pQVar1,(QDateTime *)&local_30);
            QDateTime::~QDateTime((QDateTime *)&local_30);
            QDateTime::~QDateTime(aQStack_38);
            goto LAB_00309e7c;
          }
        }
        else {
          if (iVar4 == 0x10023) {
            pQVar1 = (QDebug *)local_18;
            FUN_002a04cc(pQVar1,param_2);
                    /* try { // try from 0030a05c to 0030a05f has its CatchHandler @ 0030a218 */
            QRegularExpression::QRegularExpression((QRegularExpression *)aQStack_38);
                    /* try { // try from 0030a070 to 0030a073 has its CatchHandler @ 0030a210 */
            QCborValue::toRegularExpression((QRegularExpression *)param_3);
                    /* try { // try from 0030a080 to 0030a083 has its CatchHandler @ 0030a1f8 */
            operator<<(param_1,pQVar1,(QRegularExpression *)&local_30);
            QRegularExpression::~QRegularExpression((QRegularExpression *)&local_30);
            QRegularExpression::~QRegularExpression((QRegularExpression *)aQStack_38);
            goto LAB_00309e7c;
          }
          if (iVar4 == 0x10025) {
            pQVar1 = (QDebug *)aQStack_38;
            FUN_002a04cc(pQVar1,param_2);
            local_30 = (undefined4 *)0x0;
            uStack_28 = 0;
                    /* try { // try from 00309d48 to 00309d4b has its CatchHandler @ 0030a21c */
            local_18 = QCborValue::toUuid((QCborValue *)param_3,(QUuid *)&local_30);
                    /* try { // try from 0030a0a8 to 0030a0ab has its CatchHandler @ 0030a21c */
            operator<<(param_1,pQVar1,local_18);
            goto LAB_00309e7c;
          }
        }
      }
    }
    if (iVar4 >> 8 == 1) {
      pQVar1 = (QDebug *)local_18;
      FUN_002a04cc(pQVar1,param_2);
      iVar4 = *(int *)(param_3 + 0x10);
      if (iVar4 >> 8 != 1) {
        iVar4 = 0x17;
      }
                    /* try { // try from 00309cb8 to 00309cbb has its CatchHandler @ 0030a220 */
      operator<<(param_1,pQVar1,iVar4);
LAB_00309e7c:
      QDebug::~QDebug(pQVar1);
      return param_1;
    }
    puVar3 = (undefined8 *)FUN_0019f0fc(param_2,"<unknown type ");
    hex((QTextStream *)*puVar3);
    QTextStream::operator<<((QTextStream *)*puVar3,*(int *)(param_3 + 0x10));
    puVar3 = (undefined8 *)FUN_0019f078(puVar3);
    dec((QTextStream *)*puVar3);
    param_2 = (QDebug *)FUN_0019f0ac(puVar3,0x3e);
  }
LAB_00309f88:
  FUN_002a04cc(param_1,param_2);
  return param_1;
}

