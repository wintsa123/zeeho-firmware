// 功能：功能未能确认；可见对 _mcount、atbm_load_firmware 的调用。
// rea decompile_all
// name: atbm_reinit_firmware
// address: 0x1620d0
// body: available
// range: 0x1620d0-0x1621a3 inclusive
// range: 0x1621a8-0x162283 inclusive
// range: 0x162288-0x16228b inclusive
// range: 0x162290-0x162297 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_reinit_firmware(long param_1)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  char cVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined4 local_28 [10];
  
  _mcount();
  *(undefined4 *)(param_1 + 0x81c) = 0;
  iVar8 = atbm_load_firmware(param_1);
  if (iVar8 != 0) {
    printk(&DAT_002c1e70,atbm_log);
    return iVar8;
  }
  printk(&DAT_002c1e90,atbm_log);
  if (*(int *)(param_1 + 0x81c) == 0) {
    lVar2 = param_1 + 0x948;
    lVar10 = 0x2ee;
    init_wait_entry(local_28,0);
    lVar9 = prepare_to_wait_event(lVar2,local_28,1);
    bVar7 = false;
    bVar6 = *(int *)(param_1 + 0x81c) != 0;
    do {
      if (bVar6 || bVar7) goto LAB_00162254;
      if (lVar9 != 0) goto LAB_00162260;
      lVar10 = schedule_timeout(lVar10);
      lVar9 = prepare_to_wait_event(lVar2,local_28,1);
      bVar6 = *(int *)(param_1 + 0x81c) != 0;
      bVar7 = lVar10 == 0;
    } while (!bVar6 || !bVar7);
    lVar10 = 1;
LAB_00162254:
    finish_wait(lVar2,local_28);
    lVar9 = lVar10;
LAB_00162260:
    if (lVar9 < 1) {
      printk(&DAT_002c1eb8,atbm_log,"atbm_reinit_firmware");
      return -1;
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0x764);
  Hint_Prefetch(puVar1,2,0,1);
  do {
    uVar3 = *puVar1;
    cVar4 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar6) {
      *puVar1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  atbm_firmware_init_check(param_1,0,uVar3);
  local_28[0] = 0x12;
  iVar8 = wsm_write_mib(param_1,0x1006,local_28,4,0);
  if (iVar8 != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x16228c);
    (*pcVar5)();
  }
  local_28[0] = 1;
  wsm_write_mib(param_1,0x1024,local_28,4,0);
  return 0;
}

