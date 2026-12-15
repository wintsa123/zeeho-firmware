// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: usb_serial_put
// address: 0x1011c0
// body: available
// range: 0x1011c0-0x101213 inclusive
// range: 0x101218-0x1012cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_serial_put(undefined8 *param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  
  _mcount();
  piVar1 = (int *)(param_1 + 0xc);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar7 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    bVar2 = *(byte *)(param_1 + 3);
    if ((bVar2 & 1) != 0) {
      if ((bVar2 >> 3 & 1) != 0) {
        FUN_001005a0(param_1);
        bVar2 = *(byte *)(param_1 + 3);
      }
      if (((bVar2 >> 2 & 1) != 0) && (*(code **)(param_1[1] + 0xf0) != (code *)0x0)) {
        (**(code **)(param_1[1] + 0xf0))(param_1);
      }
      uVar6 = (uint)*(byte *)((long)param_1 + 0x1a);
      puVar8 = param_1 + 4;
      iVar7 = 0;
      if (*(byte *)((long)param_1 + 0x1a) != 0) {
        do {
          puVar5 = (undefined8 *)*puVar8;
          iVar7 = iVar7 + 1;
          puVar8 = puVar8 + 1;
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0;
            put_device(puVar5 + 0x5c);
            uVar6 = (uint)*(byte *)((long)param_1 + 0x1a);
          }
        } while (iVar7 < (int)uVar6);
      }
      usb_put_intf(param_1[2]);
      usb_put_dev(*param_1);
      kfree(param_1);
      return;
    }
  }
  else if ((*(byte *)(param_1 + 3) & 1) != 0) {
    FUN_001005a0(param_1);
    return;
  }
  return;
}

