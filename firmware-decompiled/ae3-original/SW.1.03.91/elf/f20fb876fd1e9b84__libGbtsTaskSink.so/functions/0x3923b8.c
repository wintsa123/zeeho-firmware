// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_003923b8
// address: 0x3923b8
// body: available
// range: 0x3923b8-0x3924cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3924c0 to 0x241060 CsrBtAvMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003923b8(long param_1,byte param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  void *__dest;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0xdf8);
  cVar1 = *(char *)(param_1 + (ulong)param_2 * 0x50 + 0xd89);
  if ((cVar1 == '\f') || (cVar1 == '\x02')) {
    lVar6 = param_1 + (ulong)param_2 * 0x50;
    if (*(int *)(lVar6 + 0xd60) != 0) {
      CsrSchedTimerCancel(*(int *)(lVar6 + 0xd60),0,0);
      *(undefined4 *)(lVar6 + 0xd60) = 0;
      *(undefined1 *)(lVar6 + 0xd89) = 0;
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
      *(byte *)(puVar4 + 1) = param_2;
      puVar4[9] = 0x14;
      pbVar5 = *(byte **)(lVar7 + 0x10);
      *puVar4 = 0x8015;
      puVar4[8] = 0x8000;
      *(byte *)((long)puVar4 + 3) = *pbVar5 >> 4;
      __dest = (void *)CsrPmemAlloc((long)(int)(*(ushort *)(lVar7 + 8) - 2));
      lVar6 = *(long *)(lVar7 + 0x10);
      uVar3 = *(short *)(lVar7 + 8) - 2;
      *(void **)(puVar4 + 4) = __dest;
      puVar4[2] = uVar3;
      memcpy(__dest,(void *)(lVar6 + 2),(ulong)uVar3);
      sVar2 = *(short *)(param_1 + 0xe24);
      if (sVar2 == -1) {
        sVar2 = *(short *)(param_1 + 0xe22);
      }
      CsrBtAvMessagePut(sVar2,puVar4);
      return;
    }
  }
  return;
}

