// 功能：功能未能确认；可见对 QMapNodeBase::previousNode 的调用。
// rea decompile_all
// name: FUN_002aefa4
// address: 0x2aefa4
// body: available
// range: 0x2aefa4-0x2af0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002aefa4(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long local_18;
  undefined1 auStack_10 [8];
  ulong local_8;
  
  lVar1 = param_1 + 8;
  local_18 = param_2;
  FUN_002a403c(auStack_10,param_1 + 0x10);
  lVar5 = local_18;
  *(byte *)(local_18 + 0xb) = *(byte *)(local_18 + 0xb) | 0x80;
  FUN_002af684(lVar1);
  lVar6 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(lVar6 + 0x10);
  if ((lVar4 == 0) || (lVar5 = FUN_002af18c(lVar4,lVar5), lVar5 == 0)) {
    lVar5 = lVar6 + 8;
  }
  FUN_002af684(lVar1);
  lVar4 = *(long *)(param_1 + 8);
  if (*(long *)(lVar4 + 0x10) == 0) {
    lVar4 = lVar4 + 8;
  }
  else {
    lVar4 = *(long *)(lVar4 + 0x20);
  }
  if (lVar4 != lVar5) {
    lVar5 = QMapNodeBase::previousNode();
  }
  pvVar7 = *(void **)(lVar5 + 0x20);
  cVar2 = FUN_002aeb98(local_18,param_1);
  cVar3 = FUN_002aec7c(local_18,param_1);
  if (cVar2 == '\0' && cVar3 == '\0') {
    local_8 = (ulong)*(uint *)(local_18 + 8) & 0x7fffffff;
    FUN_002af464(param_1,&local_8,&local_18);
  }
  local_18 = 0;
  if (*(long *)(*(long *)((long)pvVar7 + 8) + 0x10) == 0) {
    local_8 = (ulong)*(uint *)(*(long *)((long)pvVar7 + 8) + 8) & 0x7fffffff;
    FUN_002af504(param_1,&local_8,(long)pvVar7 + 8);
    FUN_002af710(lVar1,lVar5);
    FUN_002ae96c(pvVar7);
    operator_delete(pvVar7);
  }
  FUN_002a4078(auStack_10);
  return;
}

