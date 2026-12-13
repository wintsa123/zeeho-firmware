// 功能：功能未能确认；函数体调用了 FUN_004436b0、FUN_00401240。
// rea decompile_all
// name: FUN_00443960
// address: 0x443960
// body: available
// range: 0x443960-0x443a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00443998) */
/* WARNING: Removing unreachable block (ram,0x00443a64) */
/* WARNING: Removing unreachable block (ram,0x00443a10) */

int FUN_00443960(ulong *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong extraout_x1;
  ulong extraout_x1_00;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar9 = *param_1;
  if (**(int **)(param_2 + 0x350) != 0) {
    lVar2 = *(long *)(param_2 + 0x28);
    if ((lVar2 == 0) || (uVar4 = (ulong)*(uint *)(lVar2 + 0x28), *(uint *)(lVar2 + 0x28) == 0)) {
      FUN_004436b0(param_2);
      lVar2 = *(long *)(param_2 + 0x28);
      uVar4 = extraout_x1_00;
      if (lVar2 == 0) {
        return -1;
      }
    }
    lVar2 = *(long *)(lVar2 + 0x18);
    if (lVar2 != 0) {
      uVar8 = 0;
      lVar6 = 0;
      iVar5 = -1;
      do {
        uVar7 = *(undefined8 *)(lVar2 + lVar6 * 8);
        uVar3 = FUN_00401240(uVar7,uVar4);
        uVar4 = uVar9;
        if (uVar8 < uVar3) {
          iVar1 = FUN_0040141c(uVar7,uVar9,uVar3);
          if (iVar1 == 0) {
            iVar5 = (int)lVar6;
            uVar8 = uVar3;
          }
          uVar4 = extraout_x1;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 100);
      if (iVar5 != -1) {
        *param_1 = *param_1 + uVar8;
      }
      return iVar5;
    }
  }
  return -1;
}

