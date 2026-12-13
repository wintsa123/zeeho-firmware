// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00100e48
// address: 0x100e48
// body: available
// range: 0x100e48-0x100f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e20ed5caf80802a2fb7ae17a9f97d11b8e3674ed99b099dd478b3c30280a7463
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100ea0 to 0x100bc0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100e48(undefined8 param_1,long param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  
  printf(" LOG");
  bVar1 = *(byte *)(param_2 + 0x20);
  if (param_3 == 0) {
    uVar3 = 0;
    do {
      if ((uint)bVar1 == (&DAT_00111be0)[uVar3 * 4]) {
        printf(" level %s",(&PTR_s_alert_00111bd8)[(uVar3 & 0xffffffff) * 2]);
        goto LAB_00100edc;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 9);
    printf(" UNKNOWN level %u",(uint)bVar1);
LAB_00100edc:
    if ((*(byte *)(param_2 + 0x21) & 1) != 0) {
      printf(" tcp-sequence");
    }
    if ((*(byte *)(param_2 + 0x21) >> 1 & 1) != 0) {
      printf(" tcp-options");
    }
    if ((*(byte *)(param_2 + 0x21) >> 2 & 1) != 0) {
      printf(" ip-options");
    }
    if ((*(byte *)(param_2 + 0x21) >> 3 & 1) != 0) {
      printf(" uid");
    }
    if ((*(byte *)(param_2 + 0x21) >> 5 & 1) != 0) {
      printf(" macdecode");
    }
    if ((*(byte *)(param_2 + 0x21) & 0xd0) != 0) {
      printf(" unknown-flags");
    }
  }
  else {
    printf(" flags %u level %u",(uint)*(byte *)(param_2 + 0x21),(uint)bVar1);
  }
  if (*(char *)(param_2 + 0x22) == '\0') {
    return 0;
  }
  iVar2 = printf(" prefix \"%s\"",(char *)(param_2 + 0x22));
  return iVar2;
}

