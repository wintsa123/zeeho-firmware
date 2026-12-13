// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: snd_ctl_add_enumerated_elem_set
// address: 0x1465b4
// body: available
// range: 0x1465b4-0x1466e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
snd_ctl_add_enumerated_elem_set
          (long param_1,long param_2,undefined4 param_3,undefined4 param_4,uint param_5,
          undefined8 *param_6)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  char *__ptr;
  undefined8 *puVar4;
  int iVar5;
  size_t sVar6;
  char *__dest;
  char *__src;
  
  if (((param_1 != 0 && param_2 != 0) && (*(char *)(param_2 + 0x10) != '\0')) &&
     (param_6 != (undefined8 *)0x0)) {
    *(uint *)(param_2 + 0x50) = param_5;
    *(undefined8 *)(param_2 + 0x40) = 0x2000003300000003;
    sVar6 = 0;
    *(undefined4 *)(param_2 + 0x48) = param_4;
    *(undefined4 *)(param_2 + 0x4c) = param_3;
    puVar4 = param_6;
    while( true ) {
      puVar1 = puVar4 + 1;
      iVar5 = (int)sVar6;
      if (puVar1 == param_6 + (ulong)param_5 + 1) break;
      sVar6 = strlen((char *)*puVar4);
      sVar6 = (size_t)(uint)(iVar5 + (int)sVar6 + 1);
      puVar4 = puVar1;
    }
    if (iVar5 != 0) {
      __ptr = malloc(sVar6);
      if (__ptr == (char *)0x0) {
        return 0xfffffff4;
      }
      *(int *)(param_2 + 0xa0) = iVar5;
      *(char **)(param_2 + 0x98) = __ptr;
      __dest = __ptr;
      while (param_6 + 1 != puVar1) {
        __src = (char *)*param_6;
        strcpy(__dest,__src);
        sVar6 = strlen(__src);
        __dest = __dest + sVar6 + 1;
        param_6 = param_6 + 1;
      }
      cVar2 = FUN_00145f48(param_2);
      if (cVar2 != '\0') {
        uVar3 = (**(code **)(*(long *)(param_1 + 0x18) + 0x38))(param_1,param_2);
        free(__ptr);
        return uVar3;
      }
    }
  }
  return 0xffffffea;
}

