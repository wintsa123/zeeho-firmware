// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// rea decompile_all
// name: FUN_00408348
// address: 0x408348
// body: available
// range: 0x408348-0x4085bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408348(long param_1,short param_2,undefined8 param_3,undefined8 param_4,byte param_5,
                 undefined1 param_6,undefined8 param_7,undefined8 param_8,short param_9,
                 undefined1 param_10,undefined1 param_11,undefined1 param_12)

{
  char cVar1;
  short *psVar2;
  void *__s;
  short *psVar3;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;
  undefined8 local_8;
  
  local_8 = param_3;
  if (*(short **)(param_1 + 0x170) == (short *)0x0) {
    psVar2 = (short *)CsrPmemAlloc(0x50);
    *(short **)(param_1 + 0x170) = psVar2;
  }
  else {
    psVar3 = *(short **)(param_1 + 0x170);
    while( true ) {
      if ((*psVar3 == param_2) && (cVar1 = CsrBtBdAddrEq(psVar3 + 2,&local_8), cVar1 != '\0')) {
        CsrPmemFree(param_4);
        CsrPmemFree(param_7);
        CsrPmemFree(param_8);
        *(undefined4 *)(param_1 + 0x18c) = 0;
        CsrBtCmSdcCloseIndMsgSend(param_2,*(undefined1 *)(param_1 + 400),param_3,1,0xc);
        BtCmServiceManagerLocalQueueHandler(param_1);
        return;
      }
      if (*(short **)(psVar3 + 0x20) == (short *)0x0) break;
      psVar3 = *(short **)(psVar3 + 0x20);
    }
    psVar2 = (short *)CsrPmemAlloc(0x50);
    *(short **)(psVar3 + 0x20) = psVar2;
  }
  __s = (void *)CsrPmemAlloc((ulong)param_5 << 3);
  psVar2[0x1c] = (ushort)param_5;
  *(void **)(psVar2 + 0x18) = __s;
  memset(__s,0,(ulong)param_5 << 3);
  *(undefined1 *)(psVar2 + 0x1e) = param_10;
  *(undefined8 *)(psVar2 + 2) = local_8;
  psVar2[0x14] = param_9;
  *(undefined1 *)((long)psVar2 + 0x3d) = param_11;
  *(undefined1 *)(psVar2 + 0x1d) = param_6;
  *(undefined1 *)(psVar2 + 0x1f) = param_12;
  *(undefined8 *)(psVar2 + 8) = param_4;
  *(undefined8 *)(psVar2 + 0xc) = param_7;
  psVar2[0x20] = 0;
  psVar2[0x21] = 0;
  psVar2[0x22] = 0;
  psVar2[0x23] = 0;
  *(undefined1 *)((long)psVar2 + 0x3b) = 0;
  *(undefined8 *)(psVar2 + 0x10) = param_8;
  *psVar2 = param_2;
  *(short **)(param_1 + 0x178) = psVar2;
  *(byte *)(param_1 + 0x188) = param_5 - 1;
  *(undefined2 *)(param_1 + 0x180) = 0;
  cVar1 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,param_3);
  *(undefined1 *)(param_1 + 0x187) = 0;
  *(undefined1 *)(param_1 + 0x192) = 0;
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x18c) = 0x28;
    *(undefined1 *)(param_1 + 0x191) = 0;
    CsrBtCmDmModeChangeReqMsgSend(3,0,0,param_3);
    return;
  }
  local_a = 0;
  local_b = 0;
  local_c = 0;
  cVar1 = isCacheParamsKnown(param_1,param_3,&local_a,&local_c);
  if (cVar1 == '\0') {
    CsrBtCmSdcStartHandler(param_1,param_3);
    return;
  }
  *(undefined4 *)(param_1 + 0x18c) = 0x28;
  CsrBtCmDmWriteCacheParamsReqSend(3,param_3,local_a,local_c,local_b);
  return;
}

