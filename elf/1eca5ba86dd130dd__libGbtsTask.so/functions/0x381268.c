// 功能：功能未能确认；可见对 obexUtilHeaderLength 的调用。
// rea decompile_all
// name: FUN_00381268
// address: 0x381268
// body: available
// range: 0x381268-0x3813b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00381268(long param_1,char param_2,byte param_3)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  *(byte *)(param_1 + 0x10c) = param_3;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x4a) = 0;
  *(byte *)(param_1 + 0x10e) = param_3;
  uVar3 = (uint)param_3;
  if (uVar3 == 0) {
    *(undefined2 *)(param_1 + 0x46) = 0;
    uVar6 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x46) = 3;
    uVar6 = uVar3;
    if ((*(char *)(param_1 + 0x127) == '\x03') && (*(long *)(param_1 + 0x138) != 0)) {
      *(undefined2 *)(param_1 + 0x46) = 5;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x100);
  if (uVar6 < *(byte *)(param_1 + 0x100)) {
    do {
      lVar1 = (long)(int)uVar6;
      uVar6 = uVar6 + 1 & 0xff;
      uVar3 = obexUtilHeaderLength(param_1,*(undefined1 *)(param_1 + lVar1 + 0x101));
      if ((*(ushort *)(param_1 + 0x44) < uVar3) && (*(long *)(param_1 + 0x110) != 0)) {
        *(undefined2 *)(param_1 + 0x46) = 0;
        uVar3 = (uint)*(byte *)(param_1 + 0x10e);
        uVar5 = (uint)*(byte *)(param_1 + 0x100);
        goto LAB_00381324;
      }
      uVar3 = uVar3 + *(ushort *)(param_1 + 0x46);
      if (*(ushort *)(param_1 + 0x44) < uVar3) {
        uVar3 = (uint)*(byte *)(param_1 + 0x10e);
        uVar5 = (uint)*(byte *)(param_1 + 0x100);
        break;
      }
      uVar5 = (uint)*(byte *)(param_1 + 0x100);
      bVar2 = *(char *)(param_1 + 0x10e) + 1;
      *(short *)(param_1 + 0x46) = (short)uVar3;
      uVar3 = (uint)bVar2;
      *(byte *)(param_1 + 0x10e) = bVar2;
    } while (uVar6 < *(byte *)(param_1 + 0x100));
  }
  if ((param_2 == '\0') || (*(ushort *)(param_1 + 0x46) == 0)) {
LAB_00381324:
    uVar4 = 0x20;
    if (uVar3 != uVar5) {
      uVar4 = 0x4d;
    }
  }
  else {
    uVar4 = 0x30;
    if ((uVar5 == uVar3) &&
       (uVar4 = 0x10, (uint)*(ushort *)(param_1 + 0x44) <= *(ushort *)(param_1 + 0x46) + 0x53)) {
      uVar4 = 0x20;
    }
  }
  return uVar4;
}

