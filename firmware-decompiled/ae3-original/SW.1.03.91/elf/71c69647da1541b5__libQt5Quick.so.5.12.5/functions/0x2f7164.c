// 功能：功能未能确认；可见对 QTextLayout::formats、QTextFormat::QTextFormat 的调用。
// rea decompile_all
// name: QQuickTextPrivate::elideFormats
// address: 0x2f7164
// body: available
// range: 0x2f7164-0x2f7263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::elideFormats(int, int, int, QVector<QTextLayout::FormatRange>*) */

void __thiscall
QQuickTextPrivate::elideFormats
          (QQuickTextPrivate *this,int param_1,int param_2,int param_3,QVector *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long local_20;
  int local_18;
  int local_14;
  QTextFormat aQStack_10 [16];
  
  QTextLayout::formats();
  for (lVar5 = 0; (int)lVar5 < *(int *)(local_20 + 4); lVar5 = lVar5 + 1) {
    lVar4 = *(long *)(local_20 + 0x10) + lVar5 * 0x18;
    lVar1 = local_20 + lVar4;
    local_18 = *(int *)(local_20 + lVar4);
    local_14 = *(int *)(lVar1 + 4);
    QTextFormat::QTextFormat(aQStack_10,(QTextFormat *)(lVar1 + 8));
    iVar2 = local_18 + local_14;
    if (param_1 + param_2 < local_18 + local_14) {
      iVar2 = param_1 + param_2;
    }
    iVar3 = local_18;
    if (local_18 < param_1) {
      iVar3 = param_1;
    }
    if (0 < iVar2 - iVar3) {
      local_18 = (local_18 - param_1) + param_3;
      if (local_18 < param_3) {
        local_18 = param_3;
      }
      local_14 = iVar2 - iVar3;
      FUN_00246f94(param_4,&local_18);
    }
    QTextFormat::~QTextFormat(aQStack_10);
  }
  FUN_002fc214(&local_20);
  return;
}

