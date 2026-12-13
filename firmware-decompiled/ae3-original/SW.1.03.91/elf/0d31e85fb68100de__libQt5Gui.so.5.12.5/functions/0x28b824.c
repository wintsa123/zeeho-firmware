// 功能：功能未能确认；可见对 QFont::QFont、QTextFormatCollection::indexForFormat 的调用。
// rea decompile_all
// name: QTextEngine::indexFormats
// address: 0x28b824
// body: available
// range: 0x28b824-0x28b967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::indexFormats() */

void __thiscall QTextEngine::indexFormats(QTextEngine *this)

{
  QTextFormat *this_00;
  uint uVar1;
  long lVar2;
  char cVar3;
  undefined4 uVar4;
  QTextFormatCollection *this_01;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  QTextFormat aQStack_10 [16];
  
  this_01 = (QTextFormatCollection *)FUN_002906a0();
  if (this_01 == (QTextFormatCollection *)0x0) {
    lVar8 = *(long *)(this + 0xb8);
    puVar5 = operator_new(0x28);
    *puVar5 = &QArrayData::shared_null;
    puVar5[1] = &QArrayData::shared_null;
    puVar5[2] = &QHashData::shared_null;
    QFont::QFont((QFont *)(puVar5 + 3));
    if (puVar5 != *(undefined8 **)(lVar8 + 0x20)) {
      *(undefined8 **)(lVar8 + 0x20) = puVar5;
      FUN_00290ca4();
    }
    this_01 = *(QTextFormatCollection **)(*(long *)(this + 0xb8) + 0x20);
  }
  lVar8 = 0;
  while( true ) {
    lVar7 = *(long *)(this + 0xb8);
    if (*(int *)(*(long *)(lVar7 + 0x10) + 4) <= (int)lVar8) break;
    cVar3 = FUN_001f4c20();
    if (cVar3 != '\0') {
      uVar1 = *(uint *)(*(long *)(lVar7 + 0x10) + 8);
      if ((uVar1 & 0x7fffffff) == 0) {
        uVar6 = FUN_00290870(0,2);
        *(undefined8 *)(lVar7 + 0x10) = uVar6;
      }
      else {
        FUN_002918d4(lVar7 + 0x10,*(undefined4 *)(*(long *)(lVar7 + 0x10) + 4),uVar1 & 0x7fffffff,0)
        ;
      }
    }
    lVar2 = lVar8 * 0x18;
    lVar8 = lVar8 + 1;
    this_00 = (QTextFormat *)
              (*(long *)(lVar7 + 0x10) + *(long *)(*(long *)(lVar7 + 0x10) + 0x10) + lVar2 + 8);
    uVar4 = QTextFormatCollection::indexForFormat(this_01,this_00);
    FUN_00290488(aQStack_10,this_01,uVar4);
    QTextFormat::operator=(this_00,aQStack_10);
    QTextFormat::~QTextFormat(aQStack_10);
  }
  return;
}

