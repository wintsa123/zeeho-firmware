// 功能：功能未能确认；可见对 xtables_option_parse 的调用。
// rea decompile_all
// name: FUN_00100d04
// address: 0x100d04
// body: available
// range: 0x100d04-0x100ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54d6f9949d1342ee1dd2fbbaea318f27bf577d90adb7cf379ad951d1663b1691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100d04(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x18);
  xtables_option_parse();
  uVar2 = *(uint *)(*(long *)(param_1 + 0x10) + 0xc);
  if (uVar2 < 0xe) {
    uVar4 = *(ushort *)(lVar5 + 0x68);
    cVar3 = *(char *)(param_1 + 0x24);
    switch(uVar2) {
    case 0:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 1;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 1;
      break;
    case 1:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 2;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 2;
      break;
    case 2:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 4;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 4;
      break;
    case 3:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 8;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 8;
      break;
    case 4:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x10;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x10;
      break;
    case 5:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x20;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x20;
      break;
    case 6:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x40;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x40;
      break;
    case 7:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x80;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x80;
      break;
    case 8:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x100;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x100;
      break;
    case 9:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x200;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x200;
      break;
    case 10:
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x400;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x400;
      break;
    case 0xb:
      uVar1 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(lVar5 + 0x10) = uVar1;
      uVar1 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar5 + 0x40) = uVar1;
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x800;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x800;
      break;
    case 0xc:
      uVar1 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(lVar5 + 0x20) = uVar1;
      uVar1 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar5 + 0x48) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar5 + 0x50) = uVar1;
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x1000;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x1000;
      break;
    case 0xd:
      uVar1 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(lVar5 + 0x30) = uVar1;
      uVar1 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar5 + 0x58) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar5 + 0x60) = uVar1;
      *(ushort *)(lVar5 + 0x68) = uVar4 | 0x2000;
      if (cVar3 == '\0') {
        return;
      }
      uVar4 = *(ushort *)(lVar5 + 0x6a) | 0x2000;
    }
    *(ushort *)(lVar5 + 0x6a) = uVar4;
  }
  return;
}

