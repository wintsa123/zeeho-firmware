// 功能：功能未能确认；可见对 QByteArray::resize、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_0030155c
// address: 0x30155c
// body: available
// range: 0x30155c-0x3017b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_0030155c(QByteArray *param_1,long param_2,long param_3,ulong param_4,int *param_5)

{
  long *plVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  ushort *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  QByteArray *this;
  uint uVar11;
  long lVar12;
  undefined1 uVar13;
  uint uVar14;
  QByteArray *local_10;
  uint local_8;
  
  if (param_5 == (int *)0x0) {
    uVar13 = 0x3f;
  }
  else {
    uVar13 = 0x3f;
    if (*param_5 < 0) {
      uVar13 = 0;
    }
  }
  plVar1 = (long *)(param_2 + 0x10);
  this = (QByteArray *)*plVar1;
  if (this == (QByteArray *)0x0) {
    iVar10 = *(int *)(param_2 + 8);
    this = operator_new(8);
    uVar11 = 0;
    *(undefined4 **)this = &QArrayData::shared_null;
    lVar12 = (long)iVar10 * 0x148;
    puVar6 = (ushort *)(&DAT_004f44bc + lVar12);
    do {
      uVar3 = *puVar6;
      if (uVar11 < uVar3) {
        if (uVar3 < 0xfffd) {
          uVar11 = (uint)uVar3;
        }
      }
      puVar6 = puVar6 + 1;
    } while ((ushort *)(&UNK_004f45bc + lVar12) != puVar6);
    uVar11 = uVar11 + 1;
    QByteArray::resize(this,uVar11);
    for (uVar14 = 0; (int)uVar14 < 0x80 && (int)uVar14 < (int)uVar11; uVar14 = uVar14 + 1) {
      local_10 = this;
      local_8 = uVar14;
      FUN_001b37c8(&local_10,uVar14);
    }
    for (; (int)uVar14 < (int)uVar11; uVar14 = uVar14 + 1) {
      local_10 = this;
      local_8 = uVar14;
      FUN_001b37c8(&local_10,0);
    }
    uVar7 = 0x80;
    do {
      uVar3 = *(ushort *)((long)&PTR_LAB_004f43b8 + lVar12 + uVar7 * 2 + 4);
      if (uVar3 < uVar11) {
        local_8 = (uint)uVar3;
        local_10 = this;
        FUN_001b37c8(&local_10,uVar7 & 0xffffffff);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x100);
    do {
      lVar12 = *plVar1;
      if (lVar12 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = (long)this;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (lVar12 != 0) {
      FUN_00198484(this);
      operator_delete(this);
      this = (QByteArray *)*plVar1;
    }
  }
  QByteArray::QByteArray(param_1,param_4 & 0xffffffff,0);
                    /* try { // try from 00301714 to 00301717 has its CatchHandler @ 003017b8 */
  FUN_0019d338(param_1);
  lVar8 = *(long *)this;
  iVar10 = 0;
  lVar9 = *(long *)(lVar8 + 0x10);
  iVar2 = *(int *)(lVar8 + 4);
  lVar12 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
  for (uVar7 = 0; (param_4 & 0xffffffff) != uVar7; uVar7 = uVar7 + 1) {
    uVar3 = *(ushort *)(param_3 + uVar7 * 2);
    if (uVar3 < 0x80) {
      *(char *)(lVar12 + uVar7) = (char)uVar3;
    }
    else if ((iVar2 <= (int)(uint)uVar3) ||
            (cVar4 = *(char *)(lVar8 + lVar9 + (ulong)uVar3), *(char *)(lVar12 + uVar7) = cVar4,
            cVar4 == '\0')) {
      *(undefined1 *)(lVar12 + uVar7) = uVar13;
      iVar10 = iVar10 + 1;
    }
  }
  if (param_5 != (int *)0x0) {
    param_5[2] = param_5[2] + iVar10;
  }
  return param_1;
}

