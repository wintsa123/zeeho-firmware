// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00102984
// address: 0x102984
// body: available
// range: 0x102984-0x102b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00102984(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  void *__ptr;
  long lVar4;
  long lVar5;
  char *__s1;
  
  *(undefined1 *)(DAT_00117888 + 0x30) = 1;
  lVar2 = nvlstGetParams(param_1,&DAT_001176f8,0);
  if (lVar2 == 0) {
    (*DAT_00117250)(0,0xfffff75d,"imfile: error processing module config parameters [module(...)]");
    uVar3 = 0xfffff75d;
  }
  else {
    if (_Debug != 0) {
      dbgprintf("module (global) param blk for imfile:\n");
      cnfparamsPrint(&DAT_001176f8,lVar2);
    }
    for (lVar5 = 0; (int)lVar5 < (int)(uint)DAT_001176fa; lVar5 = lVar5 + 1) {
      lVar4 = lVar5 * 0x18;
      if (*(char *)(lVar2 + lVar4 + 0x10) != '\0') {
        __s1 = *(char **)(PTR_PTR_00117700 + lVar5 * 0x10);
        iVar1 = strcmp(__s1,"pollinginterval");
        if (iVar1 == 0) {
          *(int *)(DAT_00117888 + 8) = (int)*(undefined8 *)(lVar2 + lVar4);
        }
        else {
          iVar1 = strcmp(__s1,"mode");
          if (iVar1 == 0) {
            iVar1 = es_strbufcmp(*(undefined8 *)(lVar2 + lVar4),"polling",7);
            if (iVar1 == 0) {
              *(undefined1 *)(DAT_00117888 + 0x30) = 0;
            }
            else {
              iVar1 = es_strbufcmp(*(undefined8 *)(lVar2 + lVar4),"inotify",7);
              if (iVar1 == 0) {
                *(undefined1 *)(DAT_00117888 + 0x30) = 1;
              }
              else {
                __ptr = (void *)es_str2cstr(*(undefined8 *)(lVar2 + lVar4),0);
                (*DAT_00117250)(0,0xfffffc18,"imfile: unknown mode \'%s\'",__ptr);
                free(__ptr);
              }
            }
          }
          else if (_Debug != 0) {
            dbgprintf("imfile: program error, non-handled param \'%s\' in beginCnfLoad\n",__s1);
          }
        }
      }
    }
    DAT_00117898 = 0;
    *(undefined1 *)(DAT_00117888 + 0x31) = 1;
    cnfparamvalsDestruct(lVar2,&DAT_001176f8);
    uVar3 = 0;
  }
  return uVar3;
}

