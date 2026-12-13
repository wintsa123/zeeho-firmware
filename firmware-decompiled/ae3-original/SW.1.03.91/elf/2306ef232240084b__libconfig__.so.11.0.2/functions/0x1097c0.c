// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_001097c0
// address: 0x1097c0
// body: available
// range: 0x1097c0-0x1098bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001097c0(uint *param_1,long param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1;
    lVar11 = *(long *)(param_1 + 2);
    for (lVar7 = 0; (uint)lVar7 < uVar1; lVar7 = lVar7 + 1) {
      plVar8 = *(long **)(lVar11 + lVar7 * 8);
      lVar10 = *plVar8;
      if (lVar10 != 0) {
        lVar9 = 0;
        do {
          bVar2 = *(byte *)(param_2 + lVar9);
          if (bVar2 == 0) {
            bVar4 = true;
          }
          else {
            pcVar6 = strchr(":./",(uint)bVar2);
            bVar4 = pcVar6 != (char *)0x0;
          }
          bVar3 = *(byte *)(lVar10 + lVar9);
          if (bVar3 == 0) {
            bVar5 = true;
          }
          else {
            pcVar6 = strchr(":./",(uint)bVar3);
            bVar5 = pcVar6 != (char *)0x0;
          }
          if ((bool)(bVar4 & bVar5)) {
            if (param_3 == (uint *)0x0) {
              return plVar8;
            }
            *param_3 = (uint)lVar7;
            return plVar8;
          }
        } while (((!bVar4) && (!bVar5)) && (lVar9 = lVar9 + 1, bVar2 == bVar3));
      }
    }
  }
  return (long *)0x0;
}

