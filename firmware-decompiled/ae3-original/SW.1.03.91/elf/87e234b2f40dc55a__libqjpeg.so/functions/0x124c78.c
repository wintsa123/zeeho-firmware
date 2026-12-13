// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_00124c78
// address: 0x124c78
// body: available
// range: 0x124c78-0x124dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124c78(long param_1,long param_2,int *param_3,undefined8 param_4,long param_5,
                 uint *param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar6 = *(long *)(param_1 + 0x278);
  if (*(int *)(param_1 + 0x19c) <= *(int *)(lVar6 + 0xb8)) {
    lVar9 = *(long *)(param_1 + 0x130);
    lVar8 = lVar6 + 0x18;
    for (lVar7 = 0; (int)lVar7 < *(int *)(param_1 + 0x38); lVar7 = lVar7 + 1) {
      (**(code **)(lVar8 + 0x50))
                (param_1,lVar9 + lVar7 * 0x60,
                 *(long *)(param_2 + lVar7 * 8) +
                 (ulong)(uint)(*(int *)(lVar6 + lVar7 * 4 + 0xc0) * *param_3) * 8,lVar8);
      lVar8 = lVar8 + 8;
    }
    *(undefined4 *)(lVar6 + 0xb8) = 0;
  }
  uVar4 = param_7 - *param_6;
  uVar5 = *(int *)(param_1 + 0x19c) - *(int *)(lVar6 + 0xb8);
  uVar2 = *(uint *)(lVar6 + 0xbc);
  if (uVar4 < *(uint *)(lVar6 + 0xbc)) {
    uVar2 = uVar4;
  }
  if (uVar5 < uVar2) {
    uVar2 = uVar5;
  }
  (**(code **)(*(long *)(param_1 + 0x280) + 8))
            (param_1,lVar6 + 0x18,*(int *)(lVar6 + 0xb8),param_5 + (ulong)*param_6 * 8,uVar2);
  *param_6 = *param_6 + uVar2;
  *(uint *)(lVar6 + 0xbc) = *(int *)(lVar6 + 0xbc) - uVar2;
  iVar1 = uVar2 + *(int *)(lVar6 + 0xb8);
  iVar3 = *(int *)(param_1 + 0x19c);
  *(int *)(lVar6 + 0xb8) = iVar1;
  if (iVar3 <= iVar1) {
    *param_3 = *param_3 + 1;
  }
  return;
}

