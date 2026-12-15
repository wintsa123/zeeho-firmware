// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00101034
// address: 0x101034
// body: available
// range: 0x101034-0x10116f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f450770c330d8cf8efaca465866a686e748cc0b8a6537a2040543fc5a2f22eb5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101150 to 0x100ae0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00101034(undefined8 param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if ((*(byte *)(param_2 + 0x30) & 1) != 0) {
    pcVar1 = " !";
    if ((*(byte *)(param_2 + 0x31) & 1) == 0) {
      pcVar1 = "";
    }
    printf("%s --rt-type %u",pcVar1,*(uint *)(param_2 + 0x20));
  }
  if ((*(int *)(param_2 + 0x24) != 0) || (*(int *)(param_2 + 0x28) != -1)) {
    pcVar1 = " !";
    if ((*(byte *)(param_2 + 0x31) & 2) == 0) {
      pcVar1 = "";
    }
    printf("%s --rt-segsleft ",pcVar1);
    uVar2 = *(uint *)(param_2 + 0x24);
    if (uVar2 == *(uint *)(param_2 + 0x28)) {
      printf("%u",uVar2);
    }
    else {
      printf("%u:%u",uVar2,*(uint *)(param_2 + 0x28));
    }
  }
  if ((*(byte *)(param_2 + 0x30) >> 2 & 1) != 0) {
    pcVar1 = " !";
    if ((*(byte *)(param_2 + 0x31) & 4) == 0) {
      pcVar1 = "";
    }
    printf("%s --rt-len %u",pcVar1,*(uint *)(param_2 + 0x2c));
  }
  if ((*(byte *)(param_2 + 0x30) >> 3 & 1) != 0) {
    printf(" --rt-0-res");
  }
  if ((*(byte *)(param_2 + 0x30) >> 4 & 1) != 0) {
    printf(" --rt-0-addrs");
  }
  FUN_00100fa8(*(undefined1 *)(param_2 + 0x134),param_2 + 0x34);
  if ((*(byte *)(param_2 + 0x30) >> 5 & 1) == 0) {
    return (uint)*(byte *)(param_2 + 0x30);
  }
  uVar2 = printf(" --rt-0-not-strict");
  return uVar2;
}

