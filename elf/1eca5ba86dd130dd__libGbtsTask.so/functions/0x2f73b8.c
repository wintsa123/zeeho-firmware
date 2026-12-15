// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: hfAppDialReqHandler
// address: 0x2f73b8
// body: available
// range: 0x2f73b8-0x2f7533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f74cc to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f7530 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void hfAppDialReqHandler(long param_1,long param_2)

{
  byte bVar1;
  size_t sVar2;
  void *__dest;
  undefined2 *puVar3;
  char *__s;
  
  *(undefined2 *)(param_1 + 0x778) = *(undefined2 *)(param_2 + 2);
  if (*(char *)(param_1 + (ulong)*(byte *)(param_1 + 0x77a) * 0x3b8 + 0x28) == '\x01') {
    if (*(char *)(param_2 + 4) != '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar3 = 0x18;
      *(undefined4 *)(puVar3 + 2) =
           *(undefined4 *)(param_1 + (ulong)*(byte *)(param_1 + 0x77a) * 0x3b8 + 0x30);
      *(undefined1 *)(puVar3 + 4) = 2;
      *(undefined8 *)(puVar3 + 8) = 0;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar3);
      return;
    }
    __s = *(char **)(param_2 + 8);
    sVar2 = strlen(__s);
    bVar1 = (byte)sVar2;
    if (bVar1 != 0) {
      __dest = (void *)CsrPmemAlloc(bVar1 + 3);
      memcpy(__dest,__s,sVar2 & 0xff);
      *(undefined1 *)((long)__dest + (sVar2 & 0xff)) = 0x3b;
      *(undefined1 *)((long)__dest + (ulong)(byte)(bVar1 + 1)) = 0xd;
      *(undefined1 *)((long)__dest + (ulong)(byte)(bVar1 + 2)) = 0;
      puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar3 = 0x18;
      *(undefined4 *)(puVar3 + 2) =
           *(undefined4 *)(param_1 + (ulong)*(byte *)(param_1 + 0x77a) * 0x3b8 + 0x30);
      *(undefined1 *)(puVar3 + 4) = 0;
      *(void **)(puVar3 + 8) = __dest;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar3);
      return;
    }
  }
  return;
}

