// 功能：功能未能确认；可见对 z_deflate 的调用。
// rea decompile_all
// name: FUN_00184ea4
// address: 0x184ea4
// body: available
// range: 0x184ea4-0x18502b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00184ea4(long param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  
  iVar4 = FUN_00184be8(param_1,param_2,param_3[1]);
  iVar5 = iVar4;
  if (iVar4 == 0) {
    uVar8 = param_3[1];
    iVar7 = 0x400;
    *(undefined8 *)(param_1 + 0x1b0) = *param_3;
    *(long *)(param_1 + 0x1c8) = (long)param_3 + 0x14;
    *(undefined4 *)(param_1 + 0x1d0) = 0x400;
    puVar9 = (undefined8 *)(param_1 + 0x220);
    do {
      uVar1 = uVar8;
      if (0xfffffffe < uVar8) {
        uVar1 = 0xffffffff;
      }
      *(int *)(param_1 + 0x1b8) = (int)uVar1;
      uVar8 = uVar8 - uVar1;
      puVar6 = puVar9;
      if (*(int *)(param_1 + 0x1d0) == 0) {
        if (param_4 + iVar7 < 0) {
LAB_00185004:
          iVar5 = -4;
          break;
        }
        puVar6 = (undefined8 *)*puVar9;
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)FUN_0017322c(param_1,(ulong)*(uint *)(param_1 + 0x228) + 8);
          if (puVar6 == (undefined8 *)0x0) goto LAB_00185004;
          *puVar6 = 0;
          *puVar9 = puVar6;
        }
        *(undefined8 **)(param_1 + 0x1c8) = puVar6 + 1;
        *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x228);
        iVar7 = iVar7 + *(int *)(param_1 + 0x228);
      }
      iVar5 = z_deflate(param_1 + 0x1b0,(ulong)(uVar8 == 0) << 2);
      uVar2 = *(uint *)(param_1 + 0x1b8);
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      uVar8 = uVar8 + uVar2;
      puVar9 = puVar6;
    } while (iVar5 == 0);
    iVar3 = *(int *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    iVar7 = iVar7 - iVar3;
    *(int *)(param_3 + 2) = iVar7;
    if ((uint)(param_4 + iVar7) < 0x7fffffff) {
      FUN_0016f15c(param_1,iVar5);
    }
    else {
      iVar5 = -4;
      *(char **)(param_1 + 0x1e0) = "compressed data too long";
    }
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    if ((uVar8 == 0 && iVar5 == 1) && (iVar5 = iVar4, (ulong)param_3[1] < 0x4001)) {
      FUN_00184e24((long)param_3 + 0x14);
    }
  }
  return iVar5;
}

