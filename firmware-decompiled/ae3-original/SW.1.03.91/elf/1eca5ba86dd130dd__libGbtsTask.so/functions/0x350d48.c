// 功能：处理 ScSspPassPrims。
// rea decompile_all
// name: handleScSspPassPrims
// address: 0x350d48
// body: available
// range: 0x350d48-0x350e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x350e1c to 0x2401c0 handleScAcceptPairing (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void handleScSspPassPrims(long param_1)

{
  byte bVar1;
  long lVar2;
  char *__src;
  undefined2 *puVar3;
  
  puVar3 = *(undefined2 **)(param_1 + 0x88);
  *(undefined2 *)(param_1 + 0x84) = *puVar3;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 0x11) = 0;
  if (*(char *)(param_1 + 4) == '\0') {
    FUN_00350074();
  }
  switch(*puVar3) {
  case 0x800b:
  case 0x800e:
    lVar2 = *(long *)(param_1 + 0x88);
    break;
  case 0x800c:
  case 0x800d:
    lVar2 = *(long *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(lVar2 + 0x20);
    break;
  default:
    goto switchD_00350db4_default;
  }
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar2 + 8);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(lVar2 + 4);
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(lVar2 + 0x18);
  __src = *(char **)(lVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(lVar2 + 0x1c);
  CsrUtf8StrNCpy((char *)(param_1 + 0xaa),__src,0x33);
  CsrUtf8StrTruncate((char *)(param_1 + 0xaa),0x32);
  bVar1 = defGlobalPinLen;
  if ((*(char *)(param_1 + 8) != '\0') || (defGlobalPinLen == 0)) {
    *(undefined1 *)(param_1 + 4) = 0xb;
    handleScAcceptPairing(param_1);
    return;
  }
  *(byte *)(param_1 + 8) = defGlobalPinLen;
  memcpy((undefined8 *)(param_1 + 9),defGlobalPin,(ulong)bVar1);
  *(undefined1 *)(param_1 + 0x81) = 1;
  (*(code *)(&acceptPairingFunc)[(int)(*(ushort *)(param_1 + 0x84) - 0x8000)])(param_1);
  *(undefined1 *)(param_1 + 4) = 10;
switchD_00350db4_default:
  return;
}

