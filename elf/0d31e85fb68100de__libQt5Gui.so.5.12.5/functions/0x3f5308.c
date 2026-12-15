// 功能：功能未能确认；函数体调用了 FUN_003f6c9c、FUN_003f6a70。
// rea decompile_all
// name: FUN_003f5308
// address: 0x3f5308
// body: available
// range: 0x3f5308-0x3f53e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f5308(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  
  uVar2 = *(uint *)(param_1 + 0xac);
  uVar1 = uVar2 + 1;
  lVar6 = *(long *)(param_1 + 0xc0) + (ulong)uVar2 * 0x14;
  uVar3 = *(uint *)(lVar6 + 8);
  if ((*(uint *)(param_1 + 0xb0) <= uVar1) ||
     (*(uint *)(*(long *)(param_1 + 0xc0) + (ulong)uVar1 * 0x14 + 8) != uVar3)) {
    if (*(int *)(param_1 + 0xb4) == 0) {
      if (uVar1 < *(uint *)(param_1 + 0xb0)) {
        FUN_003f6c9c(param_1,uVar2,uVar2 + 2);
      }
    }
    else {
      lVar7 = (ulong)(*(int *)(param_1 + 0xb4) - 1) * 0x14;
      uVar1 = *(uint *)(*(long *)(param_1 + 200) + lVar7 + 8);
      if (uVar3 < uVar1) {
        uVar4 = *(undefined4 *)(lVar6 + 4);
        do {
          lVar6 = *(long *)(param_1 + 200) + lVar7;
          if (uVar1 != *(uint *)(lVar6 + 8)) break;
          FUN_003f6a70(lVar6,uVar3,uVar4);
          bVar5 = lVar7 != 0;
          lVar7 = lVar7 + -0x14;
        } while (bVar5);
      }
    }
  }
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  return;
}

