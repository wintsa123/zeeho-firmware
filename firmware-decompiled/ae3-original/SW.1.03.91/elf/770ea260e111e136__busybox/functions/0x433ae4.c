// 功能：功能未能确认；可见对 strchrnul、strlen 的调用。
// rea decompile_all
// name: FUN_00433ae4
// address: 0x433ae4
// body: available
// range: 0x433ae4-0x433bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00433ae4(void *param_1,char *param_2,uint param_3)

{
  size_t __n;
  char *__s;
  char *pcVar1;
  void *__dest;
  void *pvVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  size_t __n_00;
  
  __s = (char *)FUN_0047b570();
  pcVar1 = strchrnul(__s,0x3d);
  __n = (long)pcVar1 - (long)param_1;
  if (__n == 0 || __s != pcVar1) {
    FUN_00433874("%.*s: bad variable name",__n,param_1);
  }
  if (param_2 == (char *)0x0) {
    param_3 = param_3 | 0x20;
    __n_00 = 0;
  }
  else {
    __n_00 = strlen(param_2);
  }
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  __dest = (void *)FUN_00408b4c(__n + 2 + __n_00);
  pvVar2 = memcpy(__dest,param_1,__n);
  puVar4 = (undefined1 *)((long)pvVar2 + __n);
  if (param_2 != (char *)0x0) {
    *(undefined1 *)((long)pvVar2 + __n) = 0x3d;
    pvVar2 = memcpy(puVar4 + 1,param_2,__n_00);
    puVar4 = (undefined1 *)((long)pvVar2 + __n_00);
  }
  *puVar4 = 0;
  uVar3 = FUN_00433908(__dest,param_3 | 0x100);
  FUN_00432ef4();
  return uVar3;
}

