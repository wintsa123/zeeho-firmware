// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_0032133c
// address: 0x32133c
// body: available
// range: 0x32133c-0x321487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x321390 to 0x320ff4 FUN_00320ff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032133c(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  uVar2 = FUN_00327b70();
  switch(uVar2) {
  case 0x43:
    pcVar3 = "CDATA";
    uVar4 = 0x2f;
    break;
  default:
    return 0;
  case 0x45:
    cVar1 = FUN_00320ff4(param_1,"ENTITY",0x20,1);
    if (cVar1 != '\0') {
      return 1;
    }
    pcVar3 = "ENTITIES";
    uVar4 = 0x33;
    break;
  case 0x49:
    cVar1 = FUN_00320ff4(param_1,&DAT_004269ff,0x30,1);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_00320ff4(param_1,"IDREF",0x31,1);
    if (cVar1 != '\0') {
      return 1;
    }
    pcVar3 = "IDREFS";
    uVar4 = 0x32;
    break;
  case 0x4e:
    cVar1 = FUN_00320ff4(param_1,"NOTATION",0x21,1);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_00320ff4(param_1,"NMTOKEN",0x34,1);
    if (cVar1 != '\0') {
      return 1;
    }
    pcVar3 = "NMTOKENS";
    uVar4 = 0x35;
  }
  uVar4 = FUN_00320ff4(param_1,pcVar3,uVar4,1);
  return uVar4;
}

