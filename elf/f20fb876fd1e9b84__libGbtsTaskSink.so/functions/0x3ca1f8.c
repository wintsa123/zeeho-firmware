// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtSppAllStateSppRegisterQIDReqHandler
// address: 0x3ca1f8
// body: available
// range: 0x3ca1f8-0x3ca2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ca254 to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppAllStateSppRegisterQIDReqHandler(long param_1)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x58);
  if (*(short *)(param_1 + 4) != CSR_BT_SPP_IFACEQUEUE) {
    CsrGeneralExceptionWithInfo
              (&DAT_005e0ca0,*(undefined1 *)(param_1 + 6),0x15,"Task not SPP-manager",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/spp/code/csr_bt_spp_sef.c"
               ,0x955);
    return;
  }
  pbVar2 = *(byte **)(param_1 + 0xa8);
  if (pbVar2 == (byte *)0x0) {
    pbVar2 = (byte *)CsrPmemAlloc(0x20);
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    pbVar2[8] = 0;
    pbVar2[9] = 0;
    pbVar2[10] = 0;
    pbVar2[0xb] = 0;
    pbVar2[0xc] = 0;
    pbVar2[0xd] = 0;
    pbVar2[0xe] = 0;
    pbVar2[0xf] = 0;
    pbVar2[0x10] = 0;
    pbVar2[0x11] = 0;
    pbVar2[0x12] = 0;
    pbVar2[0x13] = 0;
    pbVar2[0x14] = 0;
    pbVar2[0x15] = 0;
    pbVar2[0x16] = 0;
    pbVar2[0x17] = 0;
    pbVar2[0x18] = 0;
    pbVar2[0x19] = 0;
    pbVar2[0x1a] = 0;
    pbVar2[0x1b] = 0;
    pbVar2[0x1c] = 0;
    pbVar2[0x1d] = 0;
    pbVar2[0x1e] = 0;
    pbVar2[0x1f] = 0;
    *(byte **)(param_1 + 0xa8) = pbVar2;
    uVar1 = (ulong)*pbVar2;
  }
  else {
    uVar1 = (ulong)*pbVar2;
    pbVar3 = pbVar2;
    if (*pbVar2 == 10) {
      do {
        pbVar2 = *(byte **)(pbVar3 + 0x18);
        if (pbVar2 == (byte *)0x0) {
          pbVar2 = (byte *)CsrPmemAlloc(0x20);
          pbVar2[0] = 0;
          pbVar2[1] = 0;
          pbVar2[2] = 0;
          pbVar2[3] = 0;
          pbVar2[4] = 0;
          pbVar2[5] = 0;
          pbVar2[6] = 0;
          pbVar2[7] = 0;
          pbVar2[8] = 0;
          pbVar2[9] = 0;
          pbVar2[10] = 0;
          pbVar2[0xb] = 0;
          pbVar2[0xc] = 0;
          pbVar2[0xd] = 0;
          pbVar2[0xe] = 0;
          pbVar2[0xf] = 0;
          pbVar2[0x10] = 0;
          pbVar2[0x11] = 0;
          pbVar2[0x12] = 0;
          pbVar2[0x13] = 0;
          pbVar2[0x14] = 0;
          pbVar2[0x15] = 0;
          pbVar2[0x16] = 0;
          pbVar2[0x17] = 0;
          pbVar2[0x18] = 0;
          pbVar2[0x19] = 0;
          pbVar2[0x1a] = 0;
          pbVar2[0x1b] = 0;
          pbVar2[0x1c] = 0;
          pbVar2[0x1d] = 0;
          pbVar2[0x1e] = 0;
          pbVar2[0x1f] = 0;
          *(byte **)(pbVar3 + 0x18) = pbVar2;
          uVar1 = (ulong)*pbVar2;
          break;
        }
        uVar1 = (ulong)*pbVar2;
        pbVar3 = pbVar2;
      } while (*pbVar2 == 10);
    }
  }
  *pbVar2 = (char)uVar1 + 1;
  *(undefined2 *)(pbVar2 + uVar1 * 2 + 2) = *(undefined2 *)(lVar4 + 2);
  *(char *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) + '\x01';
  return;
}

