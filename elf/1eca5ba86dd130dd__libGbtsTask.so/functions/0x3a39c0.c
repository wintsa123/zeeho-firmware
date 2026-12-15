// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtUtilSdcInit 的调用。
// rea decompile_all
// name: CsrBtAvrcpInit
// address: 0x3a39c0
// body: available
// range: 0x3a39c0-0x3a3bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a3bc8 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpInit(undefined8 *param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  __s = (void *)CsrPmemAlloc(0xe8);
  puVar2 = memset(__s,0,0xe8);
  *param_1 = puVar2;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined1 *)((long)puVar2 + 3) = 1;
  *(undefined1 *)(puVar2 + 2) = 1;
  *(undefined1 *)((long)puVar2 + 5) = 1;
  *puVar2 = 0xffff;
  *(undefined1 *)((long)puVar2 + 0x1d) = 2;
  *(undefined1 *)(puVar2 + 0xe) = 0xab;
  puVar2[0x13] = 0xeeee;
  *(undefined1 *)((long)puVar2 + 0x1b) = 0;
  uVar3 = CsrBtUtilSdcInit(CsrBtAvrcpSdpResultHandler,CSR_BT_AVRCP_IFACEQUEUE);
  *(undefined8 *)(puVar2 + 0x18) = uVar3;
  CsrCmnListInit(puVar2 + 0x5c,0,0,CsrBtAvrcpUtilConnRemoveCB);
  CsrCmnListInit(puVar2 + 0x34,0,CsrBtAvrcpTgUtilMpListAddCB,CsrBtAvrcpTgUtilMpListRemoveCB);
  *(undefined4 *)(puVar2 + 0x30) = 0;
  puVar2[0x2e] = 0x100;
  puVar2[0x52] = 0x100;
  iVar1 = ap_get_module();
  uVar4 = 0x74;
  if (iVar1 - 0x8701U < 4) {
    uVar4 = 100;
  }
  CsrBtScSetSecInLevel(puVar2 + 0x70,1,0,uVar4,0xffff8000,0xffff8002);
  iVar1 = ap_get_module();
  uVar4 = 0x74;
  if (iVar1 - 0x8701U < 4) {
    uVar4 = 100;
  }
  CsrBtScSetSecInLevel(puVar2 + 0x72,1,0,uVar4,0xffff8000,0xffff8002);
  iVar1 = ap_get_module();
  uVar4 = 100;
  if (iVar1 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  CsrBtScSetSecOutLevel(puVar2 + 0x71,1,0,uVar4,0xffff8000,0xffff8002);
  iVar1 = ap_get_module();
  uVar4 = 100;
  if (iVar1 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  CsrBtScSetSecOutLevel(puVar2 + 0x73,1,0,uVar4,0xffff8000,0xffff8002);
  CsrBtSdRegisterAvailableServiceReqSend(0x110e);
  CsrBtSdRegisterAvailableServiceReqSend(0x110c);
  CsrBtCml2caRegisterReq_struct(CSR_BT_AVRCP_IFACEQUEUE,0x17,8,0,0);
  CsrBtCmPutMessageDownstream();
  CsrBtCml2caRegisterReq_struct(CSR_BT_AVRCP_IFACEQUEUE,0,8,0,1);
  CsrBtCmPutMessageDownstream();
  CsrBtCml2caRegisterReq_struct(CSR_BT_AVRCP_IFACEQUEUE,0x1b,8,0,0);
  CsrBtCmPutMessageDownstream();
  return;
}

