// 功能：功能未能确认；可见对 CsrPmemAlloc、strlen 的调用。
// rea decompile_all
// name: FUN_003ae714
// address: 0x3ae714
// body: available
// range: 0x3ae714-0x3ae89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ae854 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3ae888 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ae714(undefined2 *param_1,uint param_2,undefined1 param_3,undefined1 param_4)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  size_t sVar10;
  void *__dest;
  uint uVar11;
  ulong __n;
  uint uVar12;
  char *__src;
  
  lVar1 = *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x120;
  if (*(long *)(lVar1 + 0x28) == 0) {
    return;
  }
  puVar9 = (undefined2 *)CsrPmemAlloc(0x20);
  *(undefined1 *)((long)puVar9 + 9) = param_3;
  *puVar9 = 0x800e;
  uVar2 = *(undefined4 *)(lVar1 + 0xc);
  *(char *)(puVar9 + 4) = (char)param_2;
  *(undefined1 *)(puVar9 + 0xc) = param_4;
  *(undefined4 *)(puVar9 + 2) = uVar2;
  __src = *(char **)(lVar1 + 0x28) + -1;
  sVar10 = strlen(*(char **)(lVar1 + 0x28));
  uVar7 = (uint)sVar10;
  if (uVar7 == 0) {
LAB_003ae874:
    CsrPmemFree(puVar9);
    return;
  }
  __n = 0;
  if (param_2 == 0) {
LAB_003ae810:
    __dest = (void *)CsrPmemAlloc((int)__n + 1);
    *(void **)(puVar9 + 8) = __dest;
    memcpy(__dest,__src,__n);
    *(undefined1 *)(*(long *)(puVar9 + 8) + __n) = 0;
    CsrSchedMessagePut(*param_1,0x10e,puVar9);
    return;
  }
  uVar12 = 0;
  uVar8 = 0;
LAB_003ae7a4:
  __src = __src + __n + 1;
  uVar12 = uVar12 + 1 & 0xffff;
  bVar5 = false;
  __n = 0;
  do {
    bVar6 = false;
    uVar11 = (uint)__n;
    while( true ) {
      if ((uVar7 <= uVar8) || (bVar6)) {
        if (uVar7 <= uVar8) goto LAB_003ae874;
        if (uVar12 == param_2) goto LAB_003ae810;
        goto LAB_003ae7a4;
      }
      uVar8 = uVar8 + 1;
      if (!bVar5) break;
      bVar4 = (byte)(uVar11 + 1);
      __n = (ulong)bVar4;
      bVar5 = true;
      uVar11 = uVar11 + 1 & 0xff;
      bVar6 = __src[bVar4] == '\"';
    }
    cVar3 = *__src;
    __src = __src + 1;
    if (cVar3 == '\"') {
      bVar5 = true;
    }
  } while( true );
}

