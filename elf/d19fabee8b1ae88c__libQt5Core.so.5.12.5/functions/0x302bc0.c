// 功能：功能未能确认；可见对 QByteArray::number 的调用。
// rea decompile_all
// name: QTextCodec::codecForMib
// address: 0x302bc0
// body: available
// range: 0x302bc0-0x302d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCodec::codecForMib(int) */

long * QTextCodec::codecForMib(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  int in_w2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  long *local_10;
  undefined1 *puStack_8;
  
  uVar2 = FUN_00301a40();
  FUN_0019d4a4(auStack_28,uVar2);
                    /* try { // try from 00302bf4 to 00302c2f has its CatchHandler @ 00302d2c */
  lVar3 = FUN_002fba38();
  if (lVar3 == 0) {
    plVar4 = (long *)0x0;
  }
  else {
    if (*(int *)(*(long *)(lVar3 + 0x10) + 0xc) == *(int *)(*(long *)(lVar3 + 0x10) + 8)) {
      FUN_003023e0();
    }
    QByteArray::number((QByteArray *)(ulong)(uint)param_1,10,in_w2);
    local_10 = (long *)0x43c81e;
    puStack_8 = auStack_18;
                    /* try { // try from 00302c50 to 00302c53 has its CatchHandler @ 00302d04 */
    FUN_00303d54(auStack_20,&local_10);
    FUN_00198484(auStack_18);
    plVar4 = (long *)FUN_00303cdc(lVar3 + 0x20,auStack_20);
    if (plVar4 == (long *)0x0) {
      plVar5 = (long *)FUN_00194410(lVar3 + 0x10);
      plVar6 = (long *)FUN_00194424(lVar3 + 0x10);
      do {
        if (plVar5 == plVar6) goto LAB_00302ccc;
        local_10 = (long *)*plVar5;
                    /* try { // try from 00302ca8 to 00302cc7 has its CatchHandler @ 00302d20 */
        iVar1 = (**(code **)(*local_10 + 0x10))();
        plVar5 = plVar5 + 1;
      } while (param_1 != iVar1);
      FUN_00303be8(lVar3 + 0x20,auStack_20,&local_10);
      plVar4 = local_10;
    }
LAB_00302ccc:
    FUN_00198484(auStack_20);
  }
  FUN_0019663c(auStack_28);
  return plVar4;
}

