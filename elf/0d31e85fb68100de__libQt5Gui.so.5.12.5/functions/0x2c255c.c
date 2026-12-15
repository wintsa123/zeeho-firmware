// 功能：功能未能确认；可见对 QTextFormat::QTextFormat、QTextFormat::objectIndex 的调用。
// rea decompile_all
// name: FUN_002c255c
// address: 0x2c255c
// body: available
// range: 0x2c255c-0x2c269f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c255c(long param_1,QTextFormat *param_2,int param_3)

{
  QTextFormatCollection *this;
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int local_28;
  undefined4 local_24;
  QTextFormat aQStack_20 [16];
  QTextFormat aQStack_10 [16];
  
  QTextFormat::QTextFormat(aQStack_20,param_2);
  if (param_3 == -1) {
    iVar2 = QTextFormat::objectIndex(aQStack_20);
    if (iVar2 == -1) goto LAB_002c2594;
    iVar2 = QTextFormat::objectIndex(aQStack_20);
    lVar5 = 0;
    lVar3 = *(long *)(*(long *)(param_1 + 0x38) + 0x10);
    if (lVar3 == 0) {
LAB_002c25e8:
      local_28 = -1;
LAB_002c2634:
      lVar3 = *(long *)(param_1 + 0x20);
      iVar2 = QTextFormat::objectIndex(aQStack_20);
      this = (QTextFormatCollection *)(lVar3 + 0xc0);
      QTextFormatCollection::objectFormatIndex(this,iVar2);
      QTextFormatCollection::format((int)this);
      local_28 = QTextFormatCollection::createObjectIndex
                           (*(QTextFormatCollection **)(param_1 + 0x28),aQStack_10);
      local_24 = QTextFormat::objectIndex(aQStack_20);
      FUN_002c3498(param_1 + 0x38,&local_24,&local_28);
      QTextFormat::~QTextFormat(aQStack_10);
    }
    else {
      do {
        if (*(int *)(lVar3 + 0x18) < iVar2) {
          lVar4 = *(long *)(lVar3 + 0x10);
        }
        else {
          lVar4 = *(long *)(lVar3 + 8);
          lVar5 = lVar3;
        }
        lVar3 = lVar4;
      } while (lVar4 != 0);
      if ((lVar5 == 0) || (iVar2 < *(int *)(lVar5 + 0x18))) goto LAB_002c25e8;
      local_28 = *(int *)(lVar5 + 0x1c);
      if (local_28 == -1) goto LAB_002c2634;
    }
    param_3 = local_28;
  }
  QTextFormat::setObjectIndex(aQStack_20,param_3);
LAB_002c2594:
  uVar1 = QTextFormatCollection::indexForFormat
                    (*(QTextFormatCollection **)(param_1 + 0x28),aQStack_20);
  QTextFormat::~QTextFormat(aQStack_20);
  return uVar1;
}

