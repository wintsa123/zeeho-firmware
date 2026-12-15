// 功能：功能未能确认；可见对 findItem、calculateTabWidth 的调用。
// rea decompile_all
// name: QTextEngine::shapeLine
// address: 0x28e47c
// body: available
// range: 0x28e47c-0x28e5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::shapeLine(QScriptLine const&) */

void __thiscall QTextEngine::shapeLine(QTextEngine *this,QScriptLine *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_30 [48];
  
  iVar2 = findItem(this,*(int *)(param_1 + 0x20),0);
  if (iVar2 != -1) {
    iVar7 = 0;
    bVar1 = true;
    iVar3 = findItem(this,(int)((long)((ulong)*(uint *)(param_1 + 0x28) << 0x24) >> 0x24) +
                          *(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) + -1,iVar2);
    for (; iVar2 <= iVar3; iVar2 = iVar2 + 1) {
      piVar6 = (int *)FUN_00290b74(*(undefined8 *)(this + 0x98),iVar2);
      if ((*(byte *)((long)piVar6 + 5) & 0xf) == 7) {
        FUN_00287380(*(undefined8 *)(this + 0x98),1);
        iVar4 = calculateTabWidth(this,iVar2,iVar7);
        piVar6[6] = iVar4;
      }
      else {
        shape(this,iVar2);
      }
      if (bVar1) {
        if (*piVar6 != *(int *)(param_1 + 0x20)) {
          iVar4 = *(int *)(param_1 + 0x20) - *piVar6;
          FUN_0027689c(auStack_30,*(long *)(this + 0x98) + 0x20,piVar6[7],(short)piVar6[2]);
          while( true ) {
            iVar4 = iVar4 + -1;
            if (iVar4 < 0) break;
            iVar5 = FUN_0029058c(auStack_30,iVar4);
            iVar7 = iVar7 - iVar5;
          }
        }
      }
      bVar1 = false;
      iVar7 = iVar7 + piVar6[6];
    }
  }
  return;
}

