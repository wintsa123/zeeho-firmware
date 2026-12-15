// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00102664
// address: 0x102664
// body: available
// range: 0x102664-0x1027c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00102664(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  char *__s1;
  
  lVar2 = nvlstGetParams(param_1,&DAT_00118748,0);
  if (lVar2 == 0) {
    (*DAT_001182b0)(0,0xfffff75d,"imptcp: error processing module config parameters [module(...)]");
    uVar3 = 0xfffff75d;
  }
  else {
    if (_Debug != 0) {
      dbgprintf("module (global) param blk for imptcp:\n");
      cnfparamsPrint(&DAT_00118748,lVar2);
    }
    for (lVar4 = 0; (int)lVar4 < (int)(uint)DAT_0011874a; lVar4 = lVar4 + 1) {
      lVar5 = lVar4 * 0x18;
      if (*(char *)(lVar2 + lVar5 + 0x10) != '\0') {
        __s1 = *(char **)(PTR_PTR_00118750 + lVar4 * 0x10);
        iVar1 = strcmp(__s1,"threads");
        if (iVar1 == 0) {
          *(int *)(DAT_001188f0 + 0x18) = (int)*(undefined8 *)(lVar2 + lVar5);
        }
        else {
          iVar1 = strcmp(__s1,"processOnPoller");
          if (iVar1 == 0) {
            *(int *)(DAT_001188f0 + 0x1c) = (int)*(undefined8 *)(lVar2 + lVar5);
          }
          else {
            dbgprintf("imptcp: program error, non-handled param \'%s\' in beginCnfLoad\n",__s1);
          }
        }
      }
    }
    DAT_001188f8 = 0;
    *(undefined1 *)(DAT_001188f0 + 0x20) = 1;
    cnfparamvalsDestruct(lVar2,&DAT_00118748);
    uVar3 = 0;
  }
  return uVar3;
}

