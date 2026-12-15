// 功能：功能未能确认；可见对 _mcount、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00178270
// address: 0x178270
// body: available
// range: 0x178270-0x1782b3 inclusive
// range: 0x1782b8-0x17833b inclusive
// range: 0x178340-0x178373 inclusive
// range: 0x178378-0x1783ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00178270(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  lVar1 = param_1 + 0x10;
  lVar2 = sp_el0;
  _mcount();
  do {
    *(undefined8 *)(lVar2 + 0x18) = 1;
    DataMemoryBarrier(2,3);
    while( true ) {
      cVar3 = kthread_should_stop();
      if ((cVar3 != '\0') && (iVar4 = FUN_00178208(param_1), iVar4 != 0)) {
        lVar1 = sp_el0;
        *(undefined8 *)(lVar1 + 0x18) = 0;
        return 0xffffffff;
      }
      iVar4 = test_and_clear_bit(0,lVar1);
      if (iVar4 != 0) {
        lVar1 = sp_el0;
        *(undefined8 *)(lVar1 + 0x18) = 0;
        return 0;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x10) >> 1 & 1) != 0) break;
      cVar3 = kthread_should_stop();
      if ((((cVar3 == '\0') || (iVar4 = FUN_00178208(param_1), iVar4 == 0)) &&
          (lVar6 = schedule_timeout(*(undefined8 *)(param_1 + 0x18)), lVar6 == 0)) &&
         (*(code **)(param_1 + 0x48) != (code *)0x0)) {
        (**(code **)(param_1 + 0x48))(param_1);
      }
      *(undefined8 *)(lVar2 + 0x18) = 1;
      DataMemoryBarrier(2,3);
    }
    lVar6 = sp_el0;
    *(undefined8 *)(lVar6 + 0x18) = 1;
    uVar5 = (uint)*(undefined8 *)(param_1 + 0x10);
    while ((uVar5 >> 1 & 1) != 0) {
      iVar4 = test_and_set_bit(2,lVar1);
      if (iVar4 == 0) {
        complete(param_1 + 0x20);
        cVar3 = kthread_should_stop();
      }
      else {
        cVar3 = kthread_should_stop();
      }
      if (cVar3 != '\0') {
        set_bit(3,lVar1);
        clear_bit(1,lVar1);
        break;
      }
      schedule();
      *(undefined8 *)(lVar6 + 0x18) = 1;
      uVar5 = (uint)*(undefined8 *)(param_1 + 0x10);
    }
    clear_bit(2,lVar1);
    lVar6 = sp_el0;
    *(undefined8 *)(lVar6 + 0x18) = 1;
  } while( true );
}

