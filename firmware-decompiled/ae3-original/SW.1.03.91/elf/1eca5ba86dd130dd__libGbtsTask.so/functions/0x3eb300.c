// 功能：功能未能确认；可见对 CsrBtBdAddrEq、returnAclConnectionElement 的调用。
// rea decompile_all
// name: CsrBtCmDmHciReadRemoteFeaturesCompleteHandler
// address: 0x3eb300
// body: available
// range: 0x3eb300-0x3eb46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciReadRemoteFeaturesCompleteHandler(long *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  char cVar5;
  undefined2 *puVar6;
  long lVar7;
  ushort uVar8;
  undefined2 uVar9;
  long local_8;
  
  lVar7 = *param_1;
  if ((*(char *)((long)param_1 + 0x17) == '\0') ||
     (cVar5 = CsrBtBdAddrEq((long)param_1 + 0xc4,lVar7 + 8), cVar5 == '\0')) {
    return;
  }
  sVar3 = *(short *)((long)param_1 + 0x14);
  if (CSR_BT_CM_IFACEQUEUE == sVar3) {
    cVar5 = *(char *)(lVar7 + 4);
    if (cVar5 == '\0') {
      returnAclConnectionElement(param_1,*(undefined8 *)(lVar7 + 8),&local_8);
      if (local_8 != 0) {
        *(undefined1 *)(local_8 + 0x73) = 1;
        *(undefined8 *)(local_8 + 10) = *(undefined8 *)(lVar7 + 0x10);
      }
      cVar5 = *(char *)(lVar7 + 4);
    }
  }
  else {
    if (*(byte *)(lVar7 + 4) == 0) {
      uVar9 = 0xc;
      uVar8 = 0;
    }
    else {
      *(undefined8 *)(lVar7 + 0x10) = 0;
      uVar8 = (ushort)*(byte *)(lVar7 + 4);
      uVar9 = 0;
      sVar3 = *(short *)((long)param_1 + 0x14);
    }
    uVar1 = *(undefined4 *)(lVar7 + 8);
    uVar2 = *(undefined1 *)(lVar7 + 0xc);
    uVar4 = *(undefined2 *)(lVar7 + 0xe);
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
    *(undefined4 *)(puVar6 + 6) = uVar1;
    *(undefined1 *)(puVar6 + 8) = uVar2;
    puVar6[9] = uVar4;
    *(undefined1 *)(puVar6 + 1) = 0;
    *(undefined1 *)((long)puVar6 + 3) = 0;
    puVar6[10] = uVar8;
    puVar6[0xb] = uVar9;
    *puVar6 = 0x8600;
    *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(lVar7 + 0x10);
    CsrSchedMessagePut(sVar3,0x104,puVar6);
    cVar5 = *(char *)(lVar7 + 4);
  }
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateReadRemoteFeatureEvents,0x100,cVar5,lVar7,0);
  CsrBtCmDmLocalQueueHandler();
  return;
}

