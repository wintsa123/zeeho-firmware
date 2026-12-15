// 功能：功能未能确认；可见对 QtPrivate::QContainerImplHelper::mid、QByteArray 的调用。
// rea decompile_all
// name: QByteArray::mid
// address: 0x1b0268
// body: available
// range: 0x1b0268-0x1b031b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::mid(int, int) const */

void QByteArray::mid(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  int in_w2;
  int *piVar8;
  long lVar9;
  QByteArray *in_x8;
  ulong uVar10;
  undefined1 auVar11 [16];
  int local_8;
  int local_4;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  piVar8 = &local_8;
  local_8 = in_w2;
  local_4 = param_2;
  auVar11 = QtPrivate::QContainerImplHelper::mid(*(int *)(*plVar3 + 4),&local_4,piVar8);
  plVar4 = auVar11._0_8_;
  switch((ulong)plVar4 & 0xffffffff) {
  case 0:
    puVar5 = &QArrayData::shared_null;
    break;
  case 1:
    puVar5 = (undefined4 *)FUN_001b37b4(0,0);
    break;
  case 2:
    *(long *)in_x8 = *plVar3;
    FUN_001945ac();
    return;
  case 3:
    QByteArray(in_x8,(char *)(*plVar3 + (long)local_4 + *(long *)(*plVar3 + 0x10)),local_8);
    return;
  default:
    uVar10 = auVar11._8_8_ & 0xffffffff;
    cVar2 = FUN_0019a450(*plVar4);
    if ((cVar2 == '\0') && (*(long *)(*plVar4 + 0x10) == 0x18)) {
      lVar6 = QArrayData::reallocateUnaligned(*plVar4,1,uVar10,(ulong)piVar8 & 0xffffffff);
      if (lVar6 == 0) {
        qBadAlloc();
      }
    }
    else {
      lVar6 = FUN_001b37b4(uVar10,(ulong)piVar8 & 0xffffffff);
      if (lVar6 == 0) {
        qBadAlloc();
      }
      lVar7 = *plVar4;
      iVar1 = auVar11._8_4_ + -1;
      lVar9 = *(long *)(lVar7 + 0x10);
      if (*(int *)(lVar7 + 4) < iVar1) {
        iVar1 = *(int *)(lVar7 + 4);
      }
      *(int *)(lVar6 + 4) = iVar1;
      memcpy((void *)(lVar6 + *(long *)(lVar6 + 0x10)),(void *)(lVar7 + lVar9),(long)iVar1);
      *(undefined1 *)(lVar6 + *(int *)(lVar6 + 4) + *(long *)(lVar6 + 0x10)) = 0;
      cVar2 = FUN_001945f4(*plVar4);
      if (cVar2 == '\0') {
        FUN_001b37a8(*plVar4);
      }
    }
    *plVar4 = lVar6;
    return;
  }
  *(undefined4 **)in_x8 = puVar5;
  return;
}

