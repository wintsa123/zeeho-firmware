// 功能：功能未能确认；可见对 libusb_get_device_descriptor、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_002e27cc
// address: 0x2e27cc
// body: available
// range: 0x2e27cc-0x2e27cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002e27cc(long *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  char *__s;
  undefined1 auStack_158 [8];
  ushort uStack_150;
  ushort uStack_14e;
  char acStack_140 [320];
  
  iVar1 = libusb_get_device_descriptor(param_2,auStack_158);
  acStack_140[0x3a] = '\0';
  acStack_140[0x3b] = '\0';
  acStack_140[0x3c] = '\0';
  acStack_140[0x3d] = '\0';
  acStack_140[0x3e] = '\0';
  acStack_140[0x3f] = '\0';
  acStack_140[10] = '\0';
  acStack_140[0xb] = '\0';
  acStack_140[0xc] = '\0';
  acStack_140[0xd] = '\0';
  acStack_140[0xe] = '\0';
  acStack_140[0xf] = '\0';
  acStack_140[0x10] = '\0';
  acStack_140[0x11] = '\0';
  acStack_140[0x12] = '\0';
  acStack_140[0x13] = '\0';
  acStack_140[0x14] = '\0';
  acStack_140[0x15] = '\0';
  acStack_140[0x16] = '\0';
  acStack_140[0x17] = '\0';
  acStack_140[0x18] = '\0';
  acStack_140[0x19] = '\0';
  acStack_140[0x1a] = '\0';
  acStack_140[0x1b] = '\0';
  acStack_140[0x1c] = '\0';
  acStack_140[0x1d] = '\0';
  acStack_140[0x1e] = '\0';
  acStack_140[0x1f] = '\0';
  acStack_140[0x20] = '\0';
  acStack_140[0x21] = '\0';
  acStack_140[0x22] = '\0';
  acStack_140[0x23] = '\0';
  acStack_140[0x24] = '\0';
  acStack_140[0x25] = '\0';
  acStack_140[0x26] = '\0';
  acStack_140[0x27] = '\0';
  acStack_140[0x28] = '\0';
  acStack_140[0x29] = '\0';
  builtin_strncpy(acStack_140,"usb:%d:%d",10);
  acStack_140[0x2a] = '\0';
  acStack_140[0x2b] = '\0';
  acStack_140[0x2c] = '\0';
  acStack_140[0x2d] = '\0';
  acStack_140[0x2e] = '\0';
  acStack_140[0x2f] = '\0';
  acStack_140[0x30] = '\0';
  acStack_140[0x31] = '\0';
  acStack_140[0x32] = '\0';
  acStack_140[0x33] = '\0';
  acStack_140[0x34] = '\0';
  acStack_140[0x35] = '\0';
  acStack_140[0x36] = '\0';
  acStack_140[0x37] = '\0';
  acStack_140[0x38] = '\0';
  acStack_140[0x39] = '\0';
  if (iVar1 == 0) {
    acStack_140[0x10] = '\0';
    acStack_140[0x11] = '\0';
    acStack_140[0x12] = '\0';
    acStack_140[0x13] = '\0';
    acStack_140[0x14] = '\0';
    acStack_140[0x15] = '\0';
    acStack_140[0x16] = '\0';
    acStack_140[0x17] = '\0';
    acStack_140[0x18] = '\0';
    acStack_140[0x19] = '\0';
    acStack_140[0x1a] = '\0';
    acStack_140[0x1b] = '\0';
    acStack_140[0x1c] = '\0';
    acStack_140[0x1d] = '\0';
    acStack_140[0x1e] = '\0';
    acStack_140[0x1f] = '\0';
    acStack_140[0x20] = '\0';
    acStack_140[0x21] = '\0';
    acStack_140[0x22] = '\0';
    acStack_140[0x23] = '\0';
    acStack_140[0x24] = '\0';
    acStack_140[0x25] = '\0';
    acStack_140[0x26] = '\0';
    acStack_140[0x27] = '\0';
    acStack_140[0x28] = '\0';
    acStack_140[0x29] = '\0';
    acStack_140[0x2a] = '\0';
    acStack_140[0x2b] = '\0';
    acStack_140[0x2c] = '\0';
    acStack_140[0x2d] = '\0';
    acStack_140[0x2e] = '\0';
    acStack_140[0x2f] = '\0';
    builtin_strncpy(acStack_140,"usb:%d:%d:%d:%d",0x10);
    acStack_140[0x30] = '\0';
    acStack_140[0x31] = '\0';
    acStack_140[0x32] = '\0';
    acStack_140[0x33] = '\0';
    acStack_140[0x34] = '\0';
    acStack_140[0x35] = '\0';
    acStack_140[0x36] = '\0';
    acStack_140[0x37] = '\0';
    acStack_140[0x38] = '\0';
    acStack_140[0x39] = '\0';
    acStack_140[0x3a] = '\0';
    acStack_140[0x3b] = '\0';
    acStack_140[0x3c] = '\0';
    acStack_140[0x3d] = '\0';
    acStack_140[0x3e] = '\0';
    acStack_140[0x3f] = '\0';
    uVar2 = libusb_get_bus_number(param_2);
    uVar3 = libusb_get_device_address(param_2);
    snprintf(acStack_140 + 0x40,0xff,acStack_140,(ulong)(uVar2 & 0xff),(ulong)(uVar3 & 0xff),
             (ulong)uStack_150,(ulong)uStack_14e);
  }
  else {
    uVar2 = libusb_get_bus_number(param_2);
    uVar3 = libusb_get_device_address(param_2);
    snprintf(acStack_140 + 0x40,0xff,acStack_140,(ulong)(uVar2 & 0xff),(ulong)(uVar3 & 0xff));
  }
  __s = acStack_140 + 0x40;
  *param_1 = (long)(param_1 + 2);
  sVar4 = strlen(__s);
  FUN_002e26f0(param_1,__s,__s + sVar4);
  return param_1;
}

