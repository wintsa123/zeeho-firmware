// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00101600
// address: 0x101600
// body: available
// range: 0x101600-0x101743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fdceda80e468801b8a99c5ea382633f2ca3cf1eb84b0a3731436039fe0cd0726
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101714 to 0x100dc0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00101600(undefined8 param_1,long param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  
  printf(" tcp");
  FUN_00101380(&DAT_00101c96,*(undefined2 *)(param_2 + 0x20),*(undefined2 *)(param_2 + 0x22),
               *(byte *)(param_2 + 0x2b) & 1,param_3);
  FUN_00101380(&DAT_00101c9a,*(undefined2 *)(param_2 + 0x24),*(undefined2 *)(param_2 + 0x26),
               *(byte *)(param_2 + 0x2b) & 2,param_3);
  if (*(byte *)(param_2 + 0x28) != 0 || (*(byte *)(param_2 + 0x2b) & 8) != 0) {
    pcVar1 = "!";
    if ((*(byte *)(param_2 + 0x2b) & 8) == 0) {
      pcVar1 = "";
    }
    printf(" option=%s%u",pcVar1,(uint)*(byte *)(param_2 + 0x28));
  }
  bVar2 = *(byte *)(param_2 + 0x2b);
  bVar3 = *(byte *)(param_2 + 0x29);
  uVar6 = (ulong)(bVar2 & 4);
  if (bVar3 != 0 || (bVar2 & 4) != 0) {
    bVar4 = *(byte *)(param_2 + 0x2a);
    pcVar1 = "!";
    if ((bVar2 & 4) == 0) {
      pcVar1 = "";
    }
    printf(" flags:%s",pcVar1);
    if (param_3 == 0) {
      FUN_0010111c(bVar3);
      putchar(0x2f);
      uVar6 = FUN_0010111c(bVar4);
    }
    else {
      uVar5 = printf("0x%02X/0x%02X",(uint)bVar3,(uint)bVar4);
      uVar6 = (ulong)uVar5;
    }
  }
  if ((*(byte *)(param_2 + 0x2b) & 0xf0) == 0) {
    return uVar6;
  }
  uVar5 = printf(" Unknown invflags: 0x%X",*(byte *)(param_2 + 0x2b) & 0xfffffff0);
  return (ulong)uVar5;
}

