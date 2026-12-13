// 功能：QShortcutMap：检查是否具有 ShortcutForKeySequence。
// rea decompile_all
// name: QShortcutMap::hasShortcutForKeySequence
// address: 0x226b3c
// body: available
// range: 0x226b3c-0x226c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShortcutMap::hasShortcutForKeySequence(QKeySequence const&) const */

byte __thiscall QShortcutMap::hasShortcutForKeySequence(QShortcutMap *this,QKeySequence *param_1)

{
  char cVar1;
  int iVar2;
  QKeySequence *pQVar3;
  QKeySequence *pQVar4;
  long lVar5;
  byte bVar6;
  QKeySequence aQStack_28 [8];
  undefined4 local_20;
  byte local_1c;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar5 = *(long *)this;
  QKeySequence::QKeySequence(aQStack_28,param_1);
  lVar5 = *(long *)(lVar5 + 8);
  local_20 = 1;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_1c = local_1c & 0xfe | 2;
  pQVar3 = (QKeySequence *)FUN_00226920(lVar5);
  for (pQVar4 = (QKeySequence *)FUN_00226938(lVar5 + *(long *)(lVar5 + 0x10),pQVar3,aQStack_28);
      pQVar4 != pQVar3; pQVar4 = pQVar4 + 0x28) {
    iVar2 = matches(this,aQStack_28,pQVar4);
    if (((iVar2 == 2) &&
        (cVar1 = (**(code **)(pQVar4 + 0x20))
                           (*(undefined8 *)(pQVar4 + 0x18),*(undefined4 *)(pQVar4 + 8)),
        cVar1 != '\0')) && (bVar6 = (byte)pQVar4[0xc] & 1, ((byte)pQVar4[0xc] & 1) != 0))
    goto LAB_00226bf4;
  }
  bVar6 = 0;
LAB_00226bf4:
  QKeySequence::~QKeySequence(aQStack_28);
  return bVar6;
}

