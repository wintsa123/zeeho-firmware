// 功能：功能未能确认；函数体调用了 FUN_00301334。
// rea decompile_all
// name: FUN_0030147c
// address: 0x30147c
// body: available
// range: 0x30147c-0x30157f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030147c(int *param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  long lVar10;
  undefined8 uVar11;
  
  iVar2 = param_1[1];
  if (iVar2 == *param_1) {
    uVar7 = param_2[10];
    uVar3 = *(undefined8 *)(param_2 + 2);
    uVar5 = *(undefined8 *)(param_2 + 4);
    uVar8 = *param_2;
    uVar4 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar11 = *(undefined8 *)(param_2 + 0xb);
    uVar9 = *(undefined2 *)(param_2 + 0xd);
    FUN_00301334(param_1,iVar2,iVar2 << 1);
    iVar2 = param_1[1];
    param_1[1] = iVar2 + 1;
    lVar10 = (long)iVar2 * 0x38;
    lVar1 = *(long *)(param_1 + 2) + lVar10;
    if (lVar1 != 0) {
      *(undefined4 *)(*(long *)(param_1 + 2) + lVar10) = uVar8;
      *(undefined8 *)(lVar1 + 8) = uVar3;
      *(undefined8 *)(lVar1 + 0x10) = uVar5;
      *(undefined8 *)(lVar1 + 0x2c) = uVar11;
      *(undefined8 *)(lVar1 + 0x18) = uVar4;
      *(undefined8 *)(lVar1 + 0x20) = uVar6;
      *(undefined4 *)(lVar1 + 0x28) = uVar7;
      *(undefined2 *)(lVar1 + 0x34) = uVar9;
    }
  }
  else {
    param_1[1] = iVar2 + 1;
    lVar1 = *(long *)(param_1 + 2) + (long)iVar2 * 0x38;
    if (lVar1 != 0) {
      *(undefined4 *)(*(long *)(param_1 + 2) + (long)iVar2 * 0x38) = *param_2;
      uVar3 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(lVar1 + 0x10) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 6);
      uVar4 = *(undefined8 *)(param_2 + 8);
      *(undefined4 *)(lVar1 + 0x28) = param_2[10];
      *(undefined8 *)(lVar1 + 0x2c) = *(undefined8 *)(param_2 + 0xb);
      *(undefined8 *)(lVar1 + 0x18) = uVar3;
      *(undefined8 *)(lVar1 + 0x20) = uVar4;
      *(undefined2 *)(lVar1 + 0x34) = *(undefined2 *)(param_2 + 0xd);
    }
  }
  return;
}

