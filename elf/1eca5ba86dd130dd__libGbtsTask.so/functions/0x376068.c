// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedTaskQueueGet 的调用。
// rea decompile_all
// name: CsrBtMapcInit
// address: 0x376068
// body: available
// range: 0x376068-0x3761f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3761b0 to 0x23a9d0 CsrBtMapcMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcInit(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  
  puVar2 = (undefined8 *)CsrPmemAlloc(200);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  *param_1 = puVar2;
  uVar3 = CsrSchedTaskQueueGet();
  *(short *)(puVar2 + 1) = (short)uVar3;
  uVar3 = ObexUtilInitEx(uVar3,puVar2,1,0,0);
  puVar2[7] = uVar3;
  iVar1 = ap_get_module();
  uVar6 = 0x74;
  if (iVar1 - 0x8701U < 4) {
    uVar6 = 100;
  }
  CsrBtScSetSecInLevel((long)puVar2 + 0x2e,1,0xe0,uVar6,0);
  iVar1 = ap_get_module();
  uVar6 = 100;
  if (iVar1 - 0x8701U < 4) {
    uVar6 = 0xe4;
  }
  CsrBtScSetSecOutLevel(puVar2 + 6,1,0xe0,uVar6,0);
  CsrBtSdRegisterAvailableServiceReqSend(0x1132);
  CsrBtSdRegisterAvailableServiceReqSend(0x1134);
  *(undefined2 *)((long)puVar2 + 0xc) = 0;
  if (*(short *)(puVar2 + 1) == CSR_BT_MAPC_IFACEQUEUE) {
    puVar5 = (undefined8 *)CsrPmemAlloc(0x10);
    *puVar5 = 0;
    puVar5[1] = 0;
    *puVar2 = puVar5;
    CsrBtCmRegisterReq_struct(CSR_BT_MAPC_IFACEQUEUE,0xff,0);
    CsrBtCmPutMessageDownstream();
    CsrBtCml2caRegisterReq_struct(CSR_BT_MAPC_IFACEQUEUE,0,8,0,0xff);
    CsrBtCmPutMessageDownstream();
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(4);
  puVar4[1] = *(undefined2 *)(puVar2 + 1);
  *puVar4 = 0x17;
  CsrBtMapcMessagePut(CSR_BT_MAPC_IFACEQUEUE,puVar4);
  return;
}

