// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: operator>>
// address: 0x35bc70
// body: available
// range: 0x35bc70-0x35bd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPolygonF&) */

QDataStream * operator>>(QDataStream *param_1,QPolygonF *param_2)

{
  void *__src;
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QDataStream::operator>>(param_1,(int *)&local_14);
  FUN_00333954(param_2,*(int *)(*(long *)param_2 + 4) + local_14);
  local_10 = 0;
  uStack_8 = 0;
  for (uVar8 = 0; (uint)uVar8 < local_14; uVar8 = (ulong)((uint)uVar8 + 1)) {
    operator>>(param_1,(QPointF *)&local_10);
    uVar7 = -(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
    FUN_0035bf84(param_2);
    uVar3 = uStack_8;
    uVar2 = local_10;
    cVar4 = FUN_00346a74(param_2);
    lVar5 = *(long *)param_2;
    if ((cVar4 == '\0') || ((int)(*(uint *)(lVar5 + 8) & 0x7fffffff) <= *(int *)(lVar5 + 4))) {
      FUN_001fcfb8(param_2,*(int *)(lVar5 + 4),*(int *)(lVar5 + 4) + 1,8);
    }
    lVar9 = *(long *)param_2;
    lVar5 = uVar7 + *(long *)(lVar9 + 0x10);
    __src = (void *)(lVar9 + lVar5);
    memmove((void *)((long)__src + 0x10),__src,
            ((long)*(int *)(lVar9 + 4) - ((long)uVar7 >> 4)) * 0x10);
    lVar6 = *(long *)param_2;
    *(undefined8 *)(lVar9 + lVar5) = uVar2;
    iVar1 = *(int *)(lVar6 + 4);
    *(undefined8 *)((long)__src + 8) = uVar3;
    *(int *)(lVar6 + 4) = iVar1 + 1;
  }
  return param_1;
}

