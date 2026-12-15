// 功能：功能未能确认；可见对 QtPrivate::QContainerImplHelper::mid、QString 的调用。
// rea decompile_all
// name: QString::mid
// address: 0x1fd1bc
// body: available
// range: 0x1fd1bc-0x1fd26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::mid(int, int) const */

void QString::mid(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  int in_w2;
  int *piVar8;
  long lVar9;
  QString *in_x8;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  int local_8;
  int local_4;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  piVar8 = &local_8;
  local_8 = in_w2;
  local_4 = param_2;
  auVar12 = QtPrivate::QContainerImplHelper::mid(*(int *)(*plVar3 + 4),&local_4,piVar8);
  plVar4 = auVar12._0_8_;
  switch((ulong)plVar4 & 0xffffffff) {
  case 0:
    puVar5 = &QArrayData::shared_null;
    break;
  case 1:
    puVar5 = (undefined4 *)FUN_00205404(0,0);
    break;
  case 2:
    *(long *)in_x8 = *plVar3;
    FUN_001945ac();
    return;
  case 3:
    QString(in_x8,(QChar *)(*plVar3 + *(long *)(*plVar3 + 0x10) + (long)local_4 * 2),local_8);
    return;
  default:
    uVar11 = auVar12._8_8_ & 0xffffffff;
    uVar10 = (ulong)(long)*(char *)(*plVar4 + 0xb) >> 0x1f & 1;
    if (((ulong)piVar8 & 0xff) != 0) {
      uVar10 = (ulong)((uint)uVar10 | 8);
    }
    cVar2 = FUN_0019a450();
    if ((cVar2 == '\0') && (*(long *)(*plVar4 + 0x10) == 0x18)) {
      lVar6 = QArrayData::reallocateUnaligned(*plVar4,2,uVar11,uVar10);
      if (lVar6 == 0) {
        qBadAlloc();
      }
    }
    else {
      lVar6 = FUN_00205404(uVar11,uVar10);
      if (lVar6 == 0) {
        qBadAlloc();
      }
      lVar7 = *plVar4;
      uVar1 = auVar12._8_4_ - 1;
      lVar9 = *(long *)(lVar7 + 0x10);
      if ((int)*(uint *)(lVar7 + 4) < (int)uVar1) {
        uVar1 = *(uint *)(lVar7 + 4);
      }
      *(uint *)(lVar6 + 4) = uVar1;
      memcpy((void *)(lVar6 + *(long *)(lVar6 + 0x10)),(void *)(lVar7 + lVar9),
             -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
      *(undefined2 *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 2) = 0;
      cVar2 = FUN_001945f4(*plVar4);
      if (cVar2 == '\0') {
        QArrayData::deallocate((QArrayData *)*plVar4,2,8);
      }
    }
    *plVar4 = lVar6;
    return;
  }
  *(undefined4 **)in_x8 = puVar5;
  return;
}

