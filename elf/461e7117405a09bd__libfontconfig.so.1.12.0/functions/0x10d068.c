// 功能：功能未能确认；可见对 strcmp、FcStrBuildFilename 的调用。
// rea decompile_all
// name: FUN_0010d068
// address: 0x10d068
// body: available
// range: 0x10d068-0x10d273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010d068(long param_1,long param_2,ulong param_3,undefined8 param_4,char *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  void *local_8;
  
  iVar2 = strcmp((char *)(param_2 + *(long *)(param_2 + 0x10)),param_5);
  piVar1 = (int *)(param_2 + *(long *)(param_2 + 0x28));
  if (piVar1 != (int *)0x0) {
    iVar4 = 0;
    for (lVar10 = 0; (int)lVar10 < *piVar1; lVar10 = lVar10 + 1) {
      uVar5 = *(ulong *)(piVar1 + 2);
      if ((uVar5 & 1) == 0) {
        lVar7 = *(long *)(uVar5 + lVar10 * 8);
      }
      else {
        lVar7 = (*(ulong *)((long)piVar1 + (uVar5 & 0xfffffffffffffffe) + lVar10 * 8) &
                0xfffffffffffffffe) + (long)piVar1;
      }
      iVar3 = FUN_0011c1f8(lVar7,0x15,0,&local_8);
      if (iVar3 == 0) {
        if (iVar2 == 0) {
          pvVar9 = (void *)0x0;
        }
        else {
          lVar6 = FUN_0011ebb4(local_8);
          pvVar9 = (void *)FcStrBuildFilename(param_5,lVar6 + 1,0);
          local_8 = pvVar9;
        }
        iVar3 = FUN_0010cfc8(param_1,local_8);
        if (iVar3 != 0) goto LAB_0010d1a0;
LAB_0010d17c:
        free(pvVar9);
      }
      else {
        pvVar9 = (void *)0x0;
LAB_0010d1a0:
        iVar3 = FUN_0010d020(param_1,lVar7);
        if (iVar3 == 0) goto LAB_0010d17c;
        if (pvVar9 != (void *)0x0) {
          lVar7 = FUN_0011b3f4(lVar7,param_2,pvVar9);
          free(pvVar9);
        }
        iVar3 = FcFontSetAdd(*(undefined8 *)(param_1 + ((param_3 & 0xffffffff) + 0xc) * 8),lVar7);
        if (iVar3 != 0) {
          iVar4 = iVar4 + 1;
        }
      }
    }
    FUN_00109bf8(param_2,iVar4);
  }
  if (param_2 + *(long *)(param_2 + 0x18) != 0) {
    for (lVar10 = 0; (int)lVar10 < *(int *)(param_2 + 0x20); lVar10 = lVar10 + 1) {
      lVar7 = param_2 + *(long *)(param_2 + 0x18);
      pvVar9 = (void *)(lVar7 + *(long *)(lVar7 + lVar10 * 8));
      if (iVar2 == 0) {
        pvVar8 = (void *)0x0;
      }
      else {
        pvVar8 = (void *)FcStrBasename(pvVar9);
        pvVar9 = (void *)FcStrBuildFilename(param_5,pvVar8,0);
        FcStrFree(pvVar8);
        pvVar8 = pvVar9;
      }
      iVar4 = FUN_0010cfc8(param_1,pvVar9);
      if (iVar4 != 0) {
        FcStrSetAddFilename(param_4,pvVar9);
      }
      if (pvVar8 != (void *)0x0) {
        FcStrFree(pvVar8);
      }
    }
  }
  return 1;
}

