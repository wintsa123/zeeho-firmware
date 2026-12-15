// 功能：功能未能确认；可见对 _mcount、__pm_runtime_set_status 的调用。
// rea decompile_all
// name: usb_driver_claim_interface
// address: 0x10fef8
// body: available
// range: 0x10fef8-0x110003 inclusive
// range: 0x110008-0x11001f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_driver_claim_interface(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  
  _mcount();
  if (param_2 != 0) {
    lVar1 = param_2 + 0x30;
    if (*(long *)(param_2 + 0xc0) != 0) {
      return -0x10;
    }
    if (*(char *)(param_2 + 0x28) < '\0') {
      *(undefined8 *)(param_2 + 0xd0) = param_3;
      *(long *)(param_2 + 0xc0) = param_1 + 0x68;
      *(undefined4 *)(param_2 + 0x24) = 2;
      *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xdf;
      *(byte *)(param_2 + 0x1a9) = *(byte *)(param_2 + 0x1a9) & 0xfe;
      if ((*(byte *)(param_1 + 0xe8) >> 1 & 1) == 0) {
        __pm_runtime_set_status(lVar1,0);
        bVar2 = *(byte *)(param_2 + 0x7c);
      }
      else {
        pm_runtime_enable(lVar1);
        bVar2 = *(byte *)(param_2 + 0x7c);
      }
      if ((bVar2 >> 1 & 1) != 0) {
        iVar3 = device_bind_driver(lVar1);
        if (iVar3 != 0) {
          *(undefined8 *)(param_2 + 0xc0) = 0;
          *(undefined8 *)(param_2 + 0xd0) = 0;
          *(undefined4 *)(param_2 + 0x24) = 0;
          *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf7;
          if ((*(byte *)(param_1 + 0xe8) >> 1 & 1) != 0) {
            __pm_runtime_disable(lVar1,1);
          }
          __pm_runtime_set_status(lVar1,2);
          return iVar3;
        }
      }
      return 0;
    }
  }
  return -0x13;
}

