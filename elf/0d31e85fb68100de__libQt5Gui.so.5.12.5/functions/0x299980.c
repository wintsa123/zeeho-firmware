// 功能：功能未能确认；可见对 QFont::resolve、QFont 的调用。
// rea decompile_all
// name: FUN_00299980
// address: 0x299980
// body: available
// range: 0x299980-0x299aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299980(long param_1,QFont *param_2)

{
  QFont *this;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  QVariant aQStack_48 [16];
  undefined8 local_38;
  undefined4 local_30;
  
  this = (QFont *)(param_1 + 0x18);
  FUN_00299534();
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  QFont::resolve(this);
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = local_38;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = local_30;
  local_38 = uVar5;
  local_30 = uVar2;
  QFont::~QFont((QFont *)&local_38);
  iVar3 = FUN_0029c340(param_1,0x2002);
  if (iVar3 != -1) {
    memcpy((QFont *)&local_38,&DAT_004303e8,0x38);
    FUN_0029c380(aQStack_48,param_1,0x2002);
    iVar3 = QVariant::toInt((bool *)aQStack_48);
    iVar3 = iVar3 + 2;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (6 < iVar3) {
      iVar3 = 6;
    }
    QVariant::~QVariant(aQStack_48);
    iVar4 = QFont::pointSize(param_2);
    dVar7 = *(double *)((QFont *)&local_38 + (long)iVar3 * 8);
    if (iVar4 < 1) {
      iVar3 = QFont::pixelSize(param_2);
      dVar7 = (double)iVar3 * dVar7;
      if (dVar7 < 0.0) {
        iVar3 = (int)((dVar7 - (double)(int)(dVar7 - 1.0)) + 0.5) + (int)(dVar7 - 1.0);
      }
      else {
        iVar3 = (int)(dVar7 + 0.5);
      }
      QFont::setPixelSize(this,iVar3);
    }
    else {
      dVar6 = (double)QFont::pointSizeF(param_2);
      QFont::setPointSizeF(this,dVar7 * dVar6);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}

