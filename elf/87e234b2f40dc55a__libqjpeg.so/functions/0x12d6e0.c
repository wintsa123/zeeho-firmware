// 功能：功能未能确认；函数体调用了 FUN_0012cec4、FUN_001162fc。
// rea decompile_all
// name: FUN_0012d6e0
// address: 0x12d6e0
// body: available
// range: 0x12d6e0-0x12d7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012d6e0(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int local_10 [4];
  
  lVar8 = *(long *)(param_1 + 0x230);
  FUN_0012cec4(lVar8);
  iVar2 = *(int *)(param_1 + 0x1cc);
  lVar7 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  do {
    if (*(int *)(param_1 + 0x170) <= (int)lVar7) {
      return;
    }
    lVar3 = *(long *)(param_1 + lVar7 * 8 + 0x178);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x1d4) == 0) {
        iVar6 = *(int *)(lVar3 + 0x14);
        goto LAB_0012d758;
      }
    }
    else {
      iVar6 = *(int *)(lVar3 + 0x18);
LAB_0012d758:
      lVar3 = (long)iVar6;
      if (local_10[lVar3] == 0) {
        if (iVar2 == 0) {
          lVar4 = lVar3 + 0x14;
        }
        else {
          lVar4 = lVar3 + 0x18;
        }
        puVar1 = (undefined8 *)(param_1 + lVar4 * 8);
        if (*(long *)(param_1 + lVar4 * 8) == 0) {
          uVar5 = FUN_001162fc(param_1);
          *puVar1 = uVar5;
        }
        FUN_00114404(param_1,*puVar1,*(undefined8 *)(lVar8 + lVar3 * 8 + 0xa8));
        local_10[lVar3] = 1;
      }
    }
    lVar7 = lVar7 + 1;
  } while( true );
}

