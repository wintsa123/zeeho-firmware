// 功能：功能未能确认；可见对 ecLog、pthread_attr_init 的调用。
// rea decompile_all
// name: FUN_002b83f4
// address: 0x2b83f4
// body: available
// range: 0x2b83f4-0x2b83f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002b83f4(void *param_1,long param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  sched_param asStack_48 [2];
  pthread_attr_t pStack_40;
  
  uVar2 = (**(code **)((long)param_1 + 0x38))();
  ecLog(1,2,&DAT_003e7610,"[%s]startSelect begin",uVar2);
  if (param_2 == 0 || param_3 == 0) {
    uVar2 = (**(code **)((long)param_1 + 0x38))();
    ecLog(1,4,"ERROR","[%s]startSelect: invalid parameters, listener=%p, selectMode=%d",uVar2,
          param_2,param_3);
    return 0xfffffffe;
  }
  *(undefined4 *)((long)param_1 + 0x74) = param_4;
  *(int *)((long)param_1 + 0x7c) = param_3;
  *(undefined1 *)((long)param_1 + 0x88) = 1;
  *(long *)((long)param_1 + 0x90) = param_2;
  pthread_attr_init(&pStack_40);
  asStack_48[0].__sched_priority = 0x1e;
  pthread_attr_setschedparam(&pStack_40,asStack_48);
  iVar1 = pthread_create((pthread_t *)((long)param_1 + 0x80),&pStack_40,FUN_002b7874 + 4,param_1);
  pthread_attr_destroy(&pStack_40);
  if (iVar1 == 0) {
    uVar2 = (**(code **)((long)param_1 + 0x38))();
    ecLog(1,2,&DAT_003e7610,"[%s]startSelect end",uVar2);
    uVar3 = 0;
  }
  else {
    uVar2 = (**(code **)((long)param_1 + 0x38))();
    uVar3 = 0xfffffffd;
    ecLog(1,4,"ERROR","[%s]startSelect: failed to create select thread",uVar2);
    *(undefined4 *)((long)param_1 + 0x7c) = 0;
    *(undefined1 *)((long)param_1 + 0x88) = 0;
    *(undefined8 *)((long)param_1 + 0x90) = 0;
  }
  return uVar3;
}

