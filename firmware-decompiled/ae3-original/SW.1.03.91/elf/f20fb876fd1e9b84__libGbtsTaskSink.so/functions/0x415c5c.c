// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: FUN_00415c5c
// address: 0x415c5c
// body: available
// range: 0x415c5c-0x415cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415cfc to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415c5c(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  if ((((*(byte *)(param_1 + 0x15) & 0x60) == 0) && (DAT_00726428 != 0x1115)) &&
     (DAT_00726462 == 0x1115)) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar1 = *(ushort *)(param_1 + 0x1c);
    uVar2 = *(ushort *)(param_1 + 0x1e);
    uVar3 = *(undefined2 *)(param_1 + 0x1a);
    *puVar4 = 0x80b;
    puVar4[5] = uVar3;
    *(uint *)(puVar4 + 2) = (uVar1 & 0xff) << 0x10 | (uint)uVar2;
    *(char *)(puVar4 + 4) = (char)(uVar1 >> 8);
    *(undefined1 *)(puVar4 + 6) = 0;
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
    return;
  }
  return;
}

