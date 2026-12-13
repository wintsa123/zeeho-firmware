// 功能：功能未能确认；可见将 param_4 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_001492b8
// address: 0x1492b8
// body: available
// range: 0x1492b8-0x1493fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001492b8(long *param_1,uint *param_2,long *param_3,char *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  lVar7 = *param_1;
  if (param_2 == (uint *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (ulong)*param_2;
  }
  if ((param_3 != (long *)0x0) && (param_4 != (char *)0x0)) {
    if (*param_4 != '\x7f') {
      iVar4 = (int)param_3[1];
      iVar1 = FUN_0011520c(param_4);
      if (iVar4 != iVar1) {
        FUN_001454c0(param_1,"%d columns assigned %d values");
        goto LAB_00149328;
      }
    }
    for (uVar8 = 0; lVar5 = param_3[1], (int)uVar8 < (int)lVar5; uVar8 = uVar8 + 1) {
      uVar2 = FUN_00145ddc(param_1,param_4,uVar8 & 0xffffffff);
      param_2 = (uint *)FUN_0013b714(*param_1,param_2,uVar2);
      if (param_2 != (uint *)0x0) {
        lVar5 = *param_3;
        *(undefined8 *)
         ((long)param_2 +
         (-(ulong)(*param_2 - 1 >> 0x1f) & 0xffffffe000000000 | (ulong)(*param_2 - 1) << 5) + 0x10)
             = *(undefined8 *)(lVar5 + uVar8 * 0x10);
        *(undefined8 *)(lVar5 + uVar8 * 0x10) = 0;
      }
    }
    if (((*(char *)(lVar7 + 0x61) == '\0') && (*param_4 == '\x7f')) && (param_2 != (uint *)0x0)) {
      lVar3 = *(long *)((long)param_2 + (-(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5) + 8);
      *(char **)(lVar3 + 0x18) = param_4;
      param_4 = (char *)0x0;
      *(int *)(lVar3 + 0x2c) = (int)lVar5;
    }
  }
LAB_00149328:
  FUN_0012d1c4(lVar7,param_4);
  FUN_00127394(lVar7,param_3);
  return param_2;
}

