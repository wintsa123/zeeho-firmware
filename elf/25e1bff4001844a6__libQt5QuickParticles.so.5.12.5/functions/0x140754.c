// 功能：功能未能确认；可见返回表达式 uVar8 & 0xffffffff。
// rea decompile_all
// name: FUN_00140754
// address: 0x140754
// body: available
// range: 0x140754-0x1408bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00140754(long *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 auStack_10 [16];
  
  iVar1 = FUN_001288b4();
  if (0 < iVar1) {
    puVar2 = (undefined8 *)FUN_001288cc(param_1,0xffffffff);
    puVar3 = (undefined8 *)FUN_0012d10c(param_1);
    do {
      puVar2 = puVar2 + 1;
      if (puVar3 == puVar2) {
        return 0;
      }
      lVar4 = FUN_00140248(*puVar2);
      lVar5 = FUN_00140248(param_2);
    } while (lVar4 != lVar5);
    lVar4 = FUN_00120484(param_1);
    uVar8 = (long)puVar2 - lVar4 >> 3;
    if ((int)uVar8 != -1) {
      FUN_0013f030(auStack_10,param_2);
      FUN_00140718(param_1);
      puVar6 = (undefined8 *)FUN_001288cc(param_1,uVar8 & 0xffffffff);
      puVar7 = (undefined8 *)FUN_0012d10c(param_1);
      FUN_0013b29c(puVar6);
      puVar2 = puVar6;
      puVar3 = puVar6;
      while (puVar2 = puVar2 + 1, puVar7 != puVar2) {
        lVar4 = FUN_00140248(*puVar2);
        lVar5 = FUN_00140248(auStack_10);
        if (lVar4 == lVar5) {
          FUN_0013b29c(puVar2);
        }
        else {
          *puVar3 = *puVar2;
          puVar3 = puVar3 + 1;
        }
      }
      uVar8 = (long)((long)puVar6 +
                    ((((long)puVar7 - (long)(puVar6 + 1) & 0xfffffffffffffff8U) + 8) - (long)puVar3)
                    ) >> 3;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - (int)uVar8;
      FUN_0013f048(auStack_10);
      return uVar8 & 0xffffffff;
    }
  }
  return 0;
}

