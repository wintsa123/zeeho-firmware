// 功能：功能未能确认；可见对 cmp、QMetaType::compare 的调用。
// rea decompile_all
// name: QVariant::compare
// address: 0x2f4fe8
// body: available
// range: 0x2f4fe8-0x2f53d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariant::compare(QVariant const&) const */

uint __thiscall QVariant::compare(QVariant *this,QVariant *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  QVariant *pQVar10;
  QVariant *pQVar11;
  undefined1 auStack_38 [8];
  QDateTime aQStack_30 [8];
  uint local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  cVar2 = FUN_002ef4b0(*(uint *)(this + 8) & 0x3fffffff);
  if ((cVar2 != '\0') && (cVar2 = FUN_002ef4b0(*(uint *)(param_1 + 8) & 0x3fffffff), cVar2 != '\0'))
  {
    iVar3 = FUN_002f0318(this,param_1);
    return iVar3;
  }
  cVar2 = cmp(this,param_1);
  if (cVar2 != '\0') {
    return 0;
  }
  local_18 = 0x80000000;
  local_8 = 0x80000000;
  local_20 = 0;
  local_10 = 0;
  pQVar10 = param_1;
  pQVar11 = this;
  if (((*(uint *)(this + 8) ^ *(uint *)(param_1 + 8)) & 0x3fffffff) == 0) {
LAB_002f5220:
    if (0x3ff < (*(uint *)(pQVar11 + 8) & 0x3fffffff)) {
      pvVar6 = (void *)FUN_002ef474(this);
      pvVar7 = (void *)FUN_002ef474(pQVar10);
                    /* try { // try from 002f5258 to 002f52ef has its CatchHandler @ 002f5438 */
      cVar2 = QMetaType::compare(pvVar6,pvVar7,*(uint *)(this + 8) & 0x3fffffff,(int *)local_28);
      if (cVar2 != '\0') {
        uVar4 = local_28[0];
        goto LAB_002f51f4;
      }
    }
    switch(*(uint *)(pQVar11 + 8) & 0x3fffffff) {
    case 0xb:
                    /* try { // try from 002f5338 to 002f533b has its CatchHandler @ 002f5438 */
      toStringList();
                    /* try { // try from 002f5348 to 002f534b has its CatchHandler @ 002f541c */
      toStringList();
      cVar2 = FUN_002fa978(local_28,aQStack_30);
      uVar4 = 1;
      if (cVar2 != '\0') {
        uVar4 = 0xffffffff;
      }
      FUN_0019e79c(aQStack_30);
      FUN_0019e79c(local_28);
      break;
    default:
                    /* try { // try from 002f5384 to 002f5387 has its CatchHandler @ 002f5438 */
      toString();
                    /* try { // try from 002f5394 to 002f5397 has its CatchHandler @ 002f542c */
      toString();
      uVar4 = QString::compare((QString *)aQStack_30,local_28,0);
      FUN_00198570(local_28);
      FUN_00198570((QString *)aQStack_30);
      if (uVar4 != 0) break;
      uVar4 = *(uint *)(this + 8);
      uVar1 = *(uint *)(param_1 + 8);
      goto LAB_002f51e4;
    case 0xe:
      lVar8 = toDate(pQVar11);
      lVar9 = toDate(pQVar10);
      uVar4 = 1;
      if (lVar8 < lVar9) {
        uVar4 = 0xffffffff;
      }
      break;
    case 0xf:
      iVar3 = toTime(pQVar11);
      iVar5 = toTime(pQVar10);
      uVar4 = 1;
      if (iVar3 < iVar5) {
        uVar4 = 0xffffffff;
      }
      break;
    case 0x10:
      toDateTime();
                    /* try { // try from 002f52fc to 002f52ff has its CatchHandler @ 002f5414 */
      toDateTime();
                    /* try { // try from 002f5308 to 002f530b has its CatchHandler @ 002f53e8 */
      cVar2 = QDateTime::operator<(aQStack_30,(QDateTime *)local_28);
      uVar4 = 1;
      if (cVar2 != '\0') {
        uVar4 = 0xffffffff;
      }
      QDateTime::~QDateTime((QDateTime *)local_28);
      QDateTime::~QDateTime(aQStack_30);
    }
  }
  else {
                    /* try { // try from 002f50a8 to 002f518f has its CatchHandler @ 002f5438 */
    cVar2 = canConvert(param_1,*(uint *)(this + 8) & 0x3fffffff);
    if (cVar2 != '\0') {
      operator=((QVariant *)&local_10,param_1);
      cVar2 = convert((QVariant *)&local_10,*(uint *)(this + 8) & 0x3fffffff);
      if (cVar2 != '\0') {
        pQVar10 = (QVariant *)&local_10;
      }
    }
    if (((*(uint *)(this + 8) ^ *(uint *)(pQVar10 + 8)) & 0x3fffffff) == 0) {
LAB_002f50d0:
      cVar2 = FUN_002ef4b0(*(uint *)(pQVar11 + 8) & 0x3fffffff);
      if (cVar2 != '\0') {
        cVar2 = FUN_002ef4b0(*(uint *)(pQVar10 + 8) & 0x3fffffff);
        if (cVar2 != '\0') {
          uVar4 = compare(pQVar11,pQVar10);
          goto LAB_002f51f4;
        }
      }
      goto LAB_002f5220;
    }
    cVar2 = canConvert(this,*(uint *)(pQVar10 + 8) & 0x3fffffff);
    if (cVar2 != '\0') {
      operator=((QVariant *)&local_20,this);
      cVar2 = convert((QVariant *)&local_20,*(uint *)(pQVar10 + 8) & 0x3fffffff);
      if (cVar2 != '\0') {
        pQVar11 = (QVariant *)&local_20;
      }
    }
    if (((*(uint *)(pQVar11 + 8) ^ *(uint *)(pQVar10 + 8)) & 0x3fffffff) == 0) goto LAB_002f50d0;
    toString();
                    /* try { // try from 002f51ac to 002f51af has its CatchHandler @ 002f53d8 */
    toString();
    uVar4 = QString::compare((QString *)local_28,auStack_38,0);
    FUN_00198570(auStack_38);
    FUN_00198570((QString *)local_28);
    if (uVar4 != 0) goto LAB_002f51f4;
    uVar4 = *(uint *)(pQVar11 + 8);
    uVar1 = *(uint *)(pQVar10 + 8);
LAB_002f51e4:
    if ((uVar4 & 0x3fffffff) < (uVar1 & 0x3fffffff)) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 1;
    }
  }
LAB_002f51f4:
  ~QVariant((QVariant *)&local_10);
  ~QVariant((QVariant *)&local_20);
  return uVar4;
}

