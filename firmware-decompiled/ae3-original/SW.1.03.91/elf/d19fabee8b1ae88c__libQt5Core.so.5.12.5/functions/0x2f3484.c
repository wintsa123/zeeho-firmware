// 功能：功能未能确认；可见对 type、QVariant 的调用。
// rea decompile_all
// name: QVariant::save
// address: 0x2f3484
// body: available
// range: 0x2f3484-0x2f3673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariant::save(QDataStream&) const */

void __thiscall QVariant::save(QVariant *this,QDataStream *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  uVar3 = type(this);
  if (*(int *)(param_1 + 0x18) < 7) {
    lVar8 = 0;
    while ((ushort)(&DAT_0043b3c8)[lVar8] != uVar3) {
      lVar8 = lVar8 + 1;
      if (lVar8 == 0x24) {
        local_20 = (undefined4 *)0x0;
        local_18 = CONCAT44(local_18._4_4_,0x80000000);
                    /* try { // try from 002f34f4 to 002f34f7 has its CatchHandler @ 002f3674 */
        ::operator<<(param_1,(QVariant *)&local_20);
        ~QVariant((QVariant *)&local_20);
        return;
      }
    }
    uVar3 = (uint)lVar8;
  }
  else if (*(int *)(param_1 + 0x18) < 0xd) {
    if (uVar3 == 0x400) {
      bVar1 = false;
LAB_002f355c:
      uVar3 = 0x7f;
      goto LAB_002f3560;
    }
    if (uVar3 - 0x1f < 0x19) {
      uVar3 = uVar3 + 0x61;
    }
    else {
      if (uVar3 == 0x79) {
        bVar1 = false;
        uVar3 = 0x4b;
        goto LAB_002f3560;
      }
      if (uVar3 - 0x4b < 0xb) {
        uVar3 = uVar3 + 1;
      }
      else if (uVar3 == 0x56) {
        bVar1 = true;
        goto LAB_002f355c;
      }
    }
  }
  bVar1 = false;
LAB_002f3560:
  QDataStream::operator<<(param_1,uVar3);
  if (7 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator<<(param_1,(byte)this[0xb] >> 7);
  }
  if ((0x3ff < (*(uint *)(this + 8) & 0x3fffffff)) || (bVar1)) {
    iVar4 = userType(this);
    pcVar5 = (char *)QMetaType::typeName(iVar4);
    QDataStream::operator<<(param_1,pcVar5);
  }
  uVar3 = *(uint *)(this + 8);
  if ((uVar3 & 0x3fffffff) == 0) {
    if (*(int *)(param_1 + 0x18) < 0xd) {
      local_20 = &QArrayData::shared_null;
                    /* try { // try from 002f35e4 to 002f35e7 has its CatchHandler @ 002f3688 */
      ::operator<<(param_1,(QString *)&local_20);
      FUN_00198570((QString *)&local_20);
    }
  }
  else {
    pvVar6 = (void *)constData(this);
    cVar2 = QMetaType::save(param_1,uVar3 & 0x3fffffff,pvVar6);
    if (cVar2 == '\0') {
      local_20 = (undefined4 *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      uVar7 = QMetaType::typeName(*(uint *)(this + 8) & 0x3fffffff);
      QMessageLogger::warning
                ((char *)&local_20,"QVariant::save: unable to save type \'%s\' (type id: %d).\n",
                 uVar7,(ulong)(*(uint *)(this + 8) & 0x3fffffff));
    }
  }
  return;
}

