// 功能：功能未能确认；可见将 param_4 写入 lVar8 偏移 0xac 处的操作。
// rea decompile_all
// name: FUN_004070bc
// address: 0x4070bc
// body: available
// range: 0x4070bc-0x407223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004070bc(undefined1 *param_1,long param_2,long param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_2 + 0x90);
  uVar3 = FUN_00400e3c(param_3);
  iVar4 = FUN_00400e3c(param_3 + 2);
  if (CONCAT11(*param_1,param_1[1]) != 0) {
    iVar5 = CONCAT11(*param_1,param_1[1]) - 1;
    iVar7 = 0;
    uVar2 = *(uint *)(*(long *)(lVar8 + 0xc0) + (ulong)param_4 * 0x14);
    do {
      iVar1 = iVar7 + iVar5 >> 1;
      uVar6 = (ulong)(iVar1 * (uVar3 + iVar4 + 1) * 2);
      if (uVar2 < CONCAT11(param_1[uVar6 + 2],param_1[uVar6 + 3])) {
        iVar5 = iVar1 + -1;
      }
      else {
        if (uVar2 == CONCAT11(param_1[uVar6 + 2],param_1[uVar6 + 3])) {
          FUN_003fffd0(lVar8,*(undefined4 *)(lVar8 + 0xac),param_4 + 1);
          FUN_00406d0c(param_3,param_2,param_1,param_1 + uVar6 + 4,
                       *(long *)(lVar8 + 0xd0) + (ulong)*(uint *)(lVar8 + 0xac) * 0x14);
          FUN_00406d0c(param_3 + 2,param_2,param_1,param_1 + (ulong)uVar3 * 2 + uVar6 + 4,
                       *(long *)(lVar8 + 0xd0) + (ulong)param_4 * 0x14);
          if (iVar4 != 0) {
            param_4 = param_4 + 1;
          }
          *(uint *)(lVar8 + 0xac) = param_4;
          return 1;
        }
        iVar7 = iVar1 + 1;
      }
    } while (iVar7 <= iVar5);
  }
  return 0;
}

