// 功能：功能未能确认；可见对 zip_error_set、zip_error_init 的调用。
// rea decompile_all
// name: FUN_0010c4c4
// address: 0x10c4c4
// body: available
// range: 0x10c4c4-0x10c5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010c4c4(long param_1,long param_2,int param_3,char param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  
  if (param_2 == 0) {
    zip_error_set(param_1 + 0x10,0x12,0);
  }
  else {
    puVar2 = (undefined8 *)FUN_0010c100(param_3,param_4);
    if (puVar2 == (undefined8 *)0x0) {
      uVar4 = 0x10;
    }
    else {
      __ptr = malloc(0x2040);
      if (__ptr != (void *)0x0) {
        zip_error_init();
        pcVar5 = (code *)*puVar2;
        *(undefined1 *)((long)__ptr + 0x10) = 0;
        *(undefined1 *)((long)__ptr + 0x11) = 0;
        *(bool *)((long)__ptr + 0x12) = param_4 != '\0' && param_3 + 2U < 2;
        iVar1 = param_3;
        if (param_3 + 2U < 2) {
          iVar1 = 8;
        }
        *(undefined1 *)((long)__ptr + 0x13) = 0;
        *(char *)((long)__ptr + 0x14) = param_4;
        *(int *)((long)__ptr + 0x18) = param_3;
        *(undefined8 **)((long)__ptr + 0x2030) = puVar2;
        lVar3 = (*pcVar5)(iVar1,param_5,__ptr);
        *(long *)((long)__ptr + 0x2038) = lVar3;
        if (lVar3 != 0) {
          lVar3 = FUN_0010d5d8(param_1,param_2,FUN_0010c17c,__ptr);
          if (lVar3 == 0) {
            FUN_0010c13c(__ptr);
            return 0;
          }
          return lVar3;
        }
        zip_error_fini(__ptr);
        free(__ptr);
      }
      uVar4 = 0xe;
    }
    zip_error_set(param_1 + 0x10,uVar4,0);
  }
  return 0;
}

