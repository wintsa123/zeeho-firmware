// 功能：功能未能确认；可见将 1 写入 DAT_00147cfc 的操作。
// rea decompile_all
// name: FUN_00105220
// address: 0x105220
// body: available
// range: 0x105220-0x1054c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00105220(void)

{
  int iVar1;
  undefined8 uVar2;
  uint local_4;
  
  memset(&DAT_00143b68,0,0xb0);
  memset(&DAT_001444b0,0,0xb0);
  iVar1 = FUN_0010e1c0(0);
  if (iVar1 < 0) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125d20,"Hotplug");
    uVar2 = FUN_0010cdb0(iVar1);
    FUN_00105fdc("failed to initialise libusb: %s\n",uVar2);
  }
  else {
    iVar1 = FUN_0010dca8(1);
    if (iVar1 == 0) {
      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125d20,"Hotplug");
      FUN_00105fdc("Hotplug capabilites are not supported on this platform\n");
      FUN_0010cf64(0);
      iVar1 = -1;
    }
    else {
      for (local_4 = 0; local_4 < 2; local_4 = local_4 + 1) {
        iVar1 = FUN_0010de7c(0,3,1,*(undefined2 *)(&DAT_0012a818 + (long)(int)local_4 * 4),
                             *(undefined2 *)(&DAT_0012a81a + (long)(int)local_4 * 4),0xffffffff,
                             FUN_0010bb9c,0,0);
        if (iVar1 != 0) {
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125d20,"Hotplug");
          FUN_00105fdc("Error registering callback 0\n");
          FUN_0010cf64(0);
          return iVar1;
        }
      }
      for (local_4 = 0; local_4 < 3; local_4 = local_4 + 1) {
        iVar1 = FUN_0010de7c(0,3,1,*(undefined2 *)(&DAT_0012a820 + (long)(int)local_4 * 4),
                             *(undefined2 *)(&DAT_0012a822 + (long)(int)local_4 * 4),0xffffffff,
                             FUN_0010bb9c,0,0);
        if (iVar1 != 0) {
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125d20,"Hotplug");
          FUN_00105fdc("Error registering callback 0\n");
          FUN_0010cf64(0);
          return iVar1;
        }
      }
      DAT_00147cfc = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

