// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtHfgMainNullIdleHfgCancelConnectReqHandler
// address: 0x3bd5c0
// body: available
// range: 0x3bd5c0-0x3bd743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgMainNullIdleHfgCancelConnectReqHandler(long param_1)

{
  long lVar1;
  undefined2 uVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined2 local_12;
  undefined8 local_10;
  short *local_8;
  
  lVar5 = *(long *)(param_1 + 0x290);
  lVar1 = param_1 + 0x300;
  local_10 = 0;
  do {
    cVar3 = CsrMessageQueuePop(lVar1,&local_12,&local_8);
    if (cVar3 == '\0') goto LAB_003bd6f8;
    while (((*local_8 == 2 && (cVar3 = CsrBtBdAddrEq(lVar5 + 4,local_8 + 2), cVar3 != '\0')) &&
           (*(short *)(param_1 + 0x280) != -1))) {
      puVar4 = (undefined8 *)CsrPmemAlloc(0x40);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined2 *)puVar4 = 0x8001;
      *(undefined4 *)((long)puVar4 + 4) = 0xfffffffe;
      CsrBtBdAddrZero(puVar4 + 3);
      *(undefined4 *)(puVar4 + 4) = 0;
      uVar2 = *(undefined2 *)(param_1 + 0x280);
      *(undefined2 *)(puVar4 + 5) = 0x18;
      *(undefined2 *)((long)puVar4 + 0x24) = 0;
      *(undefined2 *)((long)puVar4 + 0x26) = 2;
      *(undefined4 *)((long)puVar4 + 0x2c) = 0;
      puVar4[6] = 0;
      *(undefined2 *)(puVar4 + 7) = 0;
      CsrBtHfgMessagePut(uVar2,puVar4);
      CsrPmemFree(local_8);
      cVar3 = CsrMessageQueuePop(lVar1,&local_12,&local_8);
      if (cVar3 == '\0') {
        cVar3 = CsrMessageQueuePop(&local_10,&local_12,&local_8);
        while (cVar3 != '\0') {
          CsrMessageQueuePush(lVar1,local_12,local_8);
LAB_003bd6f8:
          cVar3 = CsrMessageQueuePop(&local_10,&local_12,&local_8);
        }
        return;
      }
    }
    CsrMessageQueuePush(&local_10,local_12,local_8);
  } while( true );
}

