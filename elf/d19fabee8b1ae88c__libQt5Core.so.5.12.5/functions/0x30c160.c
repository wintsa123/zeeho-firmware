// 功能：功能未能确认；可见对 qHash、QUrl::QUrl 的调用。
// rea decompile_all
// name: qHash
// address: 0x30c160
// body: available
// range: 0x30c160-0x30c4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30c420 to 0x185b30 qHash (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qHash(QCborValue const&, unsigned int) */

ulong qHash(QCborValue *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  QCborArray local_18 [24];
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 == 0x114) goto LAB_0030c1a8;
  if (0x114 < (int)uVar1) {
    if (uVar1 == 0x202) {
      uVar3 = qHash(*(double *)param_1,param_2);
      return uVar3;
    }
    if ((int)uVar1 < 0x203) {
      if (uVar1 == 0x115) {
        param_2 = param_2 ^ 1;
        goto LAB_0030c1a8;
      }
      if ((int)uVar1 < 0x118) goto LAB_0030c1a8;
    }
    else {
      if (uVar1 == 0x10020) {
        QUrl::QUrl((QUrl *)&local_30);
                    /* try { // try from 0030c464 to 0030c467 has its CatchHandler @ 0030c554 */
        QCborValue::toUrl((QUrl *)param_1);
        param_2 = qHash((QUrl *)local_18,param_2);
        QUrl::~QUrl((QUrl *)local_18);
        QUrl::~QUrl((QUrl *)&local_30);
        goto LAB_0030c1a8;
      }
      if ((int)uVar1 < 0x10021) {
        if (uVar1 == 0x10000) {
          QDateTime::QDateTime((QDateTime *)&local_30);
                    /* try { // try from 0030c25c to 0030c25f has its CatchHandler @ 0030c54c */
          QCborValue::toDateTime((QDateTime *)param_1);
                    /* try { // try from 0030c42c to 0030c42f has its CatchHandler @ 0030c534 */
          param_2 = qHash((QDateTime *)local_18,param_2);
          QDateTime::~QDateTime((QDateTime *)local_18);
          QDateTime::~QDateTime((QDateTime *)&local_30);
          goto LAB_0030c1a8;
        }
      }
      else {
        if (uVar1 == 0x10023) {
          QRegularExpression::QRegularExpression((QRegularExpression *)&local_30);
                    /* try { // try from 0030c4a8 to 0030c4ab has its CatchHandler @ 0030c564 */
          QCborValue::toRegularExpression((QRegularExpression *)param_1);
          param_2 = qHash((QRegularExpression *)local_18,param_2);
          QRegularExpression::~QRegularExpression((QRegularExpression *)local_18);
          QRegularExpression::~QRegularExpression((QRegularExpression *)&local_30);
          goto LAB_0030c1a8;
        }
        if (uVar1 == 0x10025) {
          local_30 = (undefined4 *)0x0;
          uStack_28 = 0;
          local_18._0_16_ = QCborValue::toUuid(param_1,(QUuid *)&local_30);
          param_2 = qHash((QUuid *)local_18,param_2);
          goto LAB_0030c1a8;
        }
      }
    }
    goto LAB_0030c20c;
  }
  if (uVar1 == 0x60) {
    local_30 = &QArrayData::shared_null;
                    /* try { // try from 0030c318 to 0030c31b has its CatchHandler @ 0030c4e4 */
    QCborValue::toString((QString *)param_1);
    param_2 = qHash((QString *)local_18,param_2);
    FUN_00198570((QString *)local_18);
    FUN_00198570(&local_30);
    goto LAB_0030c1a8;
  }
  if ((int)uVar1 < 0x61) {
    if (uVar1 != 0) {
      if (uVar1 == 0x40) {
        local_30 = &QArrayData::shared_null;
                    /* try { // try from 0030c2d4 to 0030c2d7 has its CatchHandler @ 0030c4d0 */
        QCborValue::toByteArray((QByteArray *)param_1);
        param_2 = qHash((QByteArray *)local_18,param_2);
        FUN_00198484((QByteArray *)local_18);
        FUN_00198484(&local_30);
        goto LAB_0030c1a8;
      }
      if (uVar1 == 0xffffffff) goto LAB_0030c1a8;
      goto LAB_0030c20c;
    }
    param_2 = param_2 ^ (uint)*(ulong *)param_1;
    uVar1 = (uint)(*(ulong *)param_1 >> 0x1f);
  }
  else {
    if (uVar1 == 0xa0) {
      QCborValue::toMap();
                    /* try { // try from 0030c364 to 0030c367 has its CatchHandler @ 0030c504 */
      param_2 = qHash((QCborMap *)local_18,param_2);
      QCborMap::~QCborMap((QCborMap *)local_18);
      goto LAB_0030c1a8;
    }
    if (uVar1 == 0xc0) {
      uVar3 = QCborValue::tag(param_1,0xffffffffffffffff);
      local_30 = (undefined4 *)0x0;
      uStack_28 = 0;
      uVar1 = ((uint)(uVar3 >> 0x1f) ^ (uint)uVar3) + 0x9e3779b9 + (param_2 >> 2) + param_2 * 0x40 ^
              param_2;
      local_20 = 0x117;
                    /* try { // try from 0030c3c4 to 0030c3c7 has its CatchHandler @ 0030c52c */
      QCborValue::taggedValue(param_1);
                    /* try { // try from 0030c3d0 to 0030c3d3 has its CatchHandler @ 0030c514 */
      iVar2 = qHash((QCborValue *)local_18,0);
      param_2 = (uVar1 >> 2) + uVar1 * 0x40 + iVar2 + -0x61c88647 ^ uVar1;
      FUN_002c0d68((QCborValue *)local_18);
      FUN_002c0d68(&local_30);
      goto LAB_0030c1a8;
    }
    if (uVar1 == 0x80) {
      QCborValue::toArray();
                    /* try { // try from 0030c1e8 to 0030c1eb has its CatchHandler @ 0030c4f4 */
      param_2 = qHash(local_18,param_2);
      QCborArray::~QCborArray(local_18);
      goto LAB_0030c1a8;
    }
LAB_0030c20c:
    if ((int)uVar1 >> 8 != 1) {
      uVar1 = 0x17;
    }
    uVar1 = uVar1 & 0xff;
  }
  param_2 = param_2 ^ uVar1;
LAB_0030c1a8:
  return (ulong)param_2;
}

