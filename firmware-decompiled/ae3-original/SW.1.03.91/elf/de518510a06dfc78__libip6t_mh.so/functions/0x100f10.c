// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00100f10
// address: 0x100f10
// body: available
// range: 0x100f10-0x100ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60fd4585953b4f8e5401124475a693da5e62737caf7729e62a0a74f02142e796
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100fc0 to 0x100ca0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00100f10(undefined8 param_1,long param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  
  printf(" mh");
  cVar2 = *(char *)(param_2 + 0x21);
  bVar3 = *(byte *)(param_2 + 0x22);
  cVar4 = *(char *)(param_2 + 0x20);
  uVar6 = (ulong)(bVar3 & 1);
  pcVar1 = "!";
  if ((bVar3 & 1) == 0) {
    pcVar1 = "";
  }
  if ((cVar2 != -1 || cVar4 != '\0') || ((bVar3 & 1) != 0)) {
    putchar(0x20);
    if (cVar4 == cVar2) {
      printf("%s",pcVar1);
      cVar2 = cVar4;
    }
    else {
      printf("%s",pcVar1);
      FUN_00100eb0(cVar4,param_3);
      putchar(0x3a);
    }
    uVar6 = FUN_00100eb0(cVar2,param_3);
  }
  if ((*(byte *)(param_2 + 0x22) & 0xfe) == 0) {
    return uVar6;
  }
  uVar5 = printf(" Unknown invflags: 0x%X",*(byte *)(param_2 + 0x22) & 0xfffffffe);
  return (ulong)uVar5;
}

