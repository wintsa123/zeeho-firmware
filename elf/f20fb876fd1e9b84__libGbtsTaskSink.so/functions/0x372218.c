// 功能：功能未能确认；可见对 CsrPmemAlloc、ap_get_module 的调用。
// rea decompile_all
// name: CsrBtHidhInit
// address: 0x372218
// body: available
// range: 0x372218-0x37230f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37230c to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhInit(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  pvVar2 = (void *)CsrPmemAlloc(0x560);
  pvVar2 = memset(pvVar2,0,0x560);
  *param_1 = pvVar2;
  iVar1 = ap_get_module();
  uVar6 = 0x74;
  if (iVar1 - 0x8701U < 4) {
    uVar6 = 100;
  }
  CsrBtScSetSecInLevel((long)pvVar2 + 0x556,1,0x60,uVar6,0,7);
  iVar1 = ap_get_module();
  uVar6 = 100;
  if (iVar1 - 0x8701U < 4) {
    uVar6 = 0xe4;
  }
  CsrBtScSetSecOutLevel((long)pvVar2 + 0x558,1,0x60,uVar6,0,7);
  puVar3 = (undefined4 *)((long)pvVar2 + 0x40);
  puVar5 = (undefined4 *)((long)pvVar2 + 0x548);
  do {
    *(undefined2 *)puVar5 = 0xffff;
    puVar4 = puVar3 + 0x2e;
    *puVar3 = 0x10;
    puVar3 = puVar4;
    puVar5 = (undefined4 *)((long)puVar5 + 2);
  } while (puVar4 != (undefined4 *)((long)pvVar2 + 0x548));
  CsrBtSdRegisterAvailableServiceReqSend(0x1124);
  CsrBtCml2caRegisterReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x11,1,0,0);
  CsrBtCmPutMessageDownstream();
  return;
}

