// 功能：功能未能确认；可见对 FcStrSetCreate、FcFontSetCreate 的调用。
// rea decompile_all
// name: FcConfigCreate
// address: 0x10b058
// body: available
// range: 0x10b058-0x10b223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FcConfigCreate(void)

{
  long lVar1;
  bool bVar2;
  long *__ptr;
  long lVar3;
  long lVar4;
  time_t tVar5;
  
  __ptr = malloc(0xa8);
  if (__ptr != (long *)0x0) {
    lVar3 = FcStrSetCreate();
    *__ptr = lVar3;
    if (lVar3 != 0) {
      lVar3 = FcStrSetCreate();
      __ptr[3] = lVar3;
      if (lVar3 != 0) {
        lVar3 = FcStrSetCreate();
        __ptr[1] = lVar3;
        if (lVar3 != 0) {
          lVar3 = FcStrSetCreate();
          __ptr[8] = lVar3;
          if (lVar3 != 0) {
            lVar3 = FcStrSetCreate();
            __ptr[9] = lVar3;
            if (lVar3 != 0) {
              lVar3 = FcFontSetCreate();
              __ptr[10] = lVar3;
              if (lVar3 != 0) {
                lVar3 = FcFontSetCreate();
                __ptr[0xb] = lVar3;
                if (lVar3 != 0) {
                  lVar3 = FcStrSetCreate();
                  __ptr[2] = lVar3;
                  if (lVar3 != 0) {
                    bVar2 = false;
                    lVar3 = 0;
                    do {
                      lVar4 = FUN_00115288(&LAB_0010d908);
                      lVar1 = lVar3 + 8;
                      if (lVar4 == 0) {
                        bVar2 = true;
                      }
                      *(long *)((long)__ptr + lVar3 + 0x20) = lVar4;
                      lVar3 = lVar1;
                    } while (lVar1 != 0x18);
                    if (!bVar2) {
                      *(undefined4 *)(__ptr + 7) = 0;
                      __ptr[0xc] = 0;
                      __ptr[0xd] = 0;
                      tVar5 = time((time_t *)0x0);
                      __ptr[0xe] = tVar5;
                      __ptr[0x10] = 0;
                      __ptr[0x11] = 0;
                      *(undefined4 *)(__ptr + 0xf) = 0x1e;
                      lVar3 = FUN_00115288(&LAB_0010d908);
                      __ptr[0x13] = lVar3;
                      if (lVar3 != 0) {
                        lVar3 = FcStrSetCreate();
                        __ptr[0x12] = lVar3;
                        if (lVar3 != 0) {
                          lVar3 = FUN_001156dc(&LAB_0010aa3c,&LAB_0010aa38,FUN_00115674,FUN_001156a0
                                               ,&LAB_0010aa34,free);
                          __ptr[0x14] = lVar3;
                          *(undefined4 *)((long)__ptr + 0x7c) = 1;
                          return __ptr;
                        }
                        FUN_00115480(__ptr[0x13]);
                      }
                    }
                    lVar3 = 0;
                    do {
                      if (*(long *)((long)__ptr + lVar3 + 0x20) != 0) {
                        FUN_00115480();
                      }
                      lVar3 = lVar3 + 8;
                    } while (lVar3 != 0x18);
                    FcStrSetDestroy(__ptr[2]);
                  }
                  FcFontSetDestroy(__ptr[0xb]);
                }
                FcFontSetDestroy(__ptr[10]);
              }
              FcStrSetDestroy(__ptr[9]);
            }
            FcStrSetDestroy(__ptr[8]);
          }
          FcStrSetDestroy(__ptr[1]);
        }
        FcStrSetDestroy(__ptr[3]);
      }
      FcStrSetDestroy(*__ptr);
    }
    free(__ptr);
  }
  return (long *)0x0;
}

