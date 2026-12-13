// 功能：调用 QAbstractTextDocumentLayout::documentSizeChanged 处理状态变化。
// rea decompile_all
// name: FUN_002b108c
// address: 0x2b108c
// body: available
// range: 0x2b108c-0x2b116f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b108c(undefined1 param_1 [16],undefined8 param_2,QAbstractTextDocumentLayout *param_3,
                 undefined4 param_4,long *param_5)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  QRectF *pQVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  switch(param_4) {
  case 0:
    pQVar3 = (QRectF *)param_5[1];
    goto LAB_002b10c0;
  case 1:
    local_20 = 0;
    uStack_18 = 0;
    pQVar3 = (QRectF *)&local_20;
    local_10 = 0x41cdcd6500000000;
    uStack_8 = 0x41cdcd6500000000;
LAB_002b10c0:
    QAbstractTextDocumentLayout::update(param_3,pQVar3);
    break;
  case 2:
    QAbstractTextDocumentLayout::updateBlock(param_3,(QTextBlock *)param_5[1]);
    break;
  case 3:
    QAbstractTextDocumentLayout::documentSizeChanged(param_3,(QSizeF *)param_5[1]);
    break;
  case 4:
    QAbstractTextDocumentLayout::pageCountChanged(param_3,*(int *)param_5[1]);
    break;
  case 5:
    QAbstractTextDocumentLayoutPrivate::_q_handlerDestroyed
              (*(QAbstractTextDocumentLayoutPrivate **)(param_3 + 8),*(QObject **)param_5[1]);
    break;
  case 6:
    uVar1 = (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x70))();
    if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
      *(undefined4 *)*param_5 = uVar1;
    }
    break;
  case 7:
    uVar4 = (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x78))();
    puVar2 = (undefined8 *)*param_5;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = uVar4;
      puVar2[1] = param_2;
    }
    break;
  default:
    return;
  }
  return;
}

