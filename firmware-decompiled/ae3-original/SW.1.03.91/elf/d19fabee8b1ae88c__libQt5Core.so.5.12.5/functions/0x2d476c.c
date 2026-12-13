// 功能：功能未能确认；可见对 QMetaObject::normalizedType 的调用。
// rea decompile_all
// name: FUN_002d476c
// address: 0x2d476c
// body: available
// range: 0x2d476c-0x2d483b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002d476c(QMetaObject *param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 local_10;
  long local_8;
  
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_002d3940();
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 == 0) {
      local_10 = FUN_002d45f4();
      FUN_002cc9fc(&local_10);
      auVar5 = FUN_002d4514(param_1,param_2,0);
      uVar4 = auVar5._0_8_;
      if (auVar5._0_4_ == 0) {
                    /* try { // try from 002d47d0 to 002d47d3 has its CatchHandler @ 002d483c */
        QMetaObject::normalizedType(param_1,auVar5._8_8_);
        uVar2 = *(undefined4 *)(local_8 + 4);
        lVar1 = local_8 + *(long *)(local_8 + 0x10);
        uVar4 = FUN_002d3940(lVar1,uVar2);
        if ((int)uVar4 == 0) {
          uVar4 = FUN_002d4514(lVar1,uVar2,0);
        }
        FUN_00198484(&local_8);
      }
      uVar4 = uVar4 & 0xffffffff;
      FUN_0020d124(&local_10);
    }
  }
  return uVar4;
}

