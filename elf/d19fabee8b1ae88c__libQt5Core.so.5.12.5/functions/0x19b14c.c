// 功能：功能未能确认；可见对 QAbstractAnimation::loopCount、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0019b14c
// address: 0x19b14c
// body: available
// range: 0x19b14c-0x19b2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019b14c(long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  QHashData *this;
  undefined8 uVar5;
  undefined8 *local_20;
  undefined8 *puStack_18;
  QAbstractAnimation *local_10;
  undefined4 local_8 [2];
  
  FUN_0019b5bc(&local_20,param_1 + 0x98);
  plVar1 = (long *)(param_1 + 0xa0);
  FUN_0019b5d8(&puStack_18,param_1 + 0x98);
  for (; puStack_18 != local_20; local_20 = local_20 + 1) {
    local_10 = (QAbstractAnimation *)*local_20;
    iVar3 = (**(code **)(*(long *)local_10 + 0x60))();
    if ((iVar3 == -1) || (iVar3 = QAbstractAnimation::loopCount(local_10), iVar3 < 0)) {
      FUN_0019b5f4(plVar1);
      puVar4 = (undefined8 *)FUN_0019b6c4(plVar1,&local_10,(Connection *)local_8);
      this = (QHashData *)*puVar4;
      if (this == (QHashData *)*plVar1) {
        if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
          QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
          puVar4 = (undefined8 *)FUN_0019b674(plVar1,&local_10,local_8[0]);
        }
        uVar2 = local_8[0];
        this = (QHashData *)QHashData::allocateNode((QHashData *)*plVar1,8);
        if (this != (QHashData *)0x0) {
          *(undefined8 *)this = *puVar4;
          *(undefined4 *)(this + 8) = uVar2;
          *(QAbstractAnimation **)(this + 0x10) = local_10;
          *(undefined4 *)(this + 0x18) = 0;
        }
        *puVar4 = this;
        *(int *)(*plVar1 + 0x14) = *(int *)(*plVar1 + 0x14) + 1;
      }
      uVar5 = *(undefined8 *)(param_1 + 8);
      *(undefined4 *)(this + 0x18) = 0xffffffff;
      QObject::connect((QObject *)local_8,local_10,"2finished()",uVar5,
                       "1_q_uncontrolledAnimationFinished()",0);
      QMetaObject::Connection::~Connection((Connection *)local_8);
    }
  }
  return;
}

