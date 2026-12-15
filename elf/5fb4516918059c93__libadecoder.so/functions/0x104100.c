// 功能：功能未能确认；可见对 dlopen、calloc 的调用。
// rea decompile_all
// name: FUN_00104100
// address: 0x104100
// body: available
// range: 0x104100-0x10420b inclusive
// range: 0x104210-0x10423b inclusive
// range: 0x104240-0x1042a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104100(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *__ptr;
  
  if (param_1 == 0 || param_2 == (undefined8 *)0x0) {
    printf("(%s),line(%d) : InitCodec(%p) or pAudioDecodeLib NULL! broken down...\n",
           "AllwinnerAlibs",0x2af,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *param_2;
    *(undefined1 **)(param_1 + 0x600) = &LAB_00107318;
    lVar3 = dlopen(uVar2,2);
    *(long *)(param_1 + 0x5f0) = lVar3;
    if (lVar3 == 0) {
      printf("(%s),line(%d) : ----Loading so fail\n","AllwinnerAlibs",0x2b7);
      uVar2 = 0xffffffff;
    }
    else {
      printf("(%s),line(%d) : ----Loading so success!\n","AllwinnerAlibs",700);
      *(undefined8 *)(param_1 + 0x600) = *param_2;
      puVar4 = calloc(0x20,1);
      *(undefined8 **)(param_1 + 0x5e8) = puVar4;
      if (puVar4 == (undefined8 *)0x0) {
        printf("(%s),line(%d) : pAudioDecodeLib->pCedarCodec malloc fail! broken down...\n",
               "AllwinnerAlibs",0x2c2);
        if (*(long *)(param_1 + 0x5f0) == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          dlclose();
          *(undefined8 *)(param_1 + 0x5f0) = 0;
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = param_2[2];
        uVar5 = *(undefined8 *)(param_1 + 0x5f0);
        *puVar4 = param_2[1];
        uVar2 = dlsym(uVar5,uVar2);
        puVar4[1] = uVar2;
        lVar3 = *(long *)(param_1 + 0x5e8);
        uVar2 = dlsym(*(undefined8 *)(param_1 + 0x5f0),param_2[3]);
        __ptr = *(void **)(param_1 + 0x5e8);
        uVar1 = *(undefined4 *)(param_2 + 4);
        *(undefined8 *)(lVar3 + 0x10) = uVar2;
        *(undefined4 *)((long)__ptr + 0x18) = uVar1;
        if ((*(long *)((long)__ptr + 8) == 0) || (uVar2 = 0, *(long *)((long)__ptr + 0x10) == 0)) {
          if (*(long *)(param_1 + 0x5f0) != 0) {
            dlclose();
            *(undefined8 *)(param_1 + 0x5f0) = 0;
            __ptr = *(void **)(param_1 + 0x5e8);
          }
          if (__ptr != (void *)0x0) {
            free(__ptr);
            *(undefined8 *)(param_1 + 0x5e8) = 0;
          }
          printf("(%s),line(%d) : %s get some dlsym fail! broken down....\n","AllwinnerAlibs",0x2dd,
                 (char *)*param_2);
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  return uVar2;
}

