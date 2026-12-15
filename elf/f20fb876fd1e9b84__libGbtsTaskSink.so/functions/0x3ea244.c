// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrMblkDestroy 的调用。
// rea decompile_all
// name: CsrBtCmBnepExtendedDataIndHandler
// address: 0x3ea244
// body: available
// range: 0x3ea244-0x3ea303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ea280 to 0x236540 CsrMblkDestroy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3ea300 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepExtendedDataIndHandler(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  lVar8 = *param_1;
  sVar5 = CsrMblkGetLength(*(undefined8 *)(lVar8 + 0x18));
  if (sVar5 == 0) {
    CsrMblkDestroy(*(undefined8 *)(lVar8 + 0x18));
    return;
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(0x20);
  uVar7 = CsrPmemAlloc(sVar5);
  uVar1 = *(undefined4 *)(lVar8 + 0xc);
  uVar3 = *(undefined2 *)(lVar8 + 2);
  uVar4 = *(undefined2 *)(lVar8 + 4);
  uVar2 = *(undefined4 *)(lVar8 + 8);
  *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(lVar8 + 6);
  *(undefined4 *)(puVar6 + 6) = uVar1;
  uVar1 = *(undefined4 *)(lVar8 + 0xe);
  *(undefined8 *)(puVar6 + 0xc) = uVar7;
  puVar6[1] = uVar3;
  *puVar6 = 0x8303;
  puVar6[2] = uVar4;
  *(undefined4 *)(puVar6 + 4) = uVar2;
  *(undefined4 *)(puVar6 + 7) = uVar1;
  puVar6[9] = sVar5;
  CsrMblkReadHead(lVar8 + 0x18,uVar7,sVar5);
  CsrSchedMessagePut(*(undefined2 *)((long)param_1 + 0x862),0x104,puVar6);
  return;
}

