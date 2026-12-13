// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// rea decompile_all
// name: QAnimationGroup::takeAnimation
// address: 0x198d40
// body: available
// range: 0x198d40-0x198e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAnimationGroup::takeAnimation(int) */

QObject * __thiscall QAnimationGroup::takeAnimation(QAnimationGroup *this,int param_1)

{
  QListData *this_00;
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  Data *pDVar4;
  undefined8 uVar5;
  long *plVar6;
  QObject *this_01;
  uint *puVar7;
  char local_20 [24];
  char *local_8;
  
  plVar6 = *(long **)(this + 8);
  if (-1 < param_1) {
    this_00 = (QListData *)(plVar6 + 0x13);
    iVar2 = FUN_001943e0(this_00);
    if (param_1 < iVar2) {
      puVar7 = (uint *)plVar6[0x13];
      this_01 = *(QObject **)(puVar7 + ((long)(int)puVar7[2] + (long)param_1) * 2 + 4);
      *(undefined8 *)(*(long *)(this_01 + 8) + 0x90) = 0;
      iVar2 = FUN_001943e0(this_00);
      if (param_1 < iVar2) {
        if (1 < *puVar7) {
          uVar3 = FUN_00194410(this_00);
          pDVar4 = (Data *)QListData::detach(this_00,*(int *)(plVar6[0x13] + 4));
          uVar5 = FUN_00194410(this_00);
          FUN_00198b84(uVar5,plVar6[0x13] + 0x10 + (long)*(int *)(plVar6[0x13] + 0xc) * 8,uVar3);
          cVar1 = FUN_001945f4(pDVar4);
          if (cVar1 == '\0') {
            QListData::dispose(pDVar4);
          }
        }
        QListData::remove(this_00,param_1);
      }
      QObject::setParent(this_01,(QObject *)0x0);
      (**(code **)(*plVar6 + 0x18))(plVar6,(ulong)(uint)param_1,this_01);
      return this_01;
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
  QMessageLogger::warning
            (local_20,"QAnimationGroup::takeAnimation: no animation at index %d",
             (ulong)(uint)param_1);
  return (QObject *)0x0;
}

