// 功能：功能未能确认；可见对 BtCmServiceManagerLocalQueueHandler、RfcRegisterReqSend 的调用。
// rea decompile_all
// name: CsrBtCmRfcRegisterReqHandler
// address: 0x40b8ac
// body: available
// range: 0x40b8ac-0x40ba4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b95c to 0x2415b0 BtCmServiceManagerLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b9c4 to 0x239640 RfcRegisterReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b9e4 to 0x2415b0 BtCmServiceManagerLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40ba0c to 0x239640 RfcRegisterReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40ba40 to 0x2415b0 BtCmServiceManagerLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcRegisterReqHandler(long *param_1)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  
  lVar9 = *param_1;
  uVar3 = *(undefined2 *)(lVar9 + 4);
  uVar4 = *(undefined2 *)(lVar9 + 2);
  *(undefined2 *)(param_1 + 0x33) = uVar4;
  *(undefined2 *)(param_1 + 0x3e) = uVar3;
  cVar1 = *(char *)(lVar9 + 6);
  if (cVar1 == '\0') {
    pcVar10 = (char *)param_1[0xc9];
    if ((pcVar10 != (char *)0x0) && (*(byte *)(param_1 + 199) != 0)) {
      lVar5 = 0;
      do {
        if ((*pcVar10 != -1) && (pcVar10[1] == '\0')) {
          pcVar10[1] = '\x01';
          FUN_0040b840((short)param_1[0x33],*(undefined1 *)(param_1[0xc9] + lVar5),0,0xc,
                       *(undefined2 *)(lVar9 + 4));
          BtCmServiceManagerLocalQueueHandler(param_1);
          return;
        }
        lVar5 = lVar5 + 2;
        pcVar10 = pcVar10 + 2;
      } while (lVar5 != ((ulong)(*(byte *)(param_1 + 199) - 1) + 1) * 2);
    }
    RfcRegisterReqSend(CSR_BT_CM_IFACEQUEUE,0,uVar3,0);
    return;
  }
  pcVar10 = (char *)param_1[0xc9];
  if (pcVar10 != (char *)0x0) {
    bVar2 = *(byte *)(param_1 + 199);
    if (bVar2 != 0) {
      uVar6 = 0;
      pcVar8 = pcVar10;
      if (*pcVar10 == cVar1) {
        uVar7 = 0;
      }
      else {
        do {
          pcVar8 = pcVar8 + 2;
          uVar6 = uVar6 + 1;
          if (uVar6 == bVar2) {
            uVar7 = (ulong)(uint)bVar2;
            goto LAB_0040b91c;
          }
        } while (*pcVar8 != cVar1);
        uVar7 = (ulong)(byte)uVar6;
      }
LAB_0040b91c:
      if ((uint)uVar7 < (uint)bVar2) {
        if (pcVar10[uVar7 * 2 + 1] == '\0') {
          FUN_0040b840(uVar4,cVar1,0,0xc);
          *(undefined1 *)(param_1[0xc9] + uVar7 * 2 + 1) = 1;
          BtCmServiceManagerLocalQueueHandler(param_1);
          return;
        }
        FUN_0040b840(uVar4,cVar1,0x19,0xc);
        BtCmServiceManagerLocalQueueHandler(param_1);
        return;
      }
    }
  }
  *(char *)((long)param_1 + 0x1f2) = cVar1;
  RfcRegisterReqSend(CSR_BT_CM_IFACEQUEUE,0,*(undefined2 *)(lVar9 + 4),*(undefined1 *)(lVar9 + 6));
  return;
}

