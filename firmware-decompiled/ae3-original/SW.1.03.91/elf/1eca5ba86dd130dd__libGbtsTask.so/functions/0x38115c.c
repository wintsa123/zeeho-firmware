// 功能：功能未能确认；可见对 CsrUcs2ByteStrLen 的调用。
// rea decompile_all
// name: obexUtilHeaderLength
// address: 0x38115c
// body: available
// range: 0x38115c-0x381267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint obexUtilHeaderLength(long param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  
  switch(param_2) {
  case 0:
  case 1:
    uVar2 = 7;
    break;
  default:
    uVar2 = 3;
    break;
  case 7:
  case 0xf:
  case 0x14:
  case 0x19:
  case 0x1c:
    uVar2 = 5;
    break;
  case 0xb:
    sVar1 = CsrUcs2ByteStrLen(*(undefined8 *)(param_1 + 0xe8));
    if (sVar1 == 0) {
      return 3;
    }
    goto LAB_003811c0;
  case 0xd:
    uVar2 = (uint)*(ushort *)(param_1 + 0x78);
    break;
  case 0xe:
    sVar1 = CsrUcs2ByteStrLen(*(undefined8 *)(param_1 + 0xe0));
    goto joined_r0x00381210;
  case 0x10:
  case 0x11:
    uVar2 = *(ushort *)(param_1 + 0x80) + 3;
    break;
  case 0x12:
  case 0x13:
    uVar2 = *(ushort *)(param_1 + 0x76) + 3;
    break;
  case 0x15:
    uVar2 = (uint)*(ushort *)(param_1 + 0xd0);
    break;
  case 0x16:
    if (*(long *)(param_1 + 0x98) != 0) {
      return (uint)*(ushort *)(param_1 + 0x90);
    }
    goto LAB_00381260;
  case 0x17:
    if (*(long *)(param_1 + 0xc0) != 0) {
      return (uint)*(ushort *)(param_1 + 0xb8);
    }
LAB_00381260:
    uVar2 = 0;
    break;
  case 0x18:
    uVar2 = (uint)*(ushort *)(param_1 + 0xd2);
    break;
  case 0x1a:
    uVar2 = 2;
    if (*(long *)(param_1 + 0x130) == 0) {
      uVar2 = 0;
    }
    break;
  case 0x1b:
    sVar1 = CsrUcs2ByteStrLen(*(undefined8 *)(param_1 + 0x148));
joined_r0x00381210:
    uVar2 = 3;
    if (sVar1 != 0) {
LAB_003811c0:
      uVar2 = (uint)(ushort)(sVar1 + 5);
    }
    break;
  case 0x1d:
  case 0x1e:
    return 2;
  }
  return uVar2;
}

