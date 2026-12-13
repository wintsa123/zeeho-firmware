// 功能：QFontEngine：添加 GlyphsToPath。
// rea decompile_all
// name: QFontEngine::addGlyphsToPath
// address: 0x2720f0
// body: available
// range: 0x2720f0-0x27229b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::addGlyphsToPath(unsigned int*, QFixedPoint*, int, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void __thiscall
QFontEngine::addGlyphsToPath
          (QFontEngine *this,long param_1,int *param_2,int param_3,undefined8 param_4,
          undefined4 param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong __size;
  double dVar7;
  undefined1 *local_838;
  undefined1 auStack_830 [2048];
  undefined1 *local_30;
  undefined1 *local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined1 *local_10;
  int local_8;
  
  iVar3 = *param_2;
  iVar4 = param_2[1];
  uVar2 = (param_3 * 0x15 >> 3) + 1;
  __size = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
  if ((int)uVar2 < 0x101) {
    local_838 = auStack_830;
  }
  else {
    local_838 = malloc(__size);
  }
  local_30 = local_838;
  local_28 = local_838 + param_3 * 8;
  local_20 = local_838 + param_3 * 0xc;
  local_18 = local_838 + param_3 * 0x10;
  local_10 = local_838 + param_3 * 0x14;
  local_8 = param_3;
  memset(local_838,0,__size);
  lVar5 = 0;
  while( true ) {
    if (param_3 + -1 <= (int)lVar5) break;
    lVar6 = lVar5 * 4;
    lVar1 = lVar5 * 4;
    lVar5 = lVar5 + 1;
    *(undefined4 *)(local_28 + lVar6) = *(undefined4 *)(param_1 + lVar1);
    *(int *)(local_20 + lVar6) = param_2[2] - *param_2;
    param_2 = param_2 + 2;
  }
  lVar5 = (long)param_3 * 4 + -4;
  *(undefined4 *)(local_28 + lVar5) = *(undefined4 *)(param_1 + lVar5);
  dVar7 = (double)(**(code **)(*(long *)this + 0x128))(this);
  *(int *)(local_20 + lVar5) = (int)(dVar7 * 64.0);
  addBitmapFontToPath((double)iVar3 * 0.015625,(double)iVar4 * 0.015625,this,&local_30,param_4,
                      param_6);
  if (local_838 != auStack_830) {
    free(local_838);
  }
  return;
}

