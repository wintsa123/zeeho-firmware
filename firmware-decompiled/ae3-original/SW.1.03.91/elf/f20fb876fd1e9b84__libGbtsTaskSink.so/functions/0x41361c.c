// 功能：功能未能确认；可见对 CsrBtBslConvEtherBig2Native、CsrBtBdAddrFromEtherAddr 的调用。
// rea decompile_all
// name: CsrBtBslXStateBslDataReqHandler
// address: 0x41361c
// body: available
// range: 0x41361c-0x41380b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslXStateBslDataReqHandler(long param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined2 *puVar7;
  long lVar8;
  undefined8 local_8;
  
  puVar7 = *(undefined2 **)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  uVar5 = CsrBtBslConvEtherBig2Native(puVar7 + 3);
  puVar7[3] = (short)uVar5;
  puVar7[4] = (short)((ulong)uVar5 >> 0x10);
  puVar7[5] = (short)((ulong)uVar5 >> 0x20);
  uVar5 = CsrBtBslConvEtherBig2Native(puVar7 + 6);
  puVar7[6] = (short)uVar5;
  puVar7[7] = (short)((ulong)uVar5 >> 0x10);
  puVar7[8] = (short)((ulong)uVar5 >> 0x20);
  *puVar7 = 0x20d;
  if (puVar7[1] == 1) {
    local_8 = CsrBtBdAddrFromEtherAddr(puVar7 + 3);
    uVar4 = CsrBtBslFindBdAddrIndex(param_1,&local_8);
    uVar4 = uVar4 & 0xff;
    if (uVar4 == 0xff) {
      cVar2 = CsrBtBdAddrEq(&local_8,param_1 + 0xac);
      if ((cVar2 == '\0') && (*(short *)(param_1 + 0xfe) == 4)) {
        uVar6 = 0;
        lVar8 = param_1;
        do {
          cVar2 = CsrBtBdAddrEqZero(lVar8);
          uVar4 = (int)uVar6 + 1;
          if (cVar2 == '\0') goto LAB_004136a0;
          uVar6 = (ulong)(byte)uVar4;
          lVar8 = lVar8 + 0x14;
        } while ((uVar4 & 0xff) != 8);
      }
      goto LAB_00413700;
    }
    uVar6 = (ulong)(int)uVar4;
    puVar7[1] = *(undefined2 *)(param_1 + (long)(int)uVar4 * 0x14 + 0xc);
    lVar8 = param_1 + uVar6 * 0x14;
    cVar2 = *(char *)(lVar8 + 0x12);
  }
  else {
    bVar1 = CsrBtBslFindIdIndex(param_1);
    uVar6 = (ulong)bVar1;
    if (bVar1 == 0xff) goto LAB_00413700;
LAB_004136a0:
    puVar7[1] = *(undefined2 *)(param_1 + (long)(int)uVar6 * 0x14 + 0xc);
    lVar8 = param_1 + uVar6 * 0x14;
    cVar2 = *(char *)(lVar8 + 0x12);
  }
  if ((cVar2 != '\0') && (*(char *)(lVar8 + 0x13) != '\0')) {
    *(undefined1 *)(lVar8 + 0x13) = 0;
    CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(lVar8 + 0xc),0);
    CsrBtCmPutMessageDownstream();
  }
  lVar8 = param_1 + uVar6 * 0x14;
  if (*(int *)(lVar8 + 8) != 0) {
    CsrSchedTimerCancel(*(int *)(lVar8 + 8),0,0);
    *(undefined4 *)(lVar8 + 8) = 0;
  }
  uVar3 = CsrSchedTimerSet(3000000,FUN_004124b4,*(undefined2 *)(lVar8 + 0xc),param_1);
  *(undefined4 *)(lVar8 + 8) = uVar3;
LAB_00413700:
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar7);
  return;
}

