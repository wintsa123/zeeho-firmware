// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: QListData::move
// address: 0x1df808
// body: available
// range: 0x1df808-0x1df9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QListData::move(int, int) */

void __thiscall QListData::move(QListData *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  
  if (param_1 == param_2) {
    return;
  }
  lVar6 = *(long *)this;
  uVar2 = *(uint *)(lVar6 + 8);
  iVar7 = uVar2 + param_1;
  iVar1 = uVar2 + param_2;
  lVar9 = (long)iVar7;
  uVar8 = *(undefined8 *)(lVar6 + (lVar9 + 2) * 8);
  if (iVar7 < iVar1) {
    uVar3 = iVar1 - iVar7;
    if ((*(int *)(lVar6 + 0xc) != *(int *)(lVar6 + 4)) &&
       ((int)((*(int *)(lVar6 + 0xc) - uVar2) * 2) <= (int)(uVar3 * 3))) {
      if (param_1 != 0) {
        lVar9 = ((long)(int)uVar2 + 1) * 8;
        memmove((void *)(lVar6 + 0x10 + lVar9),(void *)(lVar6 + 0x10 + lVar9 + -8),
                -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3);
      }
      iVar7 = iVar1 + 1;
      uVar2 = *(int *)(*(long *)this + 0xc) - iVar7;
      if (uVar2 != 0) {
        lVar9 = *(long *)this + 0x10;
        lVar6 = ((long)iVar1 + 2) * 8;
        memmove((void *)(lVar9 + lVar6),(void *)(lVar9 + lVar6 + -8),
                -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
      }
      lVar9 = *(long *)this;
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
      *(int *)(lVar9 + 0xc) = *(int *)(lVar9 + 0xc) + 1;
      goto LAB_001df910;
    }
    lVar9 = lVar9 * 8;
    lVar4 = lVar9 + 8;
    __n = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
  }
  else {
    uVar3 = iVar7 - iVar1;
    if ((uVar2 != 0) && ((int)((*(int *)(lVar6 + 0xc) - uVar2) * 2) <= (int)(uVar3 * 3))) {
      if (param_2 != 0) {
        uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        memmove((void *)(lVar6 + 0x10 + (uVar5 - 8)),(void *)(lVar6 + 0x10 + uVar5),
                -(ulong)((uint)param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_2 << 3);
      }
      uVar2 = *(int *)(*(long *)this + 0xc) - (iVar7 + 1);
      if (uVar2 != 0) {
        lVar6 = *(long *)this + 0x10;
        memmove((void *)(lVar6 + lVar9 * 8),(void *)(lVar6 + lVar9 * 8 + 8),
                -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
      }
      lVar9 = *(long *)this;
      iVar7 = iVar1 + -1;
      *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + -1;
      *(int *)(lVar9 + 0xc) = *(int *)(lVar9 + 0xc) + -1;
      goto LAB_001df910;
    }
    __n = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
    lVar9 = ((long)iVar1 + 1) * 8;
    lVar4 = lVar9 + -8;
  }
  memmove((void *)(lVar6 + 0x10 + lVar9),(void *)(lVar6 + 0x10 + lVar4),__n);
  iVar7 = iVar1;
LAB_001df910:
  *(undefined8 *)(*(long *)this + (long)iVar7 * 8 + 0x10) = uVar8;
  return;
}

