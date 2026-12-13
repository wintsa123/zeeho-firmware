// 功能：功能未能确认；可见对 xtables_option_parse 的调用。
// rea decompile_all
// name: FUN_00100ed8
// address: 0x100ed8
// body: available
// range: 0x100ed8-0x101033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54d6f9949d1342ee1dd2fbbaea318f27bf577d90adb7cf379ad951d1663b1691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100ed8(long param_1)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x18);
  xtables_option_parse();
  uVar1 = *(uint *)(*(long *)(param_1 + 0x10) + 0xc);
  if (uVar1 < 0xb) {
    uVar3 = *(ushort *)(lVar4 + 6);
    cVar2 = *(char *)(param_1 + 0x24);
    switch(uVar1) {
    case 0:
      *(ushort *)(lVar4 + 6) = uVar3 | 1;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 1;
      break;
    case 1:
      *(ushort *)(lVar4 + 6) = uVar3 | 2;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 2;
      break;
    case 2:
      *(ushort *)(lVar4 + 6) = uVar3 | 4;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 4;
      break;
    case 3:
      *(ushort *)(lVar4 + 6) = uVar3 | 8;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 8;
      break;
    case 4:
      *(ushort *)(lVar4 + 6) = uVar3 | 0x10;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 0x10;
      break;
    case 5:
      *(ushort *)(lVar4 + 6) = uVar3 | 0x20;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 0x20;
      break;
    case 6:
      *(ushort *)(lVar4 + 6) = uVar3 | 0x40;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 0x40;
      break;
    case 7:
      *(ushort *)(lVar4 + 6) = uVar3 | 0x80;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 0x80;
      break;
    case 8:
      *(ushort *)(lVar4 + 6) = uVar3 | 0x100;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 0x100;
      break;
    case 9:
      *(ushort *)(lVar4 + 6) = uVar3 | 0x200;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 0x200;
      break;
    case 10:
      *(ushort *)(lVar4 + 6) = uVar3 | 0x400;
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = *(ushort *)(lVar4 + 8) | 0x400;
    }
    *(ushort *)(lVar4 + 8) = uVar3;
  }
  return;
}

