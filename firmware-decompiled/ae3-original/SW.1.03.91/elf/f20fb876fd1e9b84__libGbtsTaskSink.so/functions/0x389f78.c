// 功能：功能未能确认；可见将 0xe 写入 param_1 偏移 0x1a 处的操作。
// rea decompile_all
// name: FUN_00389f78
// address: 0x389f78
// body: available
// range: 0x389f78-0x38a0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00389f78(long param_1,char param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == '0') {
    cVar1 = *(char *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 0xe;
  }
  else {
    if (param_2 == 'M') {
      if (*(char *)(param_1 + 0x127) != -1) {
        *(undefined1 *)(param_1 + 0x127) = 4;
      }
      *(undefined1 *)(param_1 + 0x128) = 4;
      return 0;
    }
    if (*(long *)(*(long *)(param_1 + 0x110) + 0x20) == 0) {
      cVar1 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_1 + 0x1a) = 0xd;
      *(undefined1 *)(param_1 + 0x101) = 6;
    }
    else {
      if ((param_2 == '\x10') && (param_3 == '\0')) {
        uVar2 = (uint)*(ushort *)(param_1 + 0x44) -
                (uint)(ushort)(*(short *)(param_1 + 0x46) + 0x2e);
        if (*(ushort *)(param_1 + 0x44) < 0xff01) {
          uVar3 = uVar2 & 0xffff;
        }
        else {
          uVar3 = uVar2 & 0xffff;
          if (0xff00 < (int)uVar2) {
            uVar3 = 0xff00;
          }
        }
        *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
        *(undefined1 *)(param_1 + 0x1a) = 0x13;
        (**(code **)(*(long *)(param_1 + 0x110) + 0x20))(*(undefined8 *)(param_1 + 8),uVar3);
        return 1;
      }
      cVar1 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_1 + 0x1a) = 0xd;
      *(undefined1 *)(param_1 + 0x101) = 5;
    }
  }
  if (cVar1 == '\0') {
    FUN_003893dc();
    return 1;
  }
  *(char *)(param_1 + 0x19) = param_3;
  return 1;
}

