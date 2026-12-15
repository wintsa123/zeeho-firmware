// 功能：QTextEngine：设置 Boundary。
// rea decompile_all
// name: QTextEngine::setBoundary
// address: 0x28e5c4
// body: available
// range: 0x28e5c4-0x28e6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::setBoundary(int) const */

void __thiscall QTextEngine::setBoundary(QTextEngine *this,int param_1)

{
  undefined8 *__src;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 local_40;
  
  iVar6 = findItem(this,param_1,0);
  if (-1 < iVar6) {
    plVar10 = *(long **)(this + 0x98);
    piVar7 = (int *)FUN_0029073c(plVar10,iVar6);
    uVar1 = *(undefined8 *)piVar7;
    uVar3 = *(undefined8 *)(piVar7 + 2);
    uVar2 = *(undefined8 *)(piVar7 + 4);
    uVar4 = *(undefined8 *)(piVar7 + 6);
    if (param_1 != *piVar7) {
      FUN_00290b04(plVar10);
      local_40 = CONCAT44((int)((ulong)uVar1 >> 0x20),param_1);
      uVar9 = -(ulong)(iVar6 + 1U >> 0x1f) & 0xffffffe000000000 | (ulong)(iVar6 + 1U) << 5;
      cVar5 = FUN_001f4c20(*plVar10);
      lVar8 = *plVar10;
      if ((cVar5 != '\0') || ((int)(*(uint *)(lVar8 + 8) & 0x7fffffff) <= *(int *)(lVar8 + 4))) {
        FUN_00290984(plVar10,*(int *)(lVar8 + 4),*(int *)(lVar8 + 4) + 1,8);
      }
      lVar8 = *plVar10;
      __src = (undefined8 *)(lVar8 + uVar9 + *(long *)(lVar8 + 0x10));
      memmove(__src + 4,__src,((long)*(int *)(lVar8 + 4) - ((long)uVar9 >> 5)) * 0x20);
      *__src = local_40;
      __src[1] = uVar3;
      __src[2] = uVar2;
      __src[3] = uVar4;
      *(int *)(*plVar10 + 4) = *(int *)(*plVar10 + 4) + 1;
    }
  }
  return;
}

