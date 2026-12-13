// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtAvrcpDataVendorDataInsert 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgRegisterNotificationRspSend
// address: 0x3abb40
// body: available
// range: 0x3abb40-0x3abc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3abbf4 to 0x23b1c0 CsrBtAvrcpControlDataSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3abc4c to 0x23b1c0 CsrBtAvrcpControlDataSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgRegisterNotificationRspSend
               (long param_1,byte param_2,void *param_3,undefined1 param_4,char param_5)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  if (param_5 == '\0') {
    lVar3 = (long)(int)(param_2 - 1);
    bVar1 = (&DAT_005df050)[lVar3] + 1;
    lVar2 = CsrPmemAlloc(bVar1 + 0xd);
    CsrBtAvrcpDataVendorDataInsert
              (lVar2,*(undefined1 *)(param_1 + lVar3 + 0xb4),1,param_4,0x31,(ushort)bVar1);
    *(byte *)(lVar2 + 0xd) = param_2;
    memcpy((void *)(lVar2 + 0xe),param_3,(long)(int)(bVar1 - 1));
    CsrBtAvrcpControlDataSend(param_1,bVar1 + 0xd,lVar2);
    return;
  }
  lVar2 = CsrPmemAlloc(0xe);
  CsrBtAvrcpDataVendorDataInsert
            (lVar2,*(undefined1 *)(param_1 + (int)(param_2 - 1) + 0xb4),1,param_4,0x31);
  *(undefined1 *)(lVar2 + 0xd) = 0x16;
  CsrBtAvrcpControlDataSend(param_1,0xe,lVar2);
  return;
}

