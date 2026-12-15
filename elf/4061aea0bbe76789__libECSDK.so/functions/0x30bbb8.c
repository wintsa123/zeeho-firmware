// 功能：功能未能确认；可见对 operator_delete__、operator_new__ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::ElemPosTree::CopyElemPosTree
// address: 0x30bbb8
// body: available
// range: 0x30bbb8-0x30bcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::ElemPosTree::CopyElemPosTree(ECSDK_MARKUP::ElemPosTree*, int) */

void __thiscall
ECSDK_MARKUP::ElemPosTree::CopyElemPosTree(ElemPosTree *this,ElemPosTree *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  ulong __n;
  
  iVar8 = *(int *)(this + 8);
  pvVar7 = *(void **)this;
  if (-1 < iVar8 + -1) {
    lVar11 = 0;
    iVar10 = 0;
    do {
      puVar1 = (undefined8 *)((long)pvVar7 + lVar11);
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 8;
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete__((void *)*puVar1);
        iVar8 = *(int *)(this + 8);
        pvVar7 = *(void **)this;
      }
    } while (iVar10 <= iVar8 + -1 >> 0x10);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete__(pvVar7);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0;
  if (param_2 < 8) {
    uVar4 = 1;
    *(undefined8 *)(this + 8) = 0x100000008;
  }
  else {
    uVar3 = (param_2 + -1 >> 0x10) + 1;
    uVar4 = (ulong)uVar3;
    *(int *)(this + 8) = param_2;
    *(uint *)(this + 0xc) = uVar3;
  }
  pvVar7 = operator_new__(-(uVar4 >> 0x1f) & 0xfffffff800000000 | uVar4 << 3);
  iVar8 = *(int *)(this + 0xc);
  *(void **)this = pvVar7;
  if (0 < iVar8) {
    lVar11 = 0;
    iVar10 = 0;
    uVar4 = 0x10000;
    while( true ) {
      iVar10 = iVar10 + 1;
      if (iVar8 == iVar10) {
        uVar4 = (ulong)(uint)(*(int *)(this + 8) + (int)lVar11 * -0x2000);
      }
      __n = -(uVar4 >> 0x1f) & 0xffffffe000000000 | uVar4 << 5;
      pvVar5 = operator_new__(__n);
      lVar9 = *(long *)this;
      lVar6 = *(long *)param_1;
      *(void **)((long)pvVar7 + lVar11) = pvVar5;
      puVar1 = (undefined8 *)(lVar6 + lVar11);
      puVar2 = (undefined8 *)(lVar9 + lVar11);
      lVar11 = lVar11 + 8;
      memcpy((void *)*puVar2,(void *)*puVar1,__n);
      iVar8 = *(int *)(this + 0xc);
      if (iVar8 <= iVar10) break;
      pvVar7 = *(void **)this;
    }
  }
  return;
}

