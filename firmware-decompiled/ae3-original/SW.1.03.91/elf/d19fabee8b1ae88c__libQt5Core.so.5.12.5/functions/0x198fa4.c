// 功能：功能未能确认；可见对 QAbstractAnimation::group、removeAnimation 的调用。
// rea decompile_all
// name: QAnimationGroup::insertAnimation
// address: 0x198fa4
// body: available
// range: 0x198fa4-0x19908f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAnimationGroup::insertAnimation(int, QAbstractAnimation*) */

void __thiscall
QAnimationGroup::insertAnimation(QAnimationGroup *this,int param_1,QAbstractAnimation *param_2)

{
  QListData *this_00;
  int iVar1;
  QAnimationGroup *this_01;
  undefined8 *puVar2;
  long *plVar3;
  char local_20 [24];
  char *local_8;
  
  plVar3 = *(long **)(this + 8);
  if (-1 < param_1) {
    this_00 = (QListData *)(plVar3 + 0x13);
    iVar1 = FUN_001943e0(this_00);
    if (param_1 <= iVar1) {
      this_01 = (QAnimationGroup *)QAbstractAnimation::group(param_2);
      if (this_01 != (QAnimationGroup *)0x0) {
        removeAnimation(this_01,param_2);
      }
      if (*(uint *)plVar3[0x13] < 2) {
                    /* try { // try from 00199088 to 0019908b has its CatchHandler @ 00199090 */
        puVar2 = (undefined8 *)QListData::insert(this_00,param_1);
      }
      else {
        puVar2 = (undefined8 *)FUN_001949c4(this_00,param_1,1);
      }
      *puVar2 = param_2;
      *(QAnimationGroup **)(*(long *)(param_2 + 8) + 0x90) = this;
      QObject::setParent((QObject *)param_2,(QObject *)this);
      (**(code **)(*plVar3 + 0x10))(plVar3,param_1);
      return;
    }
  }
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_8 = "default";
  QMessageLogger::warning(local_20,"QAnimationGroup::insertAnimation: index is out of bounds");
  return;
}

