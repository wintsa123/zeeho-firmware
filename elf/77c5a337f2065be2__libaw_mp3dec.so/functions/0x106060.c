// 功能：功能未能确认；可见对 checkheader 的调用。
// rea decompile_all
// name: Read4or5byteHeadAndCheck
// address: 0x106060
// body: available
// range: 0x106060-0x1060e3 inclusive
// range: 0x1060e8-0x1060fb inclusive
// range: 0x106100-0x10612f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1060e0 to 0x102500 checkheader (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10612c to 0x102500 checkheader (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Read4or5byteHeadAndCheck(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  plVar5 = *(long **)(**(long **)(param_1 + 0x10) + 0x60);
  lVar6 = plVar5[0x20c];
  lVar7 = *plVar5;
  iVar2 = checkheader(lVar6,param_1);
  if (iVar2 != 0) {
    return 1;
  }
  lVar1 = plVar5[0x20d];
  lVar4 = plVar5[0x20c];
  *(undefined4 *)(lVar7 + 0x18) = 0;
  iVar2 = *(int *)(lVar7 + 0x30);
  if (*(int *)(lVar7 + 8) == 1) {
    plVar5[0x20c] = lVar4 + 4;
    *(int *)(plVar5 + 0x20d) = (int)lVar1 + -4;
    *(int *)(lVar7 + 0x30) = iVar2 + -4;
    uVar3 = checkheader(lVar6 + 4,param_1);
    return uVar3;
  }
  plVar5[0x20c] = lVar4 + 1;
  *(int *)(plVar5 + 0x20d) = (int)lVar1 + -1;
  *(int *)(lVar7 + 0x30) = iVar2 + -1;
  uVar3 = checkheader(lVar6 + 1,param_1);
  return uVar3;
}

