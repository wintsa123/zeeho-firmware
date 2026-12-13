// 功能：功能未能确认；可见对 _mcount、usb_hub_to_struct_hub 的调用。
// rea decompile_all
// name: FUN_0011d6a8
// address: 0x11d6a8
// body: available
// range: 0x11d6a8-0x11d78b inclusive
// range: 0x11d790-0x11d7db inclusive
// range: 0x11d7e0-0x11d82b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011d6a8(undefined8 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  _mcount();
  plVar11 = (long *)*param_1 + -6;
  lVar9 = *(long *)*param_1;
  lVar10 = lVar9 + -0x98;
  lVar7 = usb_hub_to_struct_hub(lVar10);
  uVar2 = *(undefined1 *)(param_1 + 0x5f);
  if (lVar7 == 0) {
    iVar5 = -0x16;
  }
  else {
    if ((*(byte *)(lVar7 + 0xf8) >> 3 & 1) != 0) {
      set_bit(uVar2,lVar7 + 0x80);
      return 0;
    }
    lVar12 = param_1[-1];
    if ((param_1[0x57] != 0 & (*(byte *)((long)param_1 + 0x2f9) ^ 0xff)) != 0) {
      __pm_runtime_resume(param_1[0x57] + 8,4);
    }
    usb_autopm_get_interface(plVar11);
    iVar5 = usb_hub_set_port_power(lVar10,lVar7,uVar2,1);
    uVar8 = (uint)*(byte *)(*(long *)(lVar7 + 0x98) + 5) << 1;
    if (uVar8 < 100) {
      uVar8 = 100;
    }
    msleep(uVar8);
    if (lVar12 != 0 && iVar5 == 0) {
      iVar6 = hub_port_debounce(lVar7,uVar2,1);
      if ((iVar6 < 0) && (*(char *)(lVar9 + 0x2b6) == '\x03')) {
        set_bit(uVar2,lVar7 + 0x90);
      }
      iVar6 = test_and_set_bit(uVar2,lVar7 + 0x88);
      if (iVar6 == 0) {
        piVar1 = (int *)(param_1 + 0x2e);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        __pm_runtime_resume(lVar12 + 0x98,1);
      }
    }
    usb_autopm_put_interface(plVar11);
  }
  return iVar5;
}

