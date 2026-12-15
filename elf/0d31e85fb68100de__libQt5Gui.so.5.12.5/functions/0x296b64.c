// 功能：QTextLayout：创建 Line。
// rea decompile_all
// name: QTextLayout::createLine
// address: 0x296b64
// body: available
// range: 0x296b64-0x296cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLayout::createLine() */

int __thiscall QTextLayout::createLine(QTextLayout *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  int local_30 [2];
  long *local_28;
  int local_10;
  uint local_8;
  
  plVar8 = *(long **)this;
  if ((*(byte *)(plVar8[0x13] + 0x54) & 6) == 4) {
    return 0;
  }
  iVar1 = *(int *)(*plVar8 + 4);
  if (iVar1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar3 = iVar1 + -1;
    lVar5 = FUN_0029813c(plVar8,iVar3);
    if ((*(uint *)(lVar5 + 0x28) >> 0x1b & 1) != 0) {
      local_30[0] = iVar3;
      local_28 = plVar8;
      QTextLine::setNumColumns((QTextLine *)local_30,0x7fffffff);
    }
    lVar5 = *(long *)this;
    if (iVar1 < 1) {
      iVar7 = 0;
    }
    else {
      lVar6 = FUN_0029813c(lVar5,iVar3);
      iVar7 = (int)((long)((ulong)*(uint *)(lVar6 + 0x28) << 0x24) >> 0x24) + *(int *)(lVar6 + 0x20)
              + (uint)*(ushort *)(lVar6 + 0x24);
    }
    lVar6 = *(long *)(lVar5 + 0x98);
    iVar2 = *(int *)(*(long *)(lVar6 + 0x58) + 4);
    if (iVar2 <= iVar7) {
      lVar5 = FUN_0029813c(lVar5,iVar3);
      if ((*(uint *)(lVar5 + 0x28) & 0xfffffff) == 0) {
        return 0;
      }
      sVar4 = FUN_00201720(lVar6 + 0x58,iVar2 + -1);
      if (sVar4 != 0x2028) {
        return 0;
      }
    }
  }
  FUN_00297ff4(local_30);
  local_8 = local_8 & 0xcfffffff | 0xfffffff;
  local_10 = iVar7;
  FUN_002981fc(*(undefined8 *)this,local_30);
  return iVar1;
}

