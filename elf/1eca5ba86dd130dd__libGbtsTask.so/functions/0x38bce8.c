// 功能：功能未能确认；可见对 CsrPmemAlloc、ap_get_module 的调用。
// rea decompile_all
// name: CsrBtAvInit
// address: 0x38bce8
// body: available
// range: 0x38bce8-0x38be4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvInit(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  pvVar2 = (void *)CsrPmemAlloc(0xe38);
  pvVar2 = memset(pvVar2,0,0xe38);
  *param_1 = pvVar2;
  *(undefined2 *)((long)pvVar2 + 0xe22) = 0xffff;
  *(undefined2 *)((long)pvVar2 + 0xe24) = 0xffff;
  iVar1 = ap_get_module();
  uVar4 = 0x74;
  if (iVar1 - 0x8701U < 4) {
    uVar4 = 100;
  }
  CsrBtScSetSecInLevel((long)pvVar2 + 0xe1e,1,0,uVar4,0xffff8000,0xffff8001);
  iVar1 = ap_get_module();
  uVar4 = 100;
  if (iVar1 - 0x8701U < 4) {
    uVar4 = 0xe4;
  }
  CsrBtScSetSecOutLevel((long)pvVar2 + 0xe20,1,0,uVar4,0xffff8000,0xffff8001);
  *(undefined1 *)((long)pvVar2 + 0x33e) = 0xff;
  *(undefined2 *)((long)pvVar2 + 0xe2a) = 0x32;
  *(undefined4 *)((long)pvVar2 + 0x324) = 0xffffffff;
  *(undefined1 *)((long)pvVar2 + 0xe2c) = 1;
  *(undefined1 *)((long)pvVar2 + 0x68e) = 0xff;
  *(undefined4 *)((long)pvVar2 + 0x674) = 0xffffffff;
  *(undefined4 *)((long)pvVar2 + 0x9c4) = 0xffffffff;
  *(undefined4 *)((long)pvVar2 + 0xd14) = 0xffffffff;
  *(undefined2 *)((long)pvVar2 + 0xd80) = 0xffff;
  *(undefined4 *)((long)pvVar2 + 0xd78) = 0xff;
  *(undefined2 *)((long)pvVar2 + 0xd7e) = 0x102;
  *(undefined2 *)((long)pvVar2 + 0xdd0) = 0xffff;
  *(undefined4 *)((long)pvVar2 + 0xdc8) = 0xff;
  *(undefined2 *)((long)pvVar2 + 0xdce) = 0x102;
  *(undefined1 *)((long)pvVar2 + 0x9de) = 0xff;
  *(undefined1 *)((long)pvVar2 + 0xd2e) = 0xff;
  CsrBtSdRegisterAvailableServiceReqSend(0x110b);
  CsrBtSdRegisterAvailableServiceReqSend(0x110a);
  CsrBtCml2caRegisterReq_struct(CSR_BT_AV_IFACEQUEUE,0x19,1,0,0);
  CsrBtCmPutMessageDownstream();
  uVar3 = CsrBtUtilSdcInit(CsrBtAvSdcResultHandler,CSR_BT_AV_IFACEQUEUE);
  *(undefined8 *)((long)pvVar2 + 0xe00) = uVar3;
  *(undefined2 *)((long)pvVar2 + 0xe26) = 0x103;
  return;
}

