// 功能：功能未能确认；可见对 QPainter::layoutDirection 的调用。
// rea decompile_all
// name: QIcon::paint
// address: 0x258078
// body: available
// range: 0x258078-0x2581f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIcon::paint(QPainter*, QRect const&, QFlags<Qt::AlignmentFlag>, QIcon::Mode, QIcon::State) const
    */

void __thiscall
QIcon::paint(QIcon *this,QPainter *param_1,int *param_2,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int extraout_var;
  int extraout_var_00;
  long *plVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  undefined8 local_10;
  int local_8;
  int iStack_4;
  
  if (*(undefined8 **)this == (undefined8 *)0x0) {
    return;
  }
  if (param_1 == (QPainter *)0x0) {
    return;
  }
  plVar5 = (long *)**(undefined8 **)this;
  pcVar7 = *(code **)(*plVar5 + 0x18);
  local_10 = FUN_001ffa24(param_2);
  uVar4 = (*pcVar7)(plVar5,&local_10,param_5,param_6);
  iVar1 = QPainter::layoutDirection(param_1);
  if ((param_4 & 0x1f) == 0) {
    param_4 = param_4 | 1;
  }
  if ((((param_4 >> 4 & 1) == 0) && ((param_4 & 3) != 0)) && (iVar1 == 1)) {
    param_4 = param_4 ^ 3;
  }
  iVar6 = *param_2;
  iVar1 = param_2[1];
  iVar8 = (int)((ulong)uVar4 >> 0x20);
  if ((param_4 >> 7 & 1) == 0) {
    if ((param_4 >> 6 & 1) == 0) goto LAB_00258148;
    FUN_001ffa24(param_2);
    iVar2 = extraout_var_00 - iVar8;
  }
  else {
    FUN_001ffa24(param_2);
    iVar2 = extraout_var / 2 - iVar8 / 2;
  }
  iVar1 = iVar1 + iVar2;
LAB_00258148:
  iVar2 = (int)uVar4;
  if ((param_4 >> 1 & 1) == 0) {
    if ((param_4 >> 2 & 1) != 0) {
      iVar3 = FUN_001ffa24(param_2);
      iVar6 = iVar6 + (iVar3 / 2 - iVar2 / 2);
    }
  }
  else {
    iVar3 = FUN_001ffa24(param_2);
    iVar6 = iVar6 + (iVar3 - iVar2);
  }
  local_10 = CONCAT44(iVar1,iVar6);
  local_8 = iVar6 + iVar2 + -1;
  iStack_4 = iVar1 + iVar8 + -1;
  (**(code **)(*(long *)**(undefined8 **)this + 0x10))
            ((long *)**(undefined8 **)this,param_1,&local_10,param_5,param_6);
  return;
}

