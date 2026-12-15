// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_0028343c
// address: 0x28343c
// body: available
// range: 0x28343c-0x283653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0028343c(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined8 *local_30;
  long local_28;
  long local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_0027ed6c();
  if (*piVar2 == 0) {
    FUN_00281560();
  }
  local_18 = *param_2;
  FUN_001f36c8();
  local_10 = param_3;
  uStack_c = param_4;
  local_8 = param_5;
  FUN_00285904(piVar2 + 8);
  plVar3 = (long *)FUN_00285a34(piVar2 + 8,&local_18,0);
  lVar4 = *plVar3;
  if (*(long *)(piVar2 + 8) != lVar4) {
    lVar7 = *(long *)(piVar2 + 4);
    lVar5 = lVar4 + 0x28;
    if (lVar5 != lVar7) {
      lVar8 = *(long *)(lVar4 + 0x40);
      if (lVar8 != 0) {
        *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(lVar4 + 0x48);
      }
      if (*(long *)(lVar4 + 0x48) != 0) {
        *(long *)(*(long *)(lVar4 + 0x48) + 0x18) = lVar8;
      }
      if (lVar5 == *(long *)(piVar2 + 6)) {
        *(undefined8 *)(piVar2 + 6) = *(undefined8 *)(lVar4 + 0x40);
      }
      *(undefined8 *)(lVar4 + 0x40) = 0;
      *(long *)(lVar4 + 0x48) = lVar7;
      *(long *)(lVar7 + 0x18) = lVar5;
      *(long *)(piVar2 + 4) = lVar5;
    }
    if (*(long *)(lVar4 + 0x30) != 0) {
      FUN_00200494(param_1);
      goto LAB_00283524;
    }
  }
  plVar3 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
  (**(code **)(*plVar3 + 0x40))(&local_30,plVar3,param_2,param_3,param_4,param_5);
  FUN_001fde1c(&local_20,&local_30);
  lVar4 = local_20;
  while( true ) {
    FUN_00200770(&local_30);
    lVar5 = FUN_001f3344(&local_30);
    if (lVar4 == lVar5) break;
    lVar5 = 0;
    do {
      if (*piVar2 <= (int)lVar5) {
        local_28 = lVar4;
        FUN_002851ec(&local_20,&local_30,&local_28);
        lVar4 = local_20 + -8;
        break;
      }
      lVar7 = lVar5 * 8;
      lVar5 = lVar5 + 1;
      cVar1 = FUN_0027e89c(*(undefined8 *)(*(long *)(piVar2 + 2) + lVar7),lVar4);
    } while (cVar1 == '\0');
    lVar4 = lVar4 + 8;
  }
  pvVar6 = operator_new(8);
  FUN_00200494(pvVar6,&local_30);
  FUN_00285f00(piVar2 + 4,&local_18,pvVar6,1);
  *param_1 = local_30;
  local_30 = &QListData::shared_null;
  FUN_001fdc70(&local_30);
LAB_00283524:
  FUN_001f37ac(&local_18);
  return param_1;
}

