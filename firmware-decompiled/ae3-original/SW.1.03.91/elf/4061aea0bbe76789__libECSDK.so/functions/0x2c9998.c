// 功能：功能未能确认；可见对 fdevent_subproc_setup 的调用。
// rea decompile_all
// name: fdevent_loop
// address: 0x2c9998
// body: available
// range: 0x2c9998-0x2c9a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* fdevent_loop() */

void fdevent_loop(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  
  auVar5 = fdevent_subproc_setup();
  do {
    auVar5 = FUN_002c8ce8(auVar5._0_8_,auVar5._8_8_);
    while (puVar3 = DAT_005408d8, (undefined8 **)DAT_005408d8 != &DAT_005408d8) {
      puVar4 = (undefined8 *)*DAT_005408d8;
      uVar1 = *(ushort *)(DAT_005408d8 + 3);
      uVar2 = *(undefined2 *)((long)DAT_005408d8 + 0x1a);
      auVar5._8_2_ = uVar2;
      auVar5._0_8_ = puVar4;
      auVar5._10_6_ = 0;
      DAT_005408d8 = puVar4;
      puVar4[1] = &DAT_005408d8;
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined2 *)((long)puVar3 + 0x1a) = 0;
      if ((uVar1 >> 9 & 1) != 0) {
        *(ushort *)(puVar3 + 3) = uVar1 & 0xfdff;
        auVar5 = (*(code *)puVar3[4])(*(undefined4 *)(puVar3 + 2),uVar2,puVar3[5]);
      }
    }
  } while( true );
}

