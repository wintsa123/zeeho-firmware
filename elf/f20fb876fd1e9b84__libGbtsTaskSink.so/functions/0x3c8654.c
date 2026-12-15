// 功能：功能未能确认；可见对 CsrBtCmScoCancelReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtSppConnectedStateSppAudioReqHandler
// address: 0x3c8654
// body: available
// range: 0x3c8654-0x3c881f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppConnectedStateSppAudioReqHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_c [2];
  undefined2 local_a;
  undefined8 local_8;
  
  iVar3 = *(int *)(param_1 + 8);
  lVar9 = *(long *)(param_1 + 0x58);
  if (iVar3 != 2) {
    if (iVar3 != 3) {
      if (iVar3 == 0) goto LAB_003c86ec;
      *(undefined1 *)(param_1 + 0xc) = 1;
      FUN_003c7a04(param_1,0,0,0,0,0,0,0,*(undefined1 *)(lVar9 + 0x10),2,0xe);
    }
    return;
  }
  CsrBtCmScoCancelReq_struct(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x28));
  CsrBtCmPutMessageDownstream();
LAB_003c86ec:
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 8) = 1;
  if (*(long *)(lVar9 + 8) == 0) {
    CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a);
    uVar5 = local_8;
    uVar6 = ap_get_module();
    switch(uVar6) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
    case 0x8010:
      uVar7 = 0x8060;
      break;
    default:
      uVar7 = 0x60;
    }
    CsrBtCmCommonScoConnectBuild(uVar5,auStack_c,0x2bf,8000,8000,0xc,uVar7,2);
  }
  else {
    uVar8 = 0;
    CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,*(undefined1 *)(lVar9 + 3));
    if (*(char *)(lVar9 + 3) != '\0') {
      do {
        lVar4 = uVar8 * 0x14;
        lVar2 = *(long *)(lVar9 + 8) + lVar4;
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
        CsrBtCmCommonScoConnectBuild
                  (local_8,auStack_c,*(undefined2 *)(*(long *)(lVar9 + 8) + lVar4),
                   *(undefined4 *)(lVar2 + 4),*(undefined4 *)(lVar2 + 8),
                   *(undefined2 *)(lVar2 + 0xc),*(undefined2 *)(lVar2 + 0xe),
                   *(undefined1 *)(lVar2 + 0x10));
      } while (uVar1 < *(byte *)(lVar9 + 3));
    }
    CsrPmemFree(*(undefined8 *)(lVar9 + 8));
  }
  CsrBtCmScoConnectReq_struct
            (CSR_BT_SPP_IFACEQUEUE,*(undefined1 *)(lVar9 + 0x10),*(undefined1 *)(lVar9 + 0x11),
             local_8,local_a,*(undefined4 *)(param_1 + 0x28));
  CsrBtCmPutMessageDownstream();
  return;
}

