// 功能：功能未能确认；可见对 QJsonArray、detach2 的调用。
// rea decompile_all
// name: QJsonArray::fromVariantList
// address: 0x31601c
// body: available
// range: 0x31601c-0x3162d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonArray::fromVariantList(QList<QVariant> const&) */

void __thiscall QJsonArray::fromVariantList(QJsonArray *this,QList *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  QVariant *pQVar7;
  int iVar8;
  undefined8 uVar9;
  QJsonArray *in_x8;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  byte local_31;
  undefined4 *local_30;
  undefined8 local_28;
  uint *local_20;
  QJsonValue aQStack_18 [16];
  uint local_8;
  
  QJsonArray((QJsonArray *)&local_28);
  if (*(int *)(*(long *)this + 0xc) == *(int *)(*(long *)this + 8)) {
    *(undefined8 *)in_x8 = local_28;
    *(uint **)(in_x8 + 8) = local_20;
    local_28 = 0;
    local_20 = (uint *)0x0;
  }
  else {
                    /* try { // try from 003160a4 to 003160a7 has its CatchHandler @ 00316300 */
    detach2((QJsonArray *)&local_28,0x400);
    local_30 = &QArrayData::shared_null;
    iVar5 = *(int *)(*(long *)this + 0xc) - *(int *)(*(long *)this + 8);
    if (iVar5 < 1) {
      uVar9 = 0;
      iVar8 = 0;
    }
    else {
      uVar9 = 8;
      iVar8 = iVar5;
    }
                    /* try { // try from 003160e0 to 00316187 has its CatchHandler @ 003162f8 */
    FUN_00316360(&local_30,iVar5,iVar8,uVar9);
    cVar3 = FUN_0019a450(local_30);
    if (cVar3 != '\0') {
      if ((local_30[2] & 0x7fffffff) == 0) {
        local_30 = (undefined4 *)QArrayData::allocate(4,8,0,2);
      }
      else {
        FUN_00316360(&local_30,local_30[1],local_30[2] & 0x7fffffff,0);
      }
    }
    puVar2 = local_30;
    lVar10 = 0;
    uVar12 = 0xc;
    lVar6 = *(long *)(local_30 + 4);
    while( true ) {
      pQVar7 = *(QVariant **)this;
      uVar11 = (uint)uVar12;
      if (*(int *)(pQVar7 + 0xc) - *(int *)(pQVar7 + 8) <= (int)lVar10) break;
      QJsonValue::fromVariant
                (*(QJsonValue **)(pQVar7 + (lVar10 + *(int *)(pQVar7 + 8)) * 8 + 0x10),pQVar7);
                    /* try { // try from 00316194 to 00316237 has its CatchHandler @ 003162d4 */
      uVar4 = FUN_0030f720(aQStack_18,&local_31);
      cVar3 = detach2((QJsonArray *)&local_28,uVar4);
      if (cVar3 == '\0') {
        QJsonArray(in_x8);
        QJsonValue::~QJsonValue(aQStack_18);
        goto LAB_00316244;
      }
      uVar1 = local_8;
      if (local_8 == 0x80) {
        uVar1 = 0;
      }
      *(uint *)((long)puVar2 + lVar10 * 4 + lVar6) =
           (*(uint *)((long)puVar2 + lVar10 * 4 + lVar6) & 0xfffffff0 | uVar1 & 7 |
           (uint)local_31 << 3) & 0xffffffef;
      iVar5 = FUN_0030f870(aQStack_18,uVar12);
      *(uint *)((long)puVar2 + lVar10 * 4 + lVar6) =
           *(uint *)((long)puVar2 + lVar10 * 4 + lVar6) & 0x1f | iVar5 << 5;
      if (uVar4 != 0) {
        FUN_0030f8d8(aQStack_18,(long)local_20 + uVar12,local_31);
      }
      uVar12 = (ulong)(uVar11 + uVar4);
      lVar10 = lVar10 + 1;
      *local_20 = uVar11 + uVar4;
      QJsonValue::~QJsonValue(aQStack_18);
    }
    local_20[2] = uVar11;
                    /* try { // try from 00316268 to 0031627b has its CatchHandler @ 003162f8 */
    cVar3 = detach2((QJsonArray *)&local_28,local_30[1] << 2);
    if (cVar3 == '\0') {
      QJsonArray(in_x8);
    }
    else {
      memcpy((void *)((long)local_20 + (ulong)local_20[2]),
             (void *)((long)local_30 + *(long *)(local_30 + 4)),(long)(int)local_30[1] << 2);
      iVar5 = local_30[1];
      *local_20 = uVar11 + iVar5 * 4;
      local_20[1] = local_20[1] & 1 | iVar5 << 1;
      *(undefined8 *)in_x8 = local_28;
      *(uint **)(in_x8 + 8) = local_20;
      local_28 = 0;
      local_20 = (uint *)0x0;
    }
LAB_00316244:
    FUN_00316324(&local_30);
  }
  ~QJsonArray((QJsonArray *)&local_28);
  return;
}

