// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00470600
// address: 0x470600
// body: available
// range: 0x470600-0x4706ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00470600(void *param_1,void *param_2,undefined8 param_3)

{
  int iVar1;
  ulong *puVar2;
  void *pvVar3;
  int iVar4;
  void *__dest;
  void *pvVar5;
  ulong uVar6;
  
  puVar2 = DAT_004be038;
  if (param_2 < param_1) {
    __dest = param_2;
    pvVar5 = param_1;
  }
  else {
    __dest = param_1;
    pvVar5 = param_2;
  }
  pvVar5 = (void *)((long)pvVar5 + 1);
  iVar4 = (int)param_3;
  iVar1 = ((int)param_2 - (int)param_1) + 1;
  uVar6 = DAT_004be038[1];
  if (iVar4 == 2) {
    param_3 = 3;
  }
  else if (iVar4 == 3) {
    param_3 = 5;
  }
  else if (iVar4 != 1) goto LAB_00470654;
  FUN_00470458(param_1,iVar1,param_3);
LAB_00470654:
  iVar4 = *(int *)((long)puVar2 + 0x2c);
  *(int *)((long)puVar2 + 0x2c) = iVar4 + -1;
  if (((((void *)*puVar2 <= pvVar5) && (pvVar3 = (void *)puVar2[1], pvVar5 <= pvVar3)) &&
      ((void *)*puVar2 <= __dest)) && (__dest < pvVar3)) {
    *(int *)((long)puVar2 + 0x2c) = iVar4;
    if (pvVar5 < pvVar3) {
      memmove(__dest,pvVar5,(long)((int)uVar6 - (int)pvVar5));
    }
    pvVar5 = (void *)(puVar2[1] - (long)iVar1);
    puVar2[1] = (ulong)pvVar5;
    if (pvVar5 <= __dest) {
      __dest = (void *)((long)pvVar5 - 1);
    }
    pvVar3 = (void *)*puVar2;
    if (pvVar5 <= pvVar3) {
      puVar2[1] = (ulong)pvVar3;
      __dest = pvVar3;
    }
  }
  return __dest;
}

