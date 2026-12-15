// 功能：功能未能确认；可见对 QString::splitRef、QStringRef::startsWith 的调用。
// rea decompile_all
// name: FUN_00104e74
// address: 0x104e74
// body: available
// range: 0x104e74-0x105093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 189e4fafb0cb5df39f761d99089f8eb483558bfced8a40d22aa6ca3c150beef8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104e74(long param_1,QString *param_2)

{
  QArrayData *pQVar1;
  undefined8 *puVar2;
  char cVar3;
  QArrayData *pQVar4;
  undefined8 uVar5;
  ulong unaff_x23;
  undefined8 *local_38;
  QArrayData *local_30;
  undefined8 *local_28;
  undefined1 auStack_20 [8];
  long local_18;
  long lStack_10;
  uint local_8;
  
  QString::operator=((QString *)(param_1 + 0x28),param_2);
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    local_38 = &QArrayData::shared_null;
    QString::splitRef(&local_30,param_1 + 0x10,0x3a,0,1);
    pQVar1 = local_30 + *(long *)(local_30 + 0x10) + (long)*(int *)(local_30 + 4) * 0x10;
    for (pQVar4 = local_30 + *(long *)(local_30 + 0x10); pQVar4 != pQVar1; pQVar4 = pQVar4 + 0x10) {
      unaff_x23 = unaff_x23 & 0xffffffff00000000 | 7;
      cVar3 = QStringRef::startsWith(pQVar4,unaff_x23,"keymap=",1);
      if (cVar3 != '\0') {
        QStringRef::mid((int)pQVar4,7);
        QStringRef::toString();
        puVar2 = local_38;
        local_38 = local_28;
        local_28 = puVar2;
        FUN_00105218(&local_28);
      }
    }
    FUN_00105b38(auStack_20,param_1 + 0x18);
    for (; local_8 != 0; local_8 = local_8 ^ 1) {
      if (local_18 == lStack_10) break;
      uVar5 = *(undefined8 *)(local_18 + 0x18);
      while (local_8 != 0) {
        if (*(int *)((long)local_38 + 4) == 0) {
          FUN_00105f14(uVar5);
        }
        else {
          FUN_00106930(uVar5,&local_38);
        }
        local_8 = 0;
      }
      FUN_001056a8(&local_18);
    }
    FUN_00105408(auStack_20);
    cVar3 = FUN_00105198(local_30);
    if (cVar3 == '\0') {
      QArrayData::deallocate(local_30,0x10,8);
    }
    FUN_00105218(&local_38);
  }
  else {
    FUN_00105b38(auStack_20,param_1 + 0x18);
    for (; local_8 != 0; local_8 = local_8 ^ 1) {
      if (local_18 == lStack_10) break;
      uVar5 = *(undefined8 *)(local_18 + 0x18);
      while (local_8 != 0) {
        FUN_00106930(uVar5,param_2);
        local_8 = 0;
      }
      FUN_001056a8(&local_18);
    }
    FUN_00105408(auStack_20);
  }
  return;
}

