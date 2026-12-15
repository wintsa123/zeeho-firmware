// 功能：功能未能确认；可见对 CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caModeChangeIndHandler
// address: 0x38b2e0
// body: available
// range: 0x38b2e0-0x38b5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caModeChangeIndHandler(long param_1)

{
  uint uVar1;
  char *pcVar2;
  ushort uVar3;
  ushort *puVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_a [2];
  ushort *local_8;
  
  piVar9 = (int *)(param_1 + 0x328);
  uVar7 = 0;
  lVar11 = *(long *)(param_1 + 0xdf8);
  iVar6 = *(int *)(lVar11 + 4);
  while (iVar6 != *piVar9) {
    uVar1 = (int)uVar7 + 1;
    uVar7 = (ulong)uVar1;
    piVar9 = piVar9 + 0xd4;
    if (uVar1 == 4) {
      if (*(char *)(lVar11 + 8) == '\x03') {
        CsrBtCml2caModeChangeReq_struct(iVar6,2,0);
        CsrBtCmPutMessageDownstream();
        iVar6 = *(int *)(lVar11 + 4);
      }
      lVar10 = 0;
      pcVar8 = (char *)(param_1 + 0xd87);
      if (iVar6 == *(int *)(param_1 + 0xd78)) goto LAB_0038b370;
      do {
        do {
          pcVar2 = pcVar8 + 0x50;
          if ((int)lVar10 != 0) {
            return;
          }
          lVar10 = 1;
          piVar9 = (int *)(pcVar8 + 0x41);
          pcVar8 = pcVar2;
        } while (*(int *)(lVar11 + 4) != *piVar9);
LAB_0038b370:
        *pcVar8 = *(int *)(lVar11 + 0xc) == 0xc0014;
        pcVar8[1] = *(char *)(lVar11 + 8);
      } while ((*(char *)(lVar11 + 8) != '\0') && (*pcVar8 == '\0'));
      lVar11 = param_1 + lVar10 * 0x50;
      if (*(char *)(lVar11 + 0xd86) != '\0') {
        *(undefined1 *)(lVar11 + 0xd86) = 0;
        while (cVar5 = CsrMessageQueuePop(param_1 + lVar10 * 0x50 + 0xd68,auStack_a,&local_8),
              puVar4 = local_8, cVar5 != '\0') {
          CsrPmemFree(*(undefined8 *)(param_1 + 0xdf8));
          uVar3 = *puVar4;
          *(ushort **)(param_1 + 0xdf8) = local_8;
          switch(uVar3) {
          case 5:
            CsrBtAvDiscoverReqHandler(param_1);
            break;
          case 6:
            CsrBtAvGetCapabilitiesReqHandler(param_1);
            break;
          case 7:
            CsrBtAvSetConfigurationReqHandler(param_1);
            break;
          case 8:
            CsrBtAvGetConfigurationReqHandler(param_1);
            break;
          case 9:
            CsrBtAvReconfigureReqHandler(param_1);
            break;
          case 10:
            CsrBtAvOpenReqHandler(param_1);
            break;
          case 0xb:
            CsrBtAvStartReqHandler(param_1);
            break;
          case 0xc:
            if (*(int *)(lVar11 + 0xd48) == 3) {
              CsrBtAvCloseReqHandler(param_1);
            }
            break;
          case 0xd:
            CsrBtAvSuspendReqHandler(param_1);
            break;
          case 0xe:
            CsrBtAvAbortReqHandler(param_1);
            break;
          case 0xf:
            CsrBtAvSecurityReqHandler(param_1);
          }
        }
      }
      return;
    }
  }
  lVar10 = param_1 + uVar7 * 0x350;
  *(undefined1 *)(lVar10 + 0x345) = *(undefined1 *)(lVar11 + 8);
  if (*(int *)(lVar11 + 0xc) == 0xc0014) {
    *(undefined1 *)(lVar10 + 0x348) = 1;
  }
  else {
    *(undefined1 *)(lVar10 + 0x348) = 0;
  }
  if (*(char *)(lVar11 + 8) != '\0') {
    if (*(char *)(lVar11 + 8) == '\x03') {
      CsrBtCml2caModeChangeReq_struct
                (*(undefined4 *)(lVar11 + 4),*(undefined1 *)(param_1 + uVar7 * 0x350 + 0x344),0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    return;
  }
  if (*(char *)(param_1 + 0xe2c) == '\0') {
    return;
  }
  param_1 = param_1 + uVar7 * 0x350;
  if (*(char *)(param_1 + 0x344) == '\0') {
    *(undefined1 *)(param_1 + 0x344) = 2;
    return;
  }
  return;
}

