// 功能：功能未能确认；可见对 pseudoElement 的调用。
// rea decompile_all
// name: QCss::Selector::pseudoClass
// address: 0x2d7f74
// body: available
// range: 0x2d7f74-0x2d8043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Selector::pseudoClass(unsigned long long*) const */

ulong __thiscall QCss::Selector::pseudoClass(Selector *this,ulonglong *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long local_8;
  
  lVar3 = FUN_002d5a54(*(undefined8 *)this);
  if (*(int *)(*(long *)(lVar3 + -0x18) + 4) == 0) {
    uVar4 = 0x100;
  }
  else {
    pseudoElement();
    uVar7 = (ulong)(*(int *)(local_8 + 4) != 0);
    FUN_001f37ac(&local_8);
    lVar5 = *(long *)(lVar3 + -0x18);
    uVar4 = 0;
    lVar3 = uVar7 << 5;
    iVar2 = *(int *)(lVar5 + 4);
    for (; (int)uVar7 < iVar2; uVar7 = (ulong)((int)uVar7 + 1)) {
      lVar1 = lVar3 + *(long *)(lVar5 + 0x10);
      uVar6 = *(ulong *)(lVar5 + lVar1);
      if (uVar6 == 0) {
        return 0;
      }
      if (*(char *)(lVar5 + lVar1 + 0x18) == '\0') {
        uVar4 = uVar4 | uVar6;
      }
      else if (param_1 != (ulonglong *)0x0) {
        *param_1 = *param_1 | uVar6;
      }
      lVar3 = lVar3 + 0x20;
    }
  }
  return uVar4;
}

