// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001aa4a8
// address: 0x1aa4a8
// body: available
// range: 0x1aa4a8-0x1aa57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001aa4a8(long param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  uVar4 = FUN_001a9a70(param_1,param_4,*(undefined4 *)(param_1 + 0x78));
  if (0 < param_2) {
    piVar7 = (int *)*param_3;
    piVar1 = piVar7 + (ulong)(param_2 - 1) + 1;
    do {
      iVar5 = *piVar7;
      lVar2 = **(long **)(param_1 + 0x70) + (long)*piVar7 * 0x10;
      uVar6 = *(uint *)(lVar2 + 8) >> 8 & 0x3ff;
      if (*(char *)(lVar2 + 8) == '\x02') {
        if (uVar6 == 0) {
          return iVar5;
        }
        if ((uVar6 >> 2 & 1) == 0) {
          uVar3 = uVar4 & 1;
          if ((uVar6 >> 3 & 1) != 0) goto joined_r0x001aa55c;
joined_r0x001aa560:
          if ((((uVar6 >> 5 & 1) == 0) || ((uVar4 & 2) != 0)) &&
             (((uVar6 >> 7 & 1) == 0 || ((uVar4 & 8) != 0)))) {
            return iVar5;
          }
        }
        else if ((uVar4 & 1) != 0) {
          uVar3 = uVar6 >> 3 & 1;
joined_r0x001aa55c:
          if (uVar3 == 0) goto joined_r0x001aa560;
        }
      }
      piVar7 = piVar7 + 1;
    } while (piVar1 != piVar7);
  }
  return 0;
}

