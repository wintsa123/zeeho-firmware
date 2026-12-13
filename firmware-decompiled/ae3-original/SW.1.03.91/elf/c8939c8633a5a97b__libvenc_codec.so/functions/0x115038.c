// 功能：初始化 VUI。
// rea decompile_all
// name: initVUI
// address: 0x115038
// body: available
// range: 0x115038-0x11528b inclusive
// range: 0x1152b0-0x1154e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void initVUI(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  
  PutBits(*(undefined1 *)(param_1 + 0x18ac),1,param_2);
  if ((*(char *)(param_1 + 0x18ac) != '\0') &&
     (PutBits(*(char *)(param_1 + 0x18ae),8,param_2), *(char *)(param_1 + 0x18ae) == -1)) {
    PutBits(*(ushort *)(param_1 + 0x18b0) >> 8,8,param_2);
    PutBits(*(ushort *)(param_1 + 0x18b0) & 0xff,8,param_2);
    PutBits(*(ushort *)(param_1 + 0x18b2) >> 8,8,param_2);
    PutBits(*(ushort *)(param_1 + 0x18b2) & 0xff,8,param_2);
  }
  PutBits(*(undefined1 *)(param_1 + 0x18b4),1,param_2);
  PutBits(*(undefined1 *)(param_1 + 0x18b5),1,param_2);
  if (*(char *)(param_1 + 0x18b5) != '\0') {
    if (*(int *)(param_1 + 0x15c) == 2) {
      *(undefined4 *)(param_1 + 0x18c4) = 5;
    }
    else if (*(int *)(param_1 + 0x15c) == 1) {
      *(undefined1 *)(param_1 + 0x18bc) = 1;
      *(undefined4 *)(param_1 + 0x18c4) = 5;
    }
    else if (*(int *)(param_1 + 0x158) == 2) {
      *(undefined1 *)(param_1 + 0x18bc) = 1;
      *(undefined4 *)(param_1 + 0x18c4) = 5;
    }
    else if (*(int *)(param_1 + 0x158) == 1) {
      *(undefined4 *)(param_1 + 0x18c4) = 1;
    }
    PutBits(*(undefined4 *)(param_1 + 0x18b8),3,param_2);
    PutBits(*(undefined1 *)(param_1 + 0x18bc),1,param_2);
    PutBits(*(int *)(param_1 + 0x18c4) != 0,1,param_2);
    if (*(int *)(param_1 + 0x18c4) != 0) {
      PutBits(*(undefined4 *)(param_1 + 0x18c4),8,param_2);
      switch(*(undefined4 *)(param_1 + 0x18c4)) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 7:
        PutBits(*(undefined4 *)(param_1 + 0x18c4),8,param_2);
        PutBits(*(undefined4 *)(param_1 + 0x18c4),8,param_2);
        break;
      case 5:
        PutBits(6,8,param_2);
        PutBits(5,8,param_2);
        break;
      default:
        PutBits(*(undefined4 *)(param_1 + 0x18c4),8,param_2);
        PutBits(*(undefined4 *)(param_1 + 0x18c4),8,param_2);
      }
    }
  }
  PutBits(*(undefined1 *)(param_1 + 0x18c8),1,param_2);
  PutBits(*(undefined1 *)(param_1 + 0x18c9),1,param_2);
  if (*(char *)(param_1 + 0x18c9) != '\0') {
    puVar1 = (ulong *)(param_1 + 0x18d0);
    PutBits(*puVar1 >> 0x18 & 0xffffffff,8,param_2);
    PutBits(*puVar1 >> 0x10 & 0xffffffff,8,param_2);
    PutBits(*puVar1 >> 8 & 0xffffffff,8,param_2);
    PutBits((uint)*puVar1 & 0xff,8,param_2);
    PutBits(*(ulong *)(param_1 + 0x18d8) >> 0x18 & 0xffffffff,8,param_2);
    PutBits(*(ulong *)(param_1 + 0x18d8) >> 0x10 & 0xffffffff,8,param_2);
    PutBits(*(ulong *)(param_1 + 0x18d8) >> 8 & 0xffffffff,8,param_2);
    PutBits((uint)*(undefined8 *)(param_1 + 0x18d8) & 0xff,8,param_2);
    PutBits(*(undefined4 *)(param_1 + 0x18e0),1,param_2);
  }
  PutBits(*(undefined1 *)(param_1 + 0x18e8),1,param_2);
  PutBits(*(undefined1 *)(param_1 + 0x18e9),1,param_2);
  PutBits(*(undefined1 *)(param_1 + 0x18ea),1,param_2);
  PutBits(*(undefined1 *)(param_1 + 0x18eb),1,param_2);
  return;
}

