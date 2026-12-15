// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_001012f4
// address: 0x1012f4
// body: available
// range: 0x1012f4-0x101407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a97a2e82d228e1436f5970180b8336173c8ba333257b378d3d2ec605f066b39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1013c8 to 0x100bd0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001012f4(undefined8 param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  char *pcVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  
  lVar1 = param_2 + 0x34;
  cVar4 = *(char *)(param_2 + 0x1f);
  bVar2 = *(byte *)(param_2 + 0xb5) & 1;
  if (cVar4 == '\0') {
    bVar2 = *(byte *)(param_2 + 0xb5);
  }
  sVar5 = FUN_00101178(lVar1,*(undefined1 *)(param_2 + 0xb4));
  if (sVar5 == 0) {
    pcVar3 = "";
    if (bVar2 != 0) {
      pcVar3 = "!";
    }
    printf(" STRING match %s",pcVar3);
    FUN_001010c4(lVar1,*(undefined1 *)(param_2 + 0xb4));
  }
  else {
    pcVar3 = "";
    if (bVar2 != 0) {
      pcVar3 = "!";
    }
    printf(" STRING match %s",pcVar3);
    FUN_00101060(lVar1,*(undefined1 *)(param_2 + 0xb4));
  }
  uVar6 = printf(" ALGO name %s",(char *)(param_2 + 0x24));
  if (*(ushort *)(param_2 + 0x20) != 0) {
    uVar6 = printf(" FROM %u",(uint)*(ushort *)(param_2 + 0x20));
  }
  if (*(ushort *)(param_2 + 0x22) != 0) {
    uVar6 = printf(" TO %u",(uint)*(ushort *)(param_2 + 0x22));
  }
  if ((cVar4 == '\0') ||
     (uVar6 = (uint)*(byte *)(param_2 + 0xb5), (*(byte *)(param_2 + 0xb5) >> 1 & 1) == 0)) {
    return uVar6;
  }
  uVar6 = printf(" ICASE");
  return uVar6;
}

