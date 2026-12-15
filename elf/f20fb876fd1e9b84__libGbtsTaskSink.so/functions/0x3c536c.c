// 功能：功能未能确认；可见对 CsrBtHfgEmptySaveQueue、CsrBtHfgRingStop 的调用。
// rea decompile_all
// name: CsrBtHfgInitializeConnInstance
// address: 0x3c536c
// body: available
// range: 0x3c536c-0x3c5597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgInitializeConnInstance(long param_1,byte param_2)

{
  void *__s;
  long lVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined1 auStack_a [2];
  long local_8;
  
  uVar6 = (ulong)param_2;
  __s = (void *)(param_1 + uVar6 * 0x140);
  CsrBtHfgEmptySaveQueue(__s);
  CsrBtHfgRingStop(__s);
  CsrBtHfgLpStop(__s);
  if (*(int *)((long)__s + 0x104) != 0) {
    CsrSchedTimerCancel(*(int *)((long)__s + 0x104),auStack_a,&local_8);
    *(undefined4 *)((long)__s + 0x104) = 0;
  }
  lVar1 = param_1 + uVar6 * 0x140;
  iVar2 = *(int *)(lVar1 + 0xdc);
  if (iVar2 != 0) {
    CsrSchedTimerCancel(iVar2,auStack_a,&local_8);
    *(undefined4 *)(lVar1 + 0xdc) = 0;
  }
  lVar1 = param_1 + uVar6 * 0x140;
  CsrPmemFree(*(undefined8 *)(lVar1 + 0xd0));
  if (*(long *)(lVar1 + 200) != 0) {
    while (cVar3 = CsrMessageQueuePop(lVar1 + 200,auStack_a,&local_8), cVar3 != '\0') {
      CsrPmemFree(*(undefined8 *)(local_8 + 0x10));
      CsrPmemFree(local_8);
    }
  }
  lVar1 = param_1 + uVar6 * 0x140;
  iVar2 = *(int *)(lVar1 + 0x108);
  if (iVar2 != 0) {
    CsrSchedTimerCancel(iVar2,auStack_a,&local_8);
    *(undefined4 *)(lVar1 + 0x108) = 0;
  }
  lVar1 = param_1 + uVar6 * 0x140 + 0x118;
  if (*(long *)(param_1 + uVar6 * 0x140 + 0x118) != 0) {
    CsrCmnListDeinit(lVar1);
  }
  CsrCmnListInit(lVar1,0,0,0);
  memset(__s,0,0x140);
  lVar1 = param_1 + uVar6 * 0x140;
  *(long *)(param_1 + uVar6 * 0x140) = param_1;
  *(undefined4 *)(lVar1 + 0x14) = 5;
  *(undefined4 *)(lVar1 + 0x18) = 5;
  *(undefined2 *)(lVar1 + 0x82) = 0xffff;
  *(byte *)(lVar1 + 0x12) = param_2;
  *(undefined1 *)(lVar1 + 0x28) = 0xff;
  *(undefined1 *)(lVar1 + 0xc0) = 1;
  *(undefined1 *)(lVar1 + 0xf8) = 0xab;
  *(undefined1 *)(lVar1 + 0x84) = 1;
  *(undefined4 *)(lVar1 + 0x88) = 8000;
  *(undefined4 *)(lVar1 + 0x8c) = 8000;
  *(undefined2 *)(lVar1 + 0x90) = 0xc;
  uVar4 = ap_get_module();
  switch(uVar4) {
  case 0x8007:
  case 0x8008:
  case 0x800d:
  case 0x800e:
  case 0x800f:
  case 0x8010:
    uVar5 = 0x8060;
    break;
  default:
    uVar5 = 0x60;
  }
  param_1 = param_1 + uVar6 * 0x140;
  *(undefined2 *)(param_1 + 0x92) = uVar5;
  *(undefined2 *)(param_1 + 0x94) = 0x2bf;
  *(undefined1 *)(param_1 + 0x96) = 2;
  CsrBtHfgInitializeIndicators(__s);
  return;
}

