// 功能：功能未能确认；可见对 CsrBtHfgSendCodecNegMsg、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHfgConnectedCmScoConnectCfmHandler
// address: 0x3baa08
// body: available
// range: 0x3baa08-0x3bac53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3babc0 to 0x238f60 CsrBtHfgLpTimeoutHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3babd8 to 0x2446c0 CsrBtHfgSendCodecNegMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgConnectedCmScoConnectCfmHandler(long *param_1)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  
  *(undefined1 *)((long)param_1 + 0x9a) = 0;
  lVar4 = param_1[1];
  lVar5 = *param_1;
  if (*(short *)((long)param_1 + 0x82) == -1) {
    sVar3 = *(short *)(lVar4 + 0x16);
    if ((sVar3 != 0) || (*(short *)(lVar4 + 0x18) != 0xc)) {
      if ((((*(uint *)((long)param_1 + 0x34) >> 7 & 1) != 0) &&
          ((*(uint *)(lVar5 + 0x29c) >> 9 & 1) != 0)) &&
         (*(char *)((long)param_1 + 0x114) == '\x02')) {
        CsrBtHfgSendCodecNegMsg(param_1);
        return;
      }
      uVar2 = 0xffff;
      if ((*(uint *)(lVar5 + 0x2a4) >> 1 & 1) != 0) {
        puVar1 = (undefined1 *)CsrPmemAlloc(0xe);
        *puVar1 = *(undefined1 *)(lVar4 + 8);
        puVar1[1] = *(undefined1 *)(lVar4 + 9);
        puVar1[2] = *(undefined1 *)(lVar4 + 10);
        uVar2 = *(undefined2 *)(lVar4 + 0xc);
        *(undefined2 *)(puVar1 + 6) = *(undefined2 *)(lVar4 + 0xe);
        *(undefined2 *)(puVar1 + 4) = uVar2;
        puVar1[8] = *(undefined1 *)(lVar4 + 0x10);
        uVar2 = *(undefined2 *)(lVar4 + 0x16);
        *(undefined2 *)(puVar1 + 0xc) = *(undefined2 *)(lVar4 + 0x18);
        *(undefined2 *)(puVar1 + 10) = uVar2;
        CsrBtHfgSendScoHfgStatusAudioInd(param_1,puVar1);
        uVar2 = *(undefined2 *)((long)param_1 + 0x82);
        sVar3 = *(short *)(lVar4 + 0x16);
      }
      CsrBtHfgSendHfgExtendedAudioInd
                (param_1,uVar2,(char)param_1[0x13],*(undefined1 *)(lVar4 + 8),
                 *(undefined1 *)(lVar4 + 10),*(undefined2 *)(lVar4 + 0xc),
                 *(undefined2 *)(lVar4 + 0xe),*(undefined1 *)(lVar4 + 0x10),
                 *(undefined1 *)(lVar4 + 9),sVar3,*(undefined2 *)(lVar4 + 0x18));
      *(undefined1 *)((long)param_1 + 0xe4) = 0;
      return;
    }
    *(undefined2 *)((long)param_1 + 0x82) = *(undefined2 *)(lVar4 + 0x12);
    *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(lVar4 + 0x14);
    CsrBtHfgSendHfgExtendedAudioInd();
    if ((*(uint *)(lVar5 + 0x2a4) >> 1 & 1) != 0) {
      puVar1 = (undefined1 *)CsrPmemAlloc(0xe);
      *puVar1 = *(undefined1 *)(lVar4 + 8);
      puVar1[1] = *(undefined1 *)(lVar4 + 9);
      puVar1[2] = *(undefined1 *)(lVar4 + 10);
      uVar2 = *(undefined2 *)(lVar4 + 0xc);
      *(undefined2 *)(puVar1 + 6) = *(undefined2 *)(lVar4 + 0xe);
      *(undefined2 *)(puVar1 + 4) = uVar2;
      puVar1[8] = *(undefined1 *)(lVar4 + 0x10);
      uVar2 = *(undefined2 *)(lVar4 + 0x16);
      *(undefined2 *)(puVar1 + 0xc) = *(undefined2 *)(lVar4 + 0x18);
      *(undefined2 *)(puVar1 + 10) = uVar2;
      CsrBtHfgSendScoHfgStatusAudioInd(param_1,puVar1);
    }
    if (*(char *)((long)param_1 + 0xe4) != '\0') {
      if (*(char *)((long)param_1 + 0xe6) == '\0') {
        *(undefined1 *)((long)param_1 + 0xe4) = 0;
      }
      else {
        CsrBtCmScoDisconnectReq_struct(CSR_BT_HFG_IFACEQUEUE,*(undefined4 *)((long)param_1 + 0x24));
        CsrBtCmPutMessageDownstream();
      }
    }
    if (((*(uint *)(lVar5 + 0x2a4) >> 5 & 1) != 0) &&
       (CsrBtHfgLpStop(param_1), (char)param_1[0x1f] != '\0')) {
      *(undefined1 *)((long)param_1 + 0xf9) = 0;
      CsrBtHfgLpTimeoutHandler(param_1);
      return;
    }
  }
  return;
}

