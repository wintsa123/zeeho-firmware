// 功能：功能未能确认；可见对 _mcount、usb_stor_invoke_transport 的调用。
// rea decompile_all
// name: usb_stor_ufi_command
// address: 0x101130
// body: available
// range: 0x101130-0x1011bb inclusive
// range: 0x1011c0-0x101227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_stor_ufi_command(long param_1,undefined8 param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  
  _mcount();
  uVar2 = *(ushort *)(param_1 + 0xac);
  while (uVar2 < 0xc) {
    *(undefined1 *)(*(long *)(param_1 + 0xb8) + (ulong)uVar2) = 0;
    uVar2 = *(short *)(param_1 + 0xac) + 1;
    *(ushort *)(param_1 + 0xac) = uVar2;
  }
  pcVar3 = *(char **)(param_1 + 0xb8);
  *(undefined2 *)(param_1 + 0xac) = 0xc;
  cVar1 = *pcVar3;
  if (cVar1 == '\x12') {
    pcVar3[4] = '$';
    usb_stor_invoke_transport(param_1,param_2);
    return;
  }
  if (cVar1 == 'Z') {
    pcVar3[7] = '\0';
    *(undefined1 *)(*(long *)(param_1 + 0xb8) + 8) = 8;
    usb_stor_invoke_transport(param_1,param_2);
    return;
  }
  if (cVar1 == '\x03') {
    pcVar3[4] = '\x12';
    usb_stor_invoke_transport(param_1,param_2);
    return;
  }
  usb_stor_invoke_transport(param_1,param_2);
  return;
}

