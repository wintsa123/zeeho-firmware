// 功能：功能未能确认；可见对 libusb_control_transfer 的调用。
// rea decompile_all
// name: libusb_get_string_descriptor_ascii
// address: 0x109dc0
// body: available
// range: 0x109dc0-0x109f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong libusb_get_string_descriptor_ascii(undefined8 param_1,byte param_2,char *param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  char *pcVar4;
  byte local_100;
  char local_ff;
  undefined2 local_fe;
  
  if (param_2 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = libusb_control_transfer(param_1,0xffffff80,6,0x300,0,&local_100,0xff,1000);
    if (-1 < (int)uVar3) {
      if (3 < (int)uVar3) {
        uVar3 = libusb_control_transfer
                          (param_1,0xffffff80,6,param_2 | 0x300,local_fe,&local_100,0xff,1000);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        if ((local_ff == '\x03') && ((int)(uint)local_100 <= (int)uVar3)) {
          if ((local_100 < 3) || (param_4 < 2)) {
            uVar3 = 0;
          }
          else {
            pcVar4 = (char *)&local_fe;
            uVar3 = 0;
            pcVar2 = param_3;
            do {
              param_3 = pcVar2 + 1;
              uVar1 = (int)uVar3 + 1;
              uVar3 = (ulong)uVar1;
              if ((*pcVar4 < '\0') || (pcVar4[1] != '\0')) {
                *pcVar2 = '?';
              }
              else {
                *pcVar2 = *pcVar4;
              }
            } while (((local_100 - 3 >> 1) + 1 != uVar1) &&
                    (pcVar4 = pcVar4 + 2, pcVar2 = param_3, param_4 - 1U != uVar1));
          }
          *param_3 = '\0';
          return uVar3;
        }
      }
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

