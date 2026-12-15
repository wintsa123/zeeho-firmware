// 功能：功能未能确认；可见对 fjson_object_new_object、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00101428
// address: 0x101428
// body: available
// range: 0x101428-0x1015b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 98aa11e2dc925c44a3aa76186c1644bd2e0789d806c3d04c5a192f994180a3fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101428(char *param_1,undefined8 param_2,long param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *__ptr;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  char acStack_8200 [511];
  undefined1 local_8001;
  undefined1 auStack_8000 [32768];
  
  if (param_4 < 0x8000) {
    __ptr = auStack_8000;
  }
  else {
    __ptr = malloc((long)(param_4 + 1));
    if (__ptr == (undefined1 *)0x0) {
      uVar8 = 0xfffffffa;
      goto LAB_00101480;
    }
  }
  lVar4 = fjson_object_new_object();
  if (lVar4 == 0) {
    uVar8 = 0xfffff448;
  }
  else {
    iVar3 = 0;
    uVar9 = 1;
    while (iVar3 < param_4) {
      lVar5 = (long)iVar3;
      cVar1 = *param_1;
      iVar7 = 0;
      lVar6 = lVar5;
      do {
        iVar3 = (int)lVar6;
        if (*(char *)(param_3 + lVar6) == cVar1) break;
        __ptr[lVar6 - lVar5] = *(char *)(param_3 + lVar6);
        iVar3 = iVar3 + 1;
        lVar6 = lVar6 + 1;
        iVar7 = iVar7 + 1;
      } while ((int)lVar6 < param_4);
      iVar2 = _Debug;
      __ptr[iVar7] = 0;
      if (iVar3 < param_4) {
        iVar3 = iVar3 + 1;
      }
      if (iVar2 != 0) {
        dbgprintf("mmfields: field %d: \'%s\'\n",uVar9,__ptr);
      }
      snprintf(acStack_8200,0x200,"f%d",uVar9);
      local_8001 = 0;
      uVar8 = fjson_object_new_string(__ptr);
      uVar9 = (ulong)((int)uVar9 + 1);
      fjson_object_object_add(lVar4,acStack_8200,uVar8);
    }
    uVar8 = 0;
    msgAddJSON(param_2,*(undefined8 *)(param_1 + 8),lVar4,0,0);
  }
  if (__ptr == auStack_8000) {
    return uVar8;
  }
LAB_00101480:
  free(__ptr);
  return uVar8;
}

