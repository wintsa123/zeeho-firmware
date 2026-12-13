// 功能：功能未能确认；可见对 qDeleteInEventHandler、QMetaObject::invokeMethod 的调用。
// rea decompile_all
// name: QObject::event
// address: 0x2e3a88
// body: available
// range: 0x2e3a88-0x2e3c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::event(QEvent*) */

undefined8 __thiscall QObject::event(QObject *this,QEvent *param_1)

{
  ushort uVar1;
  long *plVar2;
  QObject *pQVar3;
  code *pcVar4;
  undefined8 in_x7;
  long local_30;
  QObject *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  if (uVar1 == 0x34) {
    qDeleteInEventHandler(this);
    return 1;
  }
  if (uVar1 < 0x35) {
    if (uVar1 == 0x16) {
      plVar2 = (long *)FUN_002e98d0(*(long *)(*(long *)(this + 8) + 0x38) + 0x48);
      if (plVar2 == (long *)0x0) {
        return 1;
      }
      (**(code **)(*plVar2 + 0x98))(&local_30,plVar2,this);
      if (*(int *)(local_30 + 0xc) != *(int *)(local_30 + 8)) {
                    /* try { // try from 002e3be8 to 002e3bf3 has its CatchHandler @ 002e3c94 */
        (**(code **)(*plVar2 + 0x90))(plVar2,this);
        pQVar3 = operator_new(8);
                    /* try { // try from 002e3bfc to 002e3bff has its CatchHandler @ 002e3c78 */
        FUN_002e9448(pQVar3,&local_30);
        local_28 = pQVar3;
                    /* try { // try from 002e3c4c to 002e3c4f has its CatchHandler @ 002e3c94 */
        QMetaObject::invokeMethod
                  (this,"_q_reregisterTimers",2,0,0,&local_28,"void*",in_x7,0,0,0,0,0,0,0,0,0,0,0,0,
                   0,0,0,0,0,0);
      }
      FUN_002e9784(&local_30);
      return 1;
    }
    if (uVar1 == 0x2b) {
      local_10 = *(undefined4 *)(param_1 + 0x28);
      local_18 = *(undefined8 *)(param_1 + 0x20);
      local_20 = *(undefined8 *)(*(long *)(this + 8) + 0x50);
      local_c = 1;
      *(undefined8 **)(*(long *)(this + 8) + 0x50) = &local_18;
      local_8 = 1;
      local_28 = this;
                    /* try { // try from 002e3b84 to 002e3b87 has its CatchHandler @ 002e3c64 */
      (**(code **)(*(long *)param_1 + 0x10))(param_1,this);
      FUN_002e920c(&local_28);
      return 1;
    }
    if (uVar1 == 1) {
      (**(code **)(*(long *)this + 0x38))();
      return 1;
    }
  }
  else if ((0x43 < uVar1) && ((uVar1 < 0x46 || (uVar1 == 0x47)))) {
    pcVar4 = *(code **)(*(long *)this + 0x40);
    goto LAB_002e3b24;
  }
  if (uVar1 < 1000) {
    return 0;
  }
  pcVar4 = *(code **)(*(long *)this + 0x48);
LAB_002e3b24:
  (*pcVar4)(this,param_1);
  return 1;
}

