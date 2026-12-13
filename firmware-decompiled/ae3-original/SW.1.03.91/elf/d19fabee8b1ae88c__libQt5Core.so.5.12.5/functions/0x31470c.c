// 功能：功能未能确认；可见对 QJsonObject、detach2 的调用。
// rea decompile_all
// name: QJsonObject::fromVariantMap
// address: 0x31470c
// body: available
// range: 0x31470c-0x314a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::fromVariantMap(QMap<QString, QVariant> const&) */

void __thiscall QJsonObject::fromVariantMap(QJsonObject *this,QMap *param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  QVariant *extraout_x1;
  QJsonObject *in_x8;
  QMapNodeBase *this_00;
  ulong uVar7;
  byte local_49;
  uint local_48 [2];
  undefined4 *local_40;
  long local_38;
  long local_30;
  undefined8 local_28;
  uint *local_20;
  QJsonValue aQStack_18 [16];
  uint local_8;
  
  QJsonObject((QJsonObject *)&local_28);
  if (*(int *)(*(long *)this + 4) == 0) {
    *(undefined8 *)in_x8 = local_28;
    *(uint **)(in_x8 + 8) = local_20;
    local_28 = 0;
    local_20 = (uint *)0x0;
  }
  else {
                    /* try { // try from 0031478c to 0031478f has its CatchHandler @ 00314a68 */
    detach2((QJsonObject *)&local_28,0x400);
    local_40 = &QArrayData::shared_null;
    local_48[0] = 0xc;
    if (*(long *)(*(long *)this + 0x10) != 0) {
      for (this_00 = *(QMapNodeBase **)(*(long *)this + 0x20);
          this_00 != (QMapNodeBase *)(*(long *)this + 8);
          this_00 = (QMapNodeBase *)QMapNodeBase::nextNode(this_00)) {
        local_38 = *(long *)(this_00 + 0x18);
        FUN_001945ac();
                    /* try { // try from 003147fc to 003147ff has its CatchHandler @ 00314a58 */
        QJsonValue::fromVariant((QJsonValue *)(this_00 + 0x20),extraout_x1);
                    /* try { // try from 00314808 to 00314943 has its CatchHandler @ 00314a2c */
        iVar3 = FUN_0030f720(aQStack_18,&local_49);
        if (*(int *)(local_38 + 4) < 0x8000) {
          uVar4 = FUN_003131c0(&local_38);
          uVar4 = uVar4 & 0xff;
        }
        else {
          uVar4 = 0;
        }
        iVar5 = *(int *)(local_38 + 4) + 2;
        if (uVar4 == 0) {
          iVar5 = iVar5 * 2;
        }
        iVar5 = (iVar5 + 3U & 0xfffffffc) + 4;
        cVar2 = detach2((QJsonObject *)&local_28,iVar3 + iVar5 + 4);
        puVar1 = local_20;
        if (cVar2 == '\0') {
          QJsonObject(in_x8);
          QJsonValue::~QJsonValue(aQStack_18);
          FUN_00198570(&local_38);
          goto LAB_00314990;
        }
        uVar7 = (ulong)local_48[0];
        *(uint *)((long)local_20 + uVar7) =
             local_8 & 7 | *(uint *)((long)local_20 + uVar7) & 0xffffffe0 | uVar4 << 4 |
             (uint)local_49 << 3;
        iVar6 = FUN_0030f870(aQStack_18,iVar5 + local_48[0]);
        *(uint *)((long)puVar1 + uVar7) = *(uint *)((long)puVar1 + uVar7) & 0x1f | iVar6 << 5;
        local_30 = (long)puVar1 + uVar7 + 4;
        if (uVar4 == 0) {
          FUN_00314c8c(&local_30,&local_38);
        }
        else {
          FUN_00314ce8();
        }
        if (iVar3 != 0) {
          FUN_0030f8d8(aQStack_18,(long)puVar1 + (long)iVar5 + uVar7,local_49);
        }
        FUN_00315104(&local_40,local_48);
        local_48[0] = local_48[0] + iVar3 + iVar5;
        *local_20 = local_48[0];
        QJsonValue::~QJsonValue(aQStack_18);
        FUN_00198570(&local_38);
                    /* try { // try from 00314974 to 003149cb has its CatchHandler @ 00314a60 */
      }
    }
    local_20[2] = local_48[0];
    cVar2 = detach2((QJsonObject *)&local_28,local_40[1] << 2);
    if (cVar2 == '\0') {
      QJsonObject(in_x8);
    }
    else {
      memcpy((void *)((long)local_20 + (ulong)local_20[2]),
             (void *)((long)local_40 + *(long *)(local_40 + 4)),(long)(int)local_40[1] << 2);
      iVar3 = local_40[1];
      local_20[1] = local_20[1] & 1 | iVar3 << 1;
      *local_20 = local_48[0] + iVar3 * 4;
      *(undefined8 *)in_x8 = local_28;
      *(uint **)(in_x8 + 8) = local_20;
      local_28 = 0;
      local_20 = (uint *)0x0;
    }
LAB_00314990:
    FUN_00314f2c(&local_40);
  }
  ~QJsonObject((QJsonObject *)&local_28);
  return;
}

