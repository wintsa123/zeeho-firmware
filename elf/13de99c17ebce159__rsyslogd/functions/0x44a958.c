// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_0044a958
// address: 0x44a958
// body: available
// range: 0x44a958-0x44ab1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044a958(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *__ptr;
  long lVar2;
  long lVar3;
  long lVar4;
  char *__s1;
  
  if (Debug != 0) {
    dbgprintf("newParserInst (pmrfc3164)\n");
  }
  __ptr = malloc(0xc);
  if (__ptr == (undefined8 *)0x0) {
    if (param_1 != 0) {
      lVar2 = 0;
      iVar1 = -6;
      goto LAB_0044aa24;
    }
    iVar1 = -6;
LAB_0044aa3c:
    free(__ptr);
  }
  else {
    *__ptr = 0;
    *(undefined4 *)(__ptr + 1) = 0;
    if (param_1 != 0) {
      lVar2 = nvlstGetParams(param_1,&DAT_0048a680,0);
      if (lVar2 == 0) {
        iVar1 = -0x8a3;
      }
      else {
        if (Debug != 0) {
          dbgprintf("parser param blk in pmrfc3164:\n");
          cnfparamsPrint(&DAT_0048a680,lVar2);
        }
        for (lVar4 = 0; (int)lVar4 < (int)(uint)DAT_0048a682; lVar4 = lVar4 + 1) {
          lVar3 = lVar4 * 0x18;
          if (*(char *)(lVar2 + lVar3 + 0x10) != '\0') {
            __s1 = *(char **)(PTR_PTR_0048a688 + lVar4 * 0x10);
            iVar1 = strcmp(__s1,"detect.yearaftertimestamp");
            if (iVar1 == 0) {
              *(int *)__ptr = (int)*(undefined8 *)(lVar2 + lVar3);
            }
            else {
              iVar1 = strcmp(__s1,"permit.squarebracketsinhostname");
              if (iVar1 == 0) {
                *(int *)((long)__ptr + 4) = (int)*(undefined8 *)(lVar2 + lVar3);
              }
              else {
                iVar1 = strcmp(__s1,"permit.slashesinhostname");
                if (iVar1 == 0) {
                  *(int *)(__ptr + 1) = (int)*(undefined8 *)(lVar2 + lVar3);
                }
                else {
                  dbgprintf("pmrfc3164: program error, non-handled param \'%s\'\n",__s1);
                }
              }
            }
          }
        }
        iVar1 = 0;
      }
LAB_0044aa24:
      cnfparamvalsDestruct(lVar2,&DAT_0048a680);
      if (iVar1 != 0) goto LAB_0044aa3c;
    }
    iVar1 = 0;
    *param_2 = __ptr;
  }
  return iVar1;
}

