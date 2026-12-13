// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedTaskQueueGet 的调用。
// rea decompile_all
// name: CsrBtSppInit
// address: 0x3c186c
// body: available
// range: 0x3c186c-0x3c19e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c19cc to 0x2422d0 CsrBtSppMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppInit(undefined8 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  void *__s;
  undefined2 *puVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  undefined8 *puVar7;
  
  __s = (void *)CsrPmemAlloc(0xf8);
  puVar4 = memset(__s,0,0xf8);
  *param_1 = puVar4;
  uVar1 = CsrSchedTaskQueueGet();
  *(undefined4 *)(puVar4 + 0x14) = 0xffffffff;
  puVar4[2] = uVar1;
  iVar2 = ap_get_module();
  uVar3 = 0x74;
  if (iVar2 - 0x8701U < 4) {
    uVar3 = 100;
  }
  CsrBtScSetSecInLevel(puVar4 + 0x62,0,0,uVar3,0,1);
  CsrBtScSetSecOutLevel(puVar4 + 99,0,0,0,0,1);
  *puVar4 = 0xffff;
  puVar4[1] = 0xffff;
  uVar5 = CsrBtUtilSdpRfcConInit
                    (CsrBtSppSdcSelectServiceHandler,0,CsrBtSppRfcSdcConResultHandler,puVar4[2]);
  *(undefined8 *)(puVar4 + 100) = uVar5;
  *(undefined1 *)(puVar4 + 0x6e) = 0;
  *(undefined1 *)((long)puVar4 + 0xdb) = 0x8c;
  puVar4[0x78] = 0xffff;
  uVar5 = CsrAmInitReq_struct(puVar4[2]);
  CsrSchedMessagePut(CSR_AM_IFACEQUEUE,0x60c,uVar5);
  *(code **)(puVar4 + 0x74) = CsrSppAmInitCfm;
  if (puVar4[2] == CSR_BT_SPP_IFACEQUEUE) {
    puVar7 = (undefined8 *)CsrPmemAlloc(0x20);
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(undefined8 **)(puVar4 + 0x54) = puVar7;
  }
  else {
    *(undefined8 *)(puVar4 + 0x54) = 0;
  }
  CsrBtSdRegisterAvailableServiceReqSend(0x1101);
  CsrBtCmRegisterReq_struct(puVar4[2],0,0);
  CsrBtCmPutMessageDownstream();
  puVar6 = (undefined2 *)CsrPmemAlloc(4);
  puVar6[1] = puVar4[2];
  *puVar6 = 0x15;
  CsrBtSppMessagePut(CSR_BT_SPP_IFACEQUEUE,puVar6);
  return;
}

