// 功能：QByteArray：调整元素数量。
// rea decompile_all
// name: QByteArray::resize
// address: 0x1b18e4
// body: available
// range: 0x1b18e4-0x1b1a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::resize(int) */

void __thiscall QByteArray::resize(QByteArray *this,int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  
  iVar2 = param_1;
  if (param_1 < 0) {
    iVar2 = 0;
  }
  if (((*(long *)(*(long *)this + 0x10) != 0x18) && (cVar3 = FUN_0019a450(), cVar3 == '\0')) &&
     (iVar2 < *(int *)(*(long *)this + 4))) {
    *(int *)(*(long *)this + 4) = iVar2;
    return;
  }
  piVar5 = *(int **)this;
  if ((param_1 < 1) && (-1 < *(char *)((long)piVar5 + 0xb))) {
    uVar6 = FUN_001b37b4(0,0);
    cVar3 = FUN_001945f4(*(undefined8 *)this);
    if (cVar3 == '\0') {
      FUN_001b37a8(*(undefined8 *)this);
    }
    *(undefined8 *)this = uVar6;
    return;
  }
  uVar1 = iVar2 + 1;
  if ((piVar5[1] == 0) && (*piVar5 == -1)) {
    lVar7 = FUN_001b37b4(uVar1,0);
    if (lVar7 == 0) {
      qBadAlloc();
    }
    *(int *)(lVar7 + 4) = iVar2;
    *(undefined1 *)(lVar7 + iVar2 + *(long *)(lVar7 + 0x10)) = 0;
    *(long *)this = lVar7;
    return;
  }
  cVar3 = FUN_0019a450(*(undefined8 *)this);
  if (cVar3 == '\0') {
    lVar7 = *(long *)this;
    uVar4 = *(uint *)(lVar7 + 8) & 0x7fffffff;
    if ((uVar1 <= uVar4) &&
       (((*(char *)(lVar7 + 0xb) < '\0' || (*(int *)(lVar7 + 4) <= iVar2)) || (uVar4 >> 1 <= uVar1))
       )) goto LAB_001b1a2c;
  }
  uVar4 = FUN_001b370c(*(undefined8 *)this);
  reallocData(this,uVar1,uVar4 | 8);
LAB_001b1a2c:
  lVar7 = *(long *)this;
  if ((*(uint *)(lVar7 + 8) & 0x7fffffff) != 0) {
    *(int *)(lVar7 + 4) = iVar2;
    *(undefined1 *)(lVar7 + iVar2 + *(long *)(lVar7 + 0x10)) = 0;
  }
  return;
}

