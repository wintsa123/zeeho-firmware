// 功能：功能未能确认；可见对 QTextFormat::QTextFormat、QTextFormat 的调用。
// rea decompile_all
// name: FUN_002a0870
// address: 0x2a0870
// body: available
// range: 0x2a0870-0x2a09a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a0870(long *param_1,undefined4 *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  QTextFormat aQStack_10 [16];
  
  iVar3 = *(int *)(*param_1 + 4);
  uVar10 = *(uint *)(*param_1 + 8);
  cVar6 = FUN_001f4c20();
  uVar1 = iVar3 + 1;
  uVar10 = uVar10 & 0x7fffffff;
  if ((cVar6 == '\0') && (uVar1 <= uVar10)) {
    lVar9 = *param_1;
    lVar7 = *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 0x18;
    lVar2 = lVar9 + lVar7;
    if (lVar2 != 0) {
      *(undefined4 *)(lVar9 + lVar7) = *param_2;
      *(undefined4 *)(lVar2 + 4) = param_2[1];
      QTextFormat::QTextFormat((QTextFormat *)(lVar2 + 8),(QTextFormat *)(param_2 + 2));
    }
  }
  else {
    uVar4 = *param_2;
    uVar5 = param_2[1];
    QTextFormat::QTextFormat(aQStack_10,(QTextFormat *)(param_2 + 2));
    iVar3 = *(int *)(*param_1 + 4);
    if (uVar10 > uVar1 || uVar1 == uVar10) {
      uVar8 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar8 = iVar3 + 1;
    }
    FUN_002918d4(param_1,iVar3,uVar8,(ulong)(uVar10 <= uVar1 && uVar1 != uVar10) << 3);
    lVar9 = *param_1;
    lVar7 = *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 0x18;
    lVar2 = lVar9 + lVar7;
    if (lVar2 != 0) {
      *(undefined4 *)(lVar9 + lVar7) = uVar4;
      *(undefined4 *)(lVar2 + 4) = uVar5;
      QTextFormat::QTextFormat((QTextFormat *)(lVar2 + 8),aQStack_10);
    }
    QTextFormat::~QTextFormat(aQStack_10);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

