// 功能：功能未能确认；可见对 libusb_control_transfer 的调用。
// rea decompile_all
// name: libusb_get_string_descriptor_ascii
// address: 0x107848
// body: available
// range: 0x107848-0x107963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong libusb_get_string_descriptor_ascii(undefined8 param_1,byte param_2,long param_3,int param_4)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  byte local_100 [2];
  undefined2 local_fe;
  
  if (param_2 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = libusb_control_transfer(param_1,0xffffff80,6,0x300,0,local_100,0xff,1000);
    if (-1 < (int)uVar2) {
      if (3 < (int)uVar2) {
        uVar2 = libusb_control_transfer
                          (param_1,0xffffff80,6,param_2 | 0x300,local_fe,local_100,0xff,1000);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if ((local_100[1] == '\x03') && ((int)(uint)local_100[0] <= (int)uVar2)) {
          lVar3 = 2;
          uVar2 = 0;
          while( true ) {
            if (((int)(uint)local_100[0] <= (int)lVar3) || (param_4 + -1 <= (int)uVar2)) break;
            bVar1 = local_100[lVar3];
            if (((char)bVar1 < '\0') || (local_100[lVar3 + 1] != 0)) {
              *(undefined1 *)(param_3 + uVar2) = 0x3f;
            }
            else {
              *(byte *)(param_3 + uVar2) = bVar1;
            }
            uVar2 = uVar2 + 1;
            lVar3 = lVar3 + 2;
          }
          *(undefined1 *)(param_3 + uVar2) = 0;
          return uVar2 & 0xffffffff;
        }
      }
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

