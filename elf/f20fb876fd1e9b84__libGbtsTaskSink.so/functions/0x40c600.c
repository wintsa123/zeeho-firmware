// 功能：功能未能确认；可见对 CsrBtCmStoreDownstreamEScoParms、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmDmSyncConnectCompleteRfcHandler
// address: 0x40c600
// body: available
// range: 0x40c600-0x40c71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c6b8 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40c718 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmSyncConnectCompleteRfcHandler(undefined2 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  CsrBtCmStoreDownstreamEScoParms
            (param_1 + 0x8c,1,*(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),
             *(undefined1 *)(param_2 + 0x16),*(undefined2 *)(param_2 + 0x18),
             *(undefined2 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 0x1c),
             *(undefined1 *)(param_2 + 8));
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 4);
  *puVar2 = 0x8007;
  *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(param_1 + 0x96);
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_2 + 0x1c);
    *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_2 + 0x14);
    puVar2[6] = *(undefined2 *)(param_2 + 0x18);
    *(undefined1 *)((long)puVar2 + 9) = *(undefined1 *)(param_2 + 0x15);
    puVar2[7] = *(undefined2 *)(param_2 + 0x1a);
    *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_2 + 0x16);
    puVar2[0xc] = 0xc;
    uVar1 = *(undefined2 *)(param_2 + 6);
    puVar2[9] = uVar1;
    puVar2[0xb] = 0;
    param_1[0x8d] = uVar1;
    CsrSchedMessagePut(*param_1,0x104);
    return;
  }
  *(undefined1 *)(puVar2 + 8) = 0;
  *(undefined1 *)(puVar2 + 4) = 0;
  *(undefined1 *)((long)puVar2 + 9) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  puVar2[9] = 0xffff;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[0xb] = (ushort)*(byte *)(param_2 + 8);
  puVar2[0xc] = 0;
  param_1[0x8d] = 0xffff;
  CsrSchedMessagePut(*param_1,0x104);
  return;
}

