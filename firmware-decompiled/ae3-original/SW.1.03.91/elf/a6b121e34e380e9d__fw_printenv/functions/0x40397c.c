// 功能：功能未能确认；可见对 fwrite、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040397c
// address: 0x40397c
// body: available
// range: 0x40397c-0x40397f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040397c(int param_1,undefined8 *param_2,undefined **param_3)

{
  long lVar1;
  undefined **ppuVar2;
  FILE *__stream;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  size_t __n;
  void *__ptr;
  int *piVar6;
  undefined8 *puVar7;
  size_t sVar8;
  char *pcVar9;
  void *__ptr_00;
  
  ppuVar2 = &PTR_s__etc_fw_env_config_004177a0;
  if (param_3 != (undefined **)0x0) {
    ppuVar2 = param_3;
  }
  if (param_1 < 1) {
    fwrite("## Error: variable name missing\n",1,0x20,stderr);
    piVar6 = __errno_location();
    *piVar6 = 0x16;
  }
  else {
    iVar3 = FUN_00403030(ppuVar2);
    if (iVar3 == 0) {
      uVar5 = *param_2;
      iVar3 = FUN_00404940(uVar5,param_2 + 1,param_1 + -1);
      if (iVar3 < 0) {
        if (DAT_00417860 != (void *)0x0) {
          free(DAT_00417860);
        }
        DAT_00417860 = (void *)0x0;
      }
      else {
        if (param_1 + -1 == 0) {
          __ptr = (void *)0x0;
LAB_00403af0:
          FUN_00402c80(uVar5,__ptr);
          free(__ptr);
          uVar4 = FUN_00402c10(ppuVar2);
          if (DAT_00417860 != (void *)0x0) {
            free(DAT_00417860);
          }
          DAT_00417860 = (void *)0x0;
          return uVar4;
        }
        pcVar9 = (char *)param_2[1];
        __n = strlen(pcVar9);
        puVar7 = param_2 + 2;
        sVar8 = 0;
        __ptr_00 = (void *)0x0;
        while( true ) {
          lVar1 = __n + sVar8;
          __ptr = realloc(__ptr_00,lVar1 + 1U);
          __stream = stderr;
          if (__ptr == (void *)0x0) break;
          memcpy((void *)((long)__ptr + sVar8),pcVar9,__n);
          *(undefined1 *)((long)__ptr + lVar1) = 0;
          if (puVar7 == param_2 + 2 + (param_1 - 2)) goto LAB_00403af0;
          pcVar9 = (char *)*puVar7;
          __n = strlen(pcVar9);
          *(undefined1 *)((long)__ptr + lVar1) = 0x20;
          puVar7 = puVar7 + 1;
          sVar8 = lVar1 + 1U;
          __ptr_00 = __ptr;
        }
        piVar6 = __errno_location();
        pcVar9 = strerror(*piVar6);
        fprintf(__stream,"Cannot malloc %zu bytes: %s\n",sVar8,pcVar9);
        free(__ptr_00);
      }
    }
    else {
      fwrite("Error: environment not initialized\n",1,0x23,stderr);
    }
  }
  return 0xffffffff;
}

