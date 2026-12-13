// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: FUN_001017c8
// address: 0x1017c8
// body: available
// range: 0x1017c8-0x1018bb inclusive
// range: 0x1018c0-0x1018df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001017c8(int *param_1,uint param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  _mcount();
  if (param_2 == 1) {
    uVar4 = 0x30;
  }
  else {
    uVar4 = 0x31;
    if (param_2 != 2) {
      if (param_3 == '\0') {
        pcVar3 = "disable";
      }
      else {
        pcVar3 = "enable";
      }
      dev_warn(param_1 + 0x26,"%s: Can\'t %s non-U1 or U2 state.\n","usb_set_device_initiated_lpm",
               pcVar3);
      return 0xffffffea;
    }
  }
  if (param_1[6] == 7) {
    uVar1 = *param_1 << 8 | 0x80000000;
    if (param_3 == '\0') {
      iVar2 = usb_control_msg(param_1,uVar1,1,0,uVar4,0,0,0,5000);
      if (iVar2 < 0) {
        pcVar3 = "Disable";
        goto LAB_001018a0;
      }
    }
    else {
      iVar2 = usb_control_msg(param_1,uVar1,3,0,uVar4,0,0,0,5000);
      if (iVar2 < 0) {
        pcVar3 = "Enable";
LAB_001018a0:
        dev_warn(param_1 + 0x26,"%s of device-initiated %s failed.\n",pcVar3,
                 (&PTR_DAT_0011f328)[param_2]);
        return 0xfffffff0;
      }
    }
  }
  return 0;
}

