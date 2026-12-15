// 功能：功能未能确认；可见对 BtCmServiceManagerLocalQueueHandler、RfcUnregisterReqSend 的调用。
// rea decompile_all
// name: CsrBtCmRfcRegisterCfmHandler
// address: 0x40baa0
// body: available
// range: 0x40baa0-0x40bc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40bb08 to 0x2415b0 BtCmServiceManagerLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40bc14 to 0x2415b0 BtCmServiceManagerLocalQueueHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcRegisterCfmHandler(long *param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char *pcVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  
  lVar9 = *param_1;
  if (*(char *)(lVar9 + 5) == '\0') {
LAB_0040badc:
    FUN_0040b840((short)param_1[0x33],0xffffffff,0x2b,10,(short)param_1[0x3e]);
    *(undefined1 *)((long)param_1 + 0x1f2) = 0;
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
  cVar2 = *(char *)(lVar9 + 4);
  if ((*(char *)((long)param_1 + 0x1f2) != '\0') && (*(char *)((long)param_1 + 0x1f2) != cVar2)) {
    RfcUnregisterReqSend(cVar2);
    goto LAB_0040badc;
  }
  FUN_0040b840((short)param_1[0x33],cVar2,0,0xc,(short)param_1[0x3e]);
  pcVar10 = (char *)param_1[0xc9];
  uVar3 = *(undefined1 *)(lVar9 + 4);
  if (pcVar10 == (char *)0x0) {
    *(undefined1 *)(param_1 + 199) = 0x1e;
    pcVar10 = (char *)CsrPmemAlloc(0x3c);
    param_1[0xc9] = (long)pcVar10;
    bVar4 = *(byte *)(param_1 + 199);
    if (bVar4 != 0) {
      pcVar8 = pcVar10 + 1;
      do {
        pcVar8[-1] = -1;
        pcVar6 = pcVar8 + 2;
        *pcVar8 = '\0';
        pcVar8 = pcVar6;
      } while (pcVar6 != pcVar10 + (ulong)(bVar4 - 1) * 2 + 3);
      pcVar10 = (char *)param_1[0xc9];
      lVar9 = 0;
      goto LAB_0040bbec;
    }
  }
  else {
    bVar4 = *(byte *)(param_1 + 199);
    if (bVar4 == 0) {
LAB_0040bb64:
      *(byte *)(param_1 + 199) = bVar4 + 0x1e;
      pcVar10 = (char *)CsrPmemAlloc((ulong)(byte)(bVar4 + 0x1e) << 1);
      bVar5 = *(byte *)(param_1 + 199);
      if (bVar5 != 0) {
        pcVar8 = pcVar10 + 1;
        do {
          pcVar8[-1] = -1;
          pcVar6 = pcVar8 + 2;
          *pcVar8 = '\0';
          pcVar8 = pcVar6;
        } while (pcVar6 != pcVar10 + (ulong)(bVar5 - 1) * 2 + 3);
      }
      if (bVar4 != 0) {
        lVar9 = 0;
        do {
          *(undefined2 *)(pcVar10 + lVar9) = *(undefined2 *)(param_1[0xc9] + lVar9);
          lVar9 = lVar9 + 2;
        } while (lVar9 != ((ulong)(byte)(bVar4 - 1) + 1) * 2);
      }
      CsrPmemFree(param_1[0xc9]);
      param_1[0xc9] = (long)pcVar10;
      lVar9 = (ulong)bVar4 << 1;
      goto LAB_0040bbec;
    }
    uVar7 = 0;
    pcVar8 = pcVar10;
    if (*pcVar10 != -1) {
      do {
        pcVar8 = pcVar8 + 2;
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        if (uVar1 == bVar4) goto LAB_0040bb64;
      } while (*pcVar8 != -1);
      lVar9 = (uVar7 & 0xff) << 1;
      goto LAB_0040bbec;
    }
  }
  lVar9 = 0;
LAB_0040bbec:
  pcVar10[lVar9 + 1] = '\x01';
  *(undefined1 *)(param_1[0xc9] + lVar9) = uVar3;
  *(undefined1 *)((long)param_1 + 0x1f2) = 0;
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

