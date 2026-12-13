// 功能：功能未能确认；可见对 position、length 的调用。
// rea decompile_all
// name: QTextBlock::textFormats
// address: 0x29fb08
// body: available
// range: 0x29fb08-0x29fccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextBlock::textFormats() const */

void QTextBlock::textFormats(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  QTextBlock *in_x0;
  undefined8 *in_x8;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  long *local_48;
  uint local_40;
  long *local_38;
  uint local_30;
  QTextFormat aQStack_28 [16];
  int local_18;
  int iStack_14;
  QTextCharFormat aQStack_10 [16];
  
  lVar5 = *(long *)in_x0;
  *in_x8 = &QArrayData::shared_null;
  if ((lVar5 != 0) && (*(int *)(in_x0 + 8) != 0)) {
    iVar2 = position(in_x0);
    lVar5 = lVar5 + 0xc0;
    FUN_002a0458(&local_48,*(undefined8 *)in_x0,iVar2);
    iVar8 = -1;
    uVar7 = *(undefined8 *)in_x0;
    iVar4 = 0;
    iVar3 = length(in_x0);
    iVar6 = 0;
    FUN_002a0458(&local_38,uVar7,iVar3 + iVar2 + -1);
    while( true ) {
      if ((local_48 == local_38) && (local_30 == local_40)) break;
      lVar1 = *local_48 + (ulong)local_40 * 0x20;
      if (*(int *)(lVar1 + 0x1c) != iVar8) {
        if (0 < iVar4 - iVar6) {
          QTextCharFormat::QTextCharFormat(aQStack_10);
          local_18 = iVar6;
          iStack_14 = iVar4 - iVar6;
          FUN_00290488(aQStack_28,lVar5,iVar8);
          QTextFormat::operator=((QTextFormat *)aQStack_10,aQStack_28);
          QTextFormat::~QTextFormat(aQStack_28);
          FUN_002a0870();
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
        }
        iVar8 = *(int *)(lVar1 + 0x1c);
        iVar6 = iVar4;
      }
      iVar4 = iVar4 + *(int *)(lVar1 + 0x14);
      FUN_002a0840(&local_48);
    }
    if (0 < iVar4 - iVar6) {
      QTextCharFormat::QTextCharFormat(aQStack_10);
      local_18 = iVar6;
      iStack_14 = iVar4 - iVar6;
      FUN_00290488(aQStack_28,lVar5,iVar8);
      QTextFormat::operator=((QTextFormat *)aQStack_10,aQStack_28);
      QTextFormat::~QTextFormat(aQStack_28);
      FUN_002a0870();
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
    }
  }
  return;
}

