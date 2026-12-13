// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtHfgResetProfile 的调用。
// rea decompile_all
// name: CsrBtHfgInit
// address: 0x3beba0
// body: available
// range: 0x3beba0-0x3bed17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgInit(undefined8 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  pvVar3 = (void *)CsrPmemAlloc(0x360);
  pvVar3 = memset(pvVar3,0,0x360);
  *param_1 = pvVar3;
  *(undefined1 *)((long)pvVar3 + 0x308) = 0xff;
  *(undefined1 *)((long)pvVar3 + 0x309) = 2;
  *(undefined1 *)((long)pvVar3 + 0x310) = 0xff;
  *(undefined1 *)((long)pvVar3 + 0x311) = 2;
  *(undefined1 *)((long)pvVar3 + 0x318) = 0xff;
  *(undefined1 *)((long)pvVar3 + 0x319) = 1;
  *(undefined1 *)((long)pvVar3 + 800) = 0xff;
  *(undefined1 *)((long)pvVar3 + 0x321) = 1;
  CsrBtHfgResetProfile();
  *(undefined1 *)((long)pvVar3 + 0x342) = 1;
  *(undefined1 *)((long)pvVar3 + 0x341) = 0xfc;
  *(undefined1 *)((long)pvVar3 + 0x340) = 0x1d;
  *(undefined1 *)((long)pvVar3 + 0x343) = 0xff;
  *(undefined1 *)((long)pvVar3 + 0x345) = 0xff;
  *(undefined1 *)((long)pvVar3 + 0x344) = 0xfd;
  iVar2 = ap_get_module();
  uVar5 = 0x74;
  if (iVar2 - 0x8701U < 4) {
    uVar5 = 100;
  }
  CsrBtScSetSecInLevel((long)pvVar3 + 0x32a,1,0,uVar5,0);
  iVar2 = ap_get_module();
  uVar5 = 100;
  if (iVar2 - 0x8701U < 4) {
    uVar5 = 0xe4;
  }
  CsrBtScSetSecOutLevel((long)pvVar3 + 0x32c,1,0,uVar5,0);
  uVar4 = CsrBtUtilSdpRfcConInit
                    (CsrBtHfgSdcSelectServiceHandler,0,CsrBtHfgRfcSdcConResultHandler,
                     CSR_BT_HFG_IFACEQUEUE);
  *(undefined8 *)((long)pvVar3 + 0x330) = uVar4;
  uVar4 = CsrBtUtilSdcInit(CsrBtHfgSdcResultHandler,CSR_BT_HFG_IFACEQUEUE);
  *(undefined8 *)((long)pvVar3 + 0x338) = uVar4;
  CsrBtSdRegisterAvailableServiceReqSend(0x111e);
  uVar1 = CsrBtMapSendingControlSignal(5,1);
  *(undefined1 *)((long)pvVar3 + 0x348) = uVar1;
  CsrBtCmRegisterReq_struct(CSR_BT_HFG_IFACEQUEUE,0,0);
  CsrBtCmPutMessageDownstream();
  *(undefined8 *)((long)pvVar3 + 0x350) = 0;
  *(undefined2 *)((long)pvVar3 + 0x358) = 0;
  return;
}

