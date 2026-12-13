// 功能：功能未能确认；可见对 QFont::QFont、QTextBlock::charFormat 的调用。
// rea decompile_all
// name: FUN_00286f88
// address: 0x286f88
// body: available
// range: 0x286f88-0x28712b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00286f88(int *param_1,long param_2)

{
  QFontPrivate **ppQVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QPaintDevice *pQVar6;
  QFontPrivate *pQVar7;
  long *plVar8;
  int local_38 [2];
  QFontPrivate *local_30;
  undefined4 local_28;
  QFontPrivate *local_20 [2];
  QFontPrivate *local_10;
  undefined4 local_8;
  
  QFont::QFont((QFont *)&local_30);
  if ((*(long *)(param_2 + 0x48) == 0) || (*(long *)(*(long *)(param_2 + 0x48) + 0xf0) == 0)) {
    pQVar7 = *(QFontPrivate **)(param_2 + 0x30);
  }
  else {
    QTextBlock::charFormat();
    QTextCharFormat::font();
    uVar3 = local_28;
    pQVar7 = local_30;
    local_30 = local_10;
    local_10 = pQVar7;
    local_28 = local_8;
    local_8 = uVar3;
    QFont::~QFont((QFont *)&local_10);
    QTextFormat::~QTextFormat((QTextFormat *)local_20);
    pQVar6 = (QPaintDevice *)
             QAbstractTextDocumentLayout::paintDevice
                       (*(QAbstractTextDocumentLayout **)(*(long *)(param_2 + 0x48) + 0xf0));
    if (pQVar6 != (QPaintDevice *)0x0) {
      QFont::QFont((QFont *)&local_10,(QFont *)&local_30,pQVar6);
      uVar3 = local_28;
      pQVar7 = local_30;
      local_30 = local_10;
      local_10 = pQVar7;
      local_28 = local_8;
      local_8 = uVar3;
      QFont::~QFont((QFont *)&local_10);
    }
    pQVar7 = local_30;
  }
  plVar8 = (long *)QFontPrivate::engineForScript(pQVar7,2);
  local_38[0] = (**(code **)(*plVar8 + 0xe8))(plVar8);
  iVar4 = (**(code **)(*plVar8 + 0xf8))(plVar8);
  iVar5 = (**(code **)(*plVar8 + 0x100))(plVar8);
  local_20[0]._0_4_ = param_1[1] + param_1[2];
  local_10 = (QFontPrivate *)CONCAT44(local_10._4_4_,iVar5 + local_38[0]);
  ppQVar1 = &local_10;
  if (iVar5 + local_38[0] <= (int)local_20[0]) {
    ppQVar1 = local_20;
  }
  piVar2 = local_38;
  if (local_38[0] <= param_1[1]) {
    piVar2 = param_1 + 1;
  }
  param_1[2] = *(int *)ppQVar1 - *piVar2;
  param_1[1] = *piVar2;
  if (*param_1 < iVar4) {
    *param_1 = iVar4;
  }
  QFont::~QFont((QFont *)&local_30);
  return;
}

