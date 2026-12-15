// 功能：功能未能确认；可见对 operator_new__、memcpy 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::ElemPosTree::GrowElemPosTree
// address: 0x30bcf8
// body: available
// range: 0x30bcf8-0x30bedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::ElemPosTree::GrowElemPosTree(int) */

void __thiscall ECSDK_MARKUP::ElemPosTree::GrowElemPosTree(ElemPosTree *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  iVar6 = *(int *)(this + 8);
  if (iVar6 == 0) {
    uVar9 = 0;
    iVar8 = 0;
    iVar3 = 1;
  }
  else {
    uVar9 = iVar6 - 1U & 0xffff0000;
    iVar8 = (int)(iVar6 - 1U) >> 0x10;
    iVar3 = iVar8 + 1;
  }
  iVar7 = param_1 + -1 >> 0x10;
  if (iVar3 < iVar7) {
    param_1 = (iVar8 + 2) * 0x10000;
    iVar7 = iVar3;
  }
  if (iVar7 < *(int *)(this + 0xc)) goto LAB_0030bd58;
  uVar2 = (iVar7 + 2U) * 2;
  pvVar4 = operator_new__(-(ulong)((iVar7 + 2U & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                          (ulong)uVar2 << 3);
  iVar6 = *(int *)(this + 8);
  pvVar5 = *(void **)this;
  iVar3 = iVar6 + -1 >> 0x10;
  if (iVar3 == -1) {
    if (pvVar5 != (void *)0x0) goto LAB_0030be90;
  }
  else {
    uVar1 = iVar3 + 1;
    memcpy(pvVar4,pvVar5,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
LAB_0030be90:
    operator_delete__(pvVar5);
    iVar6 = *(int *)(this + 8);
  }
  *(void **)this = pvVar4;
  *(uint *)(this + 0xc) = uVar2;
LAB_0030bd58:
  uVar2 = param_1 + iVar7 * -0x10000;
  uVar9 = iVar6 - uVar9;
  uVar11 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
  if (iVar7 <= iVar8 || 0xffff < (int)uVar9) {
    pvVar4 = operator_new__(uVar11);
    lVar12 = *(long *)this;
    if (uVar9 != 0 && iVar7 == iVar8) {
      memcpy(pvVar4,*(void **)(lVar12 + (long)iVar8 * 8),
             -(ulong)(uVar9 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar9 << 5);
      pvVar5 = *(void **)(lVar12 + (long)iVar8 * 8);
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
        lVar12 = *(long *)this;
      }
    }
    *(void **)(lVar12 + (long)iVar7 * 8) = pvVar4;
    *(int *)(this + 8) = param_1;
    return;
  }
  lVar12 = (long)iVar8;
  pvVar4 = operator_new__(0x200000);
  lVar13 = lVar12 * 8;
  if (uVar9 == 0) {
    puVar10 = (undefined8 *)(*(long *)this + lVar13);
  }
  else {
    lVar14 = *(long *)this;
    puVar10 = (undefined8 *)(lVar14 + lVar13);
    memcpy(pvVar4,*(void **)(lVar14 + lVar12 * 8),
           -(ulong)(uVar9 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar9 << 5);
    pvVar5 = *(void **)(lVar14 + lVar12 * 8);
    if (pvVar5 != (void *)0x0) {
      operator_delete__(pvVar5);
      puVar10 = (undefined8 *)(*(long *)this + lVar13);
    }
  }
  *puVar10 = pvVar4;
  pvVar4 = operator_new__(uVar11);
  *(void **)(*(long *)this + (long)iVar7 * 8) = pvVar4;
  *(int *)(this + 8) = param_1;
  return;
}

