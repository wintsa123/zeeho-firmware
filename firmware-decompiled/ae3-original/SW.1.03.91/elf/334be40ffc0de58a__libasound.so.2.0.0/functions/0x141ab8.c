// 功能：功能未能确认；可见对 snd_dlopen、snd_dlsym 的调用。
// rea decompile_all
// name: snd1_dlobj_cache_get
// address: 0x141ab8
// body: available
// range: 0x141ab8-0x141ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * snd1_dlobj_cache_get(char *param_1,char *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *__ptr;
  char *__ptr_00;
  char *__ptr_01;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined1 local_100 [256];
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001dcf88);
  ppuVar6 = (undefined **)PTR_LOOP_001dccf8;
  do {
    if (ppuVar6 == &PTR_LOOP_001dccf8) {
      local_100[0] = 0;
      if (param_4 == 0) {
        puVar4 = (undefined1 *)0x0;
        uVar5 = 0;
      }
      else {
        puVar4 = local_100;
        uVar5 = 0x100;
      }
      lVar2 = snd_dlopen(param_1,2,puVar4,uVar5);
      if (lVar2 == 0) {
        puVar3 = (undefined *)0x0;
        if (param_4 != 0) {
          if (param_1 == (char *)0x0) {
            param_1 = "[builtin]";
          }
          (*(code *)snd_lib_error)
                    ("dlmisc.c",0x11f,"snd1_dlobj_cache_get",0,"Cannot open shared library %s (%s)",
                     param_1,local_100);
        }
LAB_00141bbc:
        FUN_00141964();
      }
      else {
        puVar3 = (undefined *)snd_dlsym(lVar2,param_2,param_3);
        if (puVar3 == (undefined *)0x0) {
          if (param_4 != 0) {
            if (param_1 == (char *)0x0) {
              param_1 = "[builtin]";
            }
            (*(code *)snd_lib_error)
                      ("dlmisc.c",0x128,"snd1_dlobj_cache_get",0,
                       "symbol %s is not defined inside %s",param_2,param_1);
          }
        }
        else {
          __ptr = malloc(0x38);
          if (__ptr != (undefined8 *)0x0) {
            *(undefined4 *)(__ptr + 4) = 1;
            if (param_1 == (char *)0x0) {
              __ptr_00 = (char *)0x0;
            }
            else {
              __ptr_00 = strdup(param_1);
            }
            *__ptr = __ptr_00;
            __ptr_01 = strdup(param_2);
            __ptr[1] = __ptr_01;
            if (((param_1 == (char *)0x0) || (__ptr_00 != (char *)0x0)) && (__ptr_01 != (char *)0x0)
               ) {
              __ptr[2] = lVar2;
              __ptr[3] = puVar3;
              *(undefined8 **)PTR_LOOP_001dcd00 = __ptr + 5;
              __ptr[5] = &PTR_LOOP_001dccf8;
              __ptr[6] = PTR_LOOP_001dcd00;
              PTR_LOOP_001dcd00 = (undefined *)(__ptr + 5);
              FUN_00141964();
              return puVar3;
            }
            free(__ptr_01);
            free(__ptr_00);
            free(__ptr);
          }
        }
        snd_dlclose(lVar2);
        FUN_00141964();
        puVar3 = (undefined *)0x0;
      }
      return puVar3;
    }
    if (ppuVar6[-5] == (char *)0x0) {
      if (param_1 == (char *)0x0) goto LAB_00141b9c;
    }
    else if ((param_1 != (char *)0x0) && (iVar1 = strcmp(ppuVar6[-5],param_1), iVar1 == 0)) {
LAB_00141b9c:
      iVar1 = strcmp(ppuVar6[-4],param_2);
      if (iVar1 == 0) {
        *(int *)(ppuVar6 + -1) = *(int *)(ppuVar6 + -1) + 1;
        puVar3 = ppuVar6[-2];
        goto LAB_00141bbc;
      }
    }
    ppuVar6 = (undefined **)*ppuVar6;
  } while( true );
}

