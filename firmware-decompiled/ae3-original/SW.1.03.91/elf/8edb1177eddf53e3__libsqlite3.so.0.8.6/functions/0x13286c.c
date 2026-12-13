// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0013286c
// address: 0x13286c
// body: available
// range: 0x13286c-0x132a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013286c(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                undefined4 *param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *__dest;
  long *extraout_x15;
  long lVar6;
  long lVar7;
  long extraout_x18;
  undefined8 *__src;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 local_88;
  undefined8 local_80 [16];
  
  uVar9 = 0;
  iVar4 = 4;
  __src = local_80;
  for (; iVar8 = (int)uVar9, param_1 != 0; param_1 = *(long *)(param_1 + 0x18)) {
    plVar10 = *(long **)(param_1 + 0x10);
    if (((*(char *)((long)plVar10 + 0x14) == '\0') && (*plVar10 == param_2)) &&
       ((int)plVar10[2] != 0)) {
      if (iVar8 == iVar4) {
        __dest = (undefined8 *)sqlite3_malloc(iVar8 << 6);
        if (__dest == (undefined8 *)0x0) {
          iVar4 = 7;
          goto LAB_001328c8;
        }
        memcpy(__dest,__src,-(uVar9 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5);
        iVar4 = iVar8 << 1;
        if (__src != local_80) {
          sqlite3_free(__src);
        }
      }
      else {
        __dest = __src;
      }
      __src = __dest;
      uVar1 = uVar9 << 5;
      uVar2 = uVar9 >> 0x1f;
      uVar9 = (ulong)(iVar8 + 1);
      FUN_00121210(plVar10[1],(int)plVar10[2],(long)__src + (-uVar2 & 0xffffffe000000000 | uVar1));
    }
  }
  if (iVar8 != 1) {
    lVar6 = -1;
    iVar4 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
    local_88 = 0;
    do {
      lVar7 = lVar6;
      lVar6 = 0x7fffffffffffffff;
      for (plVar10 = __src + 3; plVar10 != __src + 3 + (long)iVar8 * 4; plVar10 = plVar10 + 4) {
        if (*(char *)((long)plVar10 + -7) == '\0') {
          if (*plVar10 == lVar7) {
            iVar5 = FUN_001211d8(plVar10 + -3);
            plVar10 = extraout_x15;
            lVar7 = extraout_x18;
            if (iVar5 != 0) goto LAB_00132a04;
          }
          if (*plVar10 < lVar6) {
            lVar6 = *plVar10;
          }
        }
LAB_00132a04:
      }
      if (iVar4 != 0 || lVar6 == 0x7fffffffffffffff) goto LAB_00132a18;
      iVar4 = FUN_00132800(param_3,&local_88,lVar6);
    } while( true );
  }
  *param_4 = *__src;
  uVar3 = *(undefined4 *)(__src + 1);
  iVar4 = 0;
LAB_001328c4:
  *param_5 = uVar3;
LAB_001328c8:
  if (__src != local_80) {
    sqlite3_free(__src);
  }
  return iVar4;
LAB_00132a18:
  if (iVar4 != 0) goto LAB_001328c8;
  *param_4 = *param_3;
  uVar3 = *(undefined4 *)(param_3 + 1);
  goto LAB_001328c4;
}

