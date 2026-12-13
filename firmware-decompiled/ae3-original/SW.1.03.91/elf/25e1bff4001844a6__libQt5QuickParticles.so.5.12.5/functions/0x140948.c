// 功能：功能未能确认；可见返回表达式 uVar7 & 0xffffffff。
// rea decompile_all
// name: FUN_00140948
// address: 0x140948
// body: available
// range: 0x140948-0x140ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00140948(long *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auStack_10 [16];
  
  iVar2 = FUN_001288b4();
  if (0 < iVar2) {
    puVar3 = (undefined8 *)FUN_001288cc(param_1,0xffffffff);
    puVar4 = (undefined8 *)FUN_0012d10c(param_1);
    do {
      puVar3 = puVar3 + 1;
      if (puVar4 == puVar3) {
        return 0;
      }
      lVar5 = FUN_00140248(*puVar3);
      lVar6 = FUN_00140248(param_2);
    } while (lVar5 != lVar6);
    lVar5 = FUN_00120484(param_1);
    uVar7 = (long)puVar3 - lVar5 >> 3;
    if ((int)uVar7 != -1) {
      FUN_0013f030(auStack_10,param_2);
      cVar1 = FUN_00120430(*param_1);
      if (cVar1 != '\0') {
        FUN_001408c0(param_1);
      }
      puVar3 = (undefined8 *)FUN_001288cc(param_1,uVar7 & 0xffffffff);
      puVar4 = (undefined8 *)FUN_0012d10c(param_1);
      pvVar8 = (void *)*puVar3;
      if (pvVar8 != (void *)0x0) {
        FUN_0013f048(pvVar8);
        operator_delete(pvVar8);
      }
      puVar9 = puVar3;
      puVar10 = puVar3;
      while (puVar9 = puVar9 + 1, puVar4 != puVar9) {
        lVar5 = FUN_00140248(*puVar9);
        lVar6 = FUN_00140248(auStack_10);
        if (lVar5 == lVar6) {
          pvVar8 = (void *)*puVar9;
          if (pvVar8 != (void *)0x0) {
            FUN_0013f048(pvVar8);
            operator_delete(pvVar8);
          }
        }
        else {
          *puVar10 = *puVar9;
          puVar10 = puVar10 + 1;
        }
      }
      uVar7 = (long)((long)puVar3 +
                    ((((long)puVar4 - (long)(puVar3 + 1) & 0xfffffffffffffff8U) + 8) - (long)puVar10
                    )) >> 3;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - (int)uVar7;
      FUN_0013f048(auStack_10);
      return uVar7 & 0xffffffff;
    }
  }
  return 0;
}

