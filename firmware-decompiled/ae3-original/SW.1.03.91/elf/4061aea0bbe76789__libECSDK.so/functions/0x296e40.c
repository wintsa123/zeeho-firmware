// 功能：功能未能确认；可见对 DNSTypeName、debugf_ 的调用。
// rea decompile_all
// name: FUN_00296e40
// address: 0x296e40
// body: available
// range: 0x296e40-0x296f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x296f80 to 0x1e7960 debugf_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00296e40(undefined8 param_1,long param_2,long param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  short sVar3;
  long lVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long lVar6;
  undefined8 uVar7;
  
  if (param_4 == 0) {
    return;
  }
  sVar3 = *(short *)(param_3 + 2);
  lVar6 = *(long *)(param_2 + 0x308);
  if (sVar3 == 1) {
    *(undefined4 *)(*(long *)(lVar6 + 0xc48) + 0x108) = 4;
    *(undefined4 *)(*(long *)(lVar6 + 0xc48) + 0x10c) =
         *(undefined4 *)(*(long *)(param_3 + 0x28) + 4);
  }
  else {
    if (sVar3 != 0x1c) {
      uVar7 = *(undefined8 *)(param_3 + 0x20);
      uVar5 = DNSTypeName(sVar3);
      debugf_("FoundServiceInfo: answer %##s type %d (%s) unexpected",uVar7,sVar3,uVar5);
      return;
    }
    *(undefined4 *)(*(long *)(lVar6 + 0xc48) + 0x108) = 6;
    lVar4 = *(long *)(lVar6 + 0xc48);
    uVar5 = *(undefined8 *)(*(long *)(param_3 + 0x28) + 0xc);
    *(undefined8 *)(lVar4 + 0x10c) = *(undefined8 *)(*(long *)(param_3 + 0x28) + 4);
    *(undefined8 *)(lVar4 + 0x114) = uVar5;
  }
  *(undefined1 *)(lVar6 + 0xc42) = 1;
  *(undefined8 *)(*(long *)(lVar6 + 0xc48) + 0x100) = *(undefined8 *)(param_3 + 0x18);
  verbosedebugf_("FoundServiceInfo v%ld: %##s GotTXT=%d",
                 *(undefined4 *)(*(long *)(lVar6 + 0xc48) + 0x108),*(long *)(lVar6 + 0xc48),
                 *(undefined1 *)(lVar6 + 0xc41));
  UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0xc50);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) || (*(char *)(lVar6 + 0xc41) == '\0')) {
    return;
  }
  uVar1 = *(int *)(lVar6 + 0xc44) + 1;
  *(uint *)(lVar6 + 0xc44) = uVar1;
  if (99 < uVar1) {
    pcVar2 = "**** WARNING **** have given %lu answers for %##s (AAAA) %.16a";
    if (*(short *)(param_3 + 2) == 1) {
      pcVar2 = "**** WARNING **** have given %lu answers for %##s (A) %.4a";
    }
    debugf_(pcVar2,uVar1,lVar6 + 0x1d0,*(long *)(param_3 + 0x28) + 4);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0xc50);
  }
                    /* WARNING: Could not recover jumptable at 0x00296f2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,lVar6);
  return;
}

