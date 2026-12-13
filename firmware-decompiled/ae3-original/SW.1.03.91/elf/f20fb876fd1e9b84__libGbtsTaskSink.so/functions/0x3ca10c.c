// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtSppAllStateSppGetInstancesQIDReqHandler
// address: 0x3ca10c
// body: available
// range: 0x3ca10c-0x3ca1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ca164 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3ca1ac to 0x243130 CsrBtSppMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppAllStateSppGetInstancesQIDReqHandler(long param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  
  if (*(short *)(param_1 + 4) != CSR_BT_SPP_IFACEQUEUE) {
    CsrGeneralExceptionWithInfo
              (&DAT_005e0ca0,*(undefined1 *)(param_1 + 6),0x14,"Task not SPP-manager",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/spp/code/csr_bt_spp_sef.c"
               ,0x920);
    return;
  }
  lVar6 = *(long *)(param_1 + 0x58);
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x8012;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 0xa4);
  if (*(byte *)(param_1 + 0xa4) == 0) {
    *(undefined8 *)(puVar2 + 4) = 0;
  }
  else {
    lVar3 = CsrPmemAlloc((ulong)*(byte *)(param_1 + 0xa4) << 1);
    pbVar4 = *(byte **)(param_1 + 0xa8);
    *(long *)(puVar2 + 4) = lVar3;
    if (pbVar4 != (byte *)0x0) {
      uVar5 = 0;
      while( true ) {
        memcpy((void *)(lVar3 + uVar5 * 2),pbVar4 + 2,(ulong)*pbVar4 << 1);
        bVar1 = *pbVar4;
        pbVar4 = *(byte **)(pbVar4 + 0x18);
        uVar5 = (ulong)((int)uVar5 + (uint)bVar1);
        if (pbVar4 == (byte *)0x0) break;
        lVar3 = *(long *)(puVar2 + 4);
      }
    }
  }
  CsrBtSppMessagePut(*(undefined2 *)(lVar6 + 2),puVar2);
  return;
}

