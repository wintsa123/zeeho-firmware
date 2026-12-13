// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00149878
// address: 0x149878
// body: available
// range: 0x149878-0x14995b inclusive
// range: 0x149960-0x149987 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00149878(undefined8 *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  lVar1 = sp_el0;
  _mcount();
  printk(&DAT_002bf1e0,atbm_log,*param_1);
  do {
    *(undefined8 *)(lVar1 + 0x18) = 1;
    DataMemoryBarrier(2,3);
    while( true ) {
      cVar2 = kthread_should_stop();
      if ((cVar2 != '\0') && (iVar3 = FUN_00149810(param_1), iVar3 != 0)) {
        lVar1 = sp_el0;
        *(undefined8 *)(lVar1 + 0x18) = 0;
        printk(&DAT_002bf1f0,atbm_log,*param_1);
        return 0;
      }
      iVar3 = test_and_clear_bit(0,param_1 + 2);
      if (iVar3 != 0) break;
      cVar2 = kthread_should_stop();
      if ((((cVar2 == '\0') || (iVar3 = FUN_00149810(param_1), iVar3 == 0)) &&
          (lVar4 = schedule_timeout(param_1[3]), lVar4 == 0)) && ((code *)param_1[9] != (code *)0x0)
         ) {
        (*(code *)param_1[9])(param_1);
      }
      *(undefined8 *)(lVar1 + 0x18) = 1;
      DataMemoryBarrier(2,3);
    }
    lVar4 = sp_el0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    (*(code *)param_1[8])(param_1);
  } while( true );
}

