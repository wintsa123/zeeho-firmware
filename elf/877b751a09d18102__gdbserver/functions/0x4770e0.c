// 功能：功能未能确认；可见对 dlsym、dlerror 的调用。
// rea decompile_all
// name: FUN_004770e0
// address: 0x4770e0
// body: available
// range: 0x4770e0-0x477563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004770e0(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  void *__ptr;
  undefined8 uVar3;
  
  lVar2 = FUN_0042530c();
  if (*(long *)(*(long *)(lVar2 + 0x50) + 8) != 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/thread-db.c"
                 ,0x20e,"%s: Assertion `%s\' failed.","int try_thread_db_load_1(void*)",
                 "proc->priv->thread_db == NULL");
  }
  __ptr = (void *)FUN_00477e2c();
  *(void **)(*(long *)(lVar2 + 0x50) + 8) = __ptr;
  *(undefined8 *)((long)__ptr + 0x18) = param_1;
  uVar3 = dlsym(*(undefined8 *)((long)__ptr + 0x18),"td_ta_new");
  *(undefined8 *)((long)__ptr + 0x20) = uVar3;
  if (*(long *)((long)__ptr + 0x20) == 0) {
    if (DAT_004ce358 != 0) {
      uVar3 = dlerror();
      FUN_0040b5b8("dlsym: %s\n",uVar3);
    }
    free(__ptr);
    *(undefined8 *)(*(long *)(lVar2 + 0x50) + 8) = 0;
    uVar3 = 0;
  }
  else {
    iVar1 = (**(code **)((long)__ptr + 0x20))(__ptr,(long)__ptr + 8);
    if (iVar1 == 0) {
      uVar3 = dlsym(*(undefined8 *)((long)__ptr + 0x18),"td_ta_map_lwp2thr");
      *(undefined8 *)((long)__ptr + 0x28) = uVar3;
      if (*(long *)((long)__ptr + 0x28) == 0) {
        if (DAT_004ce358 != 0) {
          uVar3 = dlerror();
          FUN_0040b5b8("dlsym: %s\n",uVar3);
        }
        free(__ptr);
        *(undefined8 *)(*(long *)(lVar2 + 0x50) + 8) = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = dlsym(*(undefined8 *)((long)__ptr + 0x18),"td_thr_get_info");
        *(undefined8 *)((long)__ptr + 0x30) = uVar3;
        if (*(long *)((long)__ptr + 0x30) == 0) {
          if (DAT_004ce358 != 0) {
            uVar3 = dlerror();
            FUN_0040b5b8("dlsym: %s\n",uVar3);
          }
          free(__ptr);
          *(undefined8 *)(*(long *)(lVar2 + 0x50) + 8) = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = dlsym(*(undefined8 *)((long)__ptr + 0x18),"td_ta_thr_iter");
          *(undefined8 *)((long)__ptr + 0x38) = uVar3;
          if (*(long *)((long)__ptr + 0x38) == 0) {
            if (DAT_004ce358 != 0) {
              uVar3 = dlerror();
              FUN_0040b5b8("dlsym: %s\n",uVar3);
            }
            free(__ptr);
            *(undefined8 *)(*(long *)(lVar2 + 0x50) + 8) = 0;
            uVar3 = 0;
          }
          else {
            uVar3 = dlsym(*(undefined8 *)((long)__ptr + 0x18),"td_symbol_list");
            *(undefined8 *)((long)__ptr + 0x50) = uVar3;
            if (*(long *)((long)__ptr + 0x50) == 0) {
              if (DAT_004ce358 != 0) {
                uVar3 = dlerror();
                FUN_0040b5b8("dlsym: %s\n",uVar3);
              }
              free(__ptr);
              *(undefined8 *)(*(long *)(lVar2 + 0x50) + 8) = 0;
              uVar3 = 0;
            }
            else {
              uVar3 = dlsym(*(undefined8 *)((long)__ptr + 0x18),"td_thr_tls_get_addr");
              *(undefined8 *)((long)__ptr + 0x40) = uVar3;
              if ((*(long *)((long)__ptr + 0x40) == 0) && (DAT_004ce358 != 0)) {
                uVar3 = dlerror();
                FUN_0040b5b8("dlsym: %s\n",uVar3);
              }
              uVar3 = dlsym(*(undefined8 *)((long)__ptr + 0x18),"td_thr_tlsbase");
              *(undefined8 *)((long)__ptr + 0x48) = uVar3;
              if ((*(long *)((long)__ptr + 0x48) == 0) && (DAT_004ce358 != 0)) {
                uVar3 = dlerror();
                FUN_0040b5b8("dlsym: %s\n",uVar3);
              }
              uVar3 = 1;
            }
          }
        }
      }
    }
    else {
      if (DAT_004ce358 != 0) {
        uVar3 = FUN_00476530(iVar1);
        FUN_0040b5b8("td_ta_new(): %s\n",uVar3);
      }
      free(__ptr);
      *(undefined8 *)(*(long *)(lVar2 + 0x50) + 8) = 0;
      uVar3 = 0;
    }
  }
  return uVar3;
}

