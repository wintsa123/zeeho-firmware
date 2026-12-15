// 功能：功能未能确认；检查函数指针 DAT_002495d8 是否为空。
// rea decompile_all
// name: FUN_0017694c
// address: 0x17694c
// body: available
// range: 0x17694c-0x17694f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0017694c(void *param_1,size_t param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auStack_20 [32];
  
  uVar4 = FUN_00176638(param_3,auStack_20);
  __realloc_hook = DAT_002495d8;
  __malloc_hook = DAT_002495c8;
  __free_hook = (code *)DAT_002495d0;
  if (DAT_002495d8 == (code *)0x0) {
    pvVar5 = realloc(param_1,param_2);
  }
  else {
    pvVar5 = (void *)(*DAT_002495d8)(param_1,param_2,param_3);
  }
  __free_hook = FUN_00176c28;
  __malloc_hook = FUN_00176b28;
  __realloc_hook = FUN_00176950;
  FUN_001766a8(param_3,uVar4);
  if (pvVar5 == (void *)0x0) {
    if (param_2 == 0) {
      fprintf(DAT_002495b0,"- %p\n",param_1);
    }
    else {
      fprintf(DAT_002495b0,"! %p %#lx\n",param_1,param_2);
    }
  }
  else if (param_1 == (void *)0x0) {
    fprintf(DAT_002495b0,"+ %p %#lx\n",pvVar5,param_2);
  }
  else {
    fprintf(DAT_002495b0,"< %p\n",param_1);
    FUN_001766a8(param_3,uVar4);
    fprintf(DAT_002495b0,"> %p %#lx\n",pvVar5,param_2);
  }
  do {
    iVar3 = DAT_002495b8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2495b8,0x10);
    if (bVar2) {
      DAT_002495b8 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    auVar6._8_4_ = iVar3;
    auVar6._0_8_ = pvVar5;
    auVar6._12_4_ = 0;
    return auVar6;
  }
  CallSupervisor(0);
  auVar7._8_8_ = 0x81;
  auVar7._0_8_ = pvVar5;
  return auVar7;
}

