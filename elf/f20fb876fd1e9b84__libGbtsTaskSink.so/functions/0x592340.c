// 功能：功能未能确认；可见对 CsrBtUtilSdcInit、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtGattInitHandler
// address: 0x592340
// body: available
// range: 0x592340-0x5924cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5924c8 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattInitHandler(uint *param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  long lVar5;
  
  param_1[0x48] = 0;
  param_1[0x46] = 0;
  uVar2 = CSR_BT_GATT_IFACEQUEUE;
  *param_1 = CSR_BT_GATT_IFACEQUEUE | 0x10000;
  uVar3 = CsrBtUtilSdcInit(FUN_00591e9c,uVar2);
  *(undefined8 *)(param_1 + 0x44) = uVar3;
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *puVar4 = 0;
  *(undefined1 *)((long)param_1 + 0x126) = 1;
  *(undefined1 **)(param_1 + 4) = puVar4;
  *(undefined2 *)(param_1 + 0x47) = 0;
  CsrCmnListInit(param_1 + 8,0,&LAB_0058e200,&LAB_0058e798);
  CsrCmnListInit(param_1 + 0x1c,0,&LAB_0058e2c4,FUN_00591430);
  CsrCmnListInit(param_1 + 0x12,0,FUN_0058e4fc,FUN_0058f2c4);
  CsrCmnListInit(param_1 + 0x3a,0,0,&LAB_0058e3b0);
  CsrCmnListInit(param_1 + 0x26,0,&LAB_0058e2ac,0);
  CsrCmnListInit(param_1 + 0x30,0,0,&LAB_0058e790);
  lVar5 = CsrCmnListElementAddLast(param_1 + 8,0x58);
  *(uint *)(lVar5 + 0x14) = *param_1;
  *(undefined4 *)(lVar5 + 0x10) = 0x10000;
  lVar5 = CsrCmnListElementAddFirst(param_1 + 0x12,0x98);
  uVar1 = *param_1;
  *(ushort *)(lVar5 + 0x14) = CSR_BT_GATT_IFACEQUEUE;
  *(undefined2 *)(lVar5 + 0x16) = 1;
  *(undefined2 *)(lVar5 + 0x18) = 0xb;
  *(uint *)(lVar5 + 0x10) = uVar1;
  *(long *)(param_1 + 2) = lVar5;
  CsrBtSdRegisterAvailableServiceReqSend(0x1801);
  attlib_register_req(CSR_BT_GATT_IFACEQUEUE,0);
  CsrBtCmRegisterHandlerReq_struct(3,CSR_BT_GATT_IFACEQUEUE,0);
  CsrBtCmPutMessageDownstream();
  return;
}

