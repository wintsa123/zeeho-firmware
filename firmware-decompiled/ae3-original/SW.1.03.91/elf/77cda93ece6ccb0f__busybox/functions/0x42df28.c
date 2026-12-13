// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0042df28
// address: 0x42df28
// body: available
// range: 0x42df28-0x42dffb inclusive
// range: 0x42e000-0x42e023 inclusive
// range: 0x42e028-0x42e07b inclusive
// range: 0x42e080-0x42e0ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042df28(uint *param_1,int *param_2,ulong param_3)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x28);
  lVar5 = *(long *)(lVar10 + 0x20);
  if ((*param_1 & 0xa00) == 0xa00) {
    bVar4 = false;
    uVar7 = *(long *)(lVar10 + 0x38) - lVar5 >> 2;
    if ((param_3 <= uVar7) && (piVar1 = param_2 + param_3, param_2 < piVar1)) {
      piVar9 = piVar1 + -1;
      iVar3 = piVar1[-1];
      while (iVar3 != 10) {
        if (piVar9 <= param_2) {
          bVar4 = false;
          goto LAB_0042df74;
        }
        piVar9 = piVar9 + -1;
        iVar3 = *piVar9;
      }
      bVar4 = true;
      uVar7 = ((long)piVar9 - (long)param_2 >> 2) + 1;
    }
  }
  else {
    bVar4 = false;
    uVar7 = *(long *)(lVar10 + 0x28) - lVar5 >> 2;
  }
LAB_0042df74:
  if (uVar7 == 0) {
    uVar7 = param_3;
  }
  else {
    uVar2 = param_3;
    if (uVar7 < param_3) {
      uVar2 = uVar7;
    }
    if (uVar2 < 0x15) {
      lVar8 = 0;
      do {
        *(undefined4 *)(lVar5 + lVar8) = *(undefined4 *)((long)param_2 + lVar8);
        lVar8 = lVar8 + 4;
      } while (lVar8 != ((ulong)((int)uVar2 - 1) + 1) * 4);
      *(long *)(lVar10 + 0x20) = lVar5 + lVar8;
    }
    else {
      lVar8 = uVar2 * 4;
      uVar6 = FUN_0043b430(lVar5,param_2,uVar2);
      *(undefined8 *)(lVar10 + 0x20) = uVar6;
    }
    param_2 = (int *)((long)param_2 + lVar8);
    lVar5 = 0;
    uVar7 = param_3 - uVar2;
    if (param_3 - uVar2 == 0) goto LAB_0042dfc0;
  }
  lVar5 = FUN_0042c138(param_1,param_2,uVar7);
  lVar5 = uVar7 - lVar5;
LAB_0042dfc0:
  if (bVar4) {
    lVar10 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
    lVar8 = *(long *)(*(long *)(param_1 + 0x28) + 0x20);
    if (lVar8 != lVar10) {
      FUN_0042d998(param_1,lVar10,lVar8 - lVar10 >> 2);
    }
  }
  return param_3 - lVar5;
}

