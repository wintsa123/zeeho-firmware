// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_004255ac。
// rea decompile_all
// name: FUN_0041f0bc
// address: 0x41f0bc
// body: available
// range: 0x41f0bc-0x41f247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041f0bc(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined1 auStack_10 [16];
  
  uVar5 = *(uint *)(param_1 + 0x41c) & 0x12a0000;
  if (*(long *)(param_1 + 0x4a0) == 0) {
    FUN_004161dc(2,"FT: XXKey not available for key derivation");
  }
  else {
    uVar7 = 0x20;
    if (uVar5 != 0) {
      uVar7 = 0x30;
    }
    lVar1 = param_1 + 0x4a8;
    *(undefined8 *)(param_1 + 0x4e8) = uVar7;
    lVar2 = param_1 + 0x4f0;
    lVar3 = param_1 + 0x3dc;
    lVar8 = lVar2;
    iVar6 = FUN_004255ac(param_1 + 0x460,*(long *)(param_1 + 0x4a0),param_1 + 0x3a8,
                         *(undefined8 *)(param_1 + 0x3c8),param_1 + 0x558,param_1 + 0x55a,
                         *(undefined8 *)(param_1 + 0x590),lVar3,lVar1,lVar2,uVar5 != 0);
    uVar9 = (undefined4)((ulong)lVar8 >> 0x20);
    if (-1 < iVar6) {
      lVar8 = param_1 + 0x500;
      lVar4 = param_1 + 0x548;
      FUN_004162d4(2,"FT: PMK-R0",lVar1,*(undefined8 *)(param_1 + 0x4e8));
      FUN_004162a8(2,"FT: PMKR0Name",lVar2,0x10);
      *(undefined8 *)(param_1 + 0x540) = *(undefined8 *)(param_1 + 0x4e8);
      iVar6 = FUN_00425898(lVar1,*(undefined8 *)(param_1 + 0x4e8),lVar2,param_1 + 0x598,lVar3,lVar8,
                           lVar4);
      if (-1 < iVar6) {
        FUN_004162d4(2,"FT: PMK-R1",lVar8,*(undefined8 *)(param_1 + 0x540));
        FUN_004162a8(2,"FT: PMKR1Name",lVar4,0x10);
        uVar7 = FUN_00426470(lVar8,*(undefined8 *)(param_1 + 0x540),param_1 + 0x271,param_3 + 0xd,
                             lVar3,param_1 + 0x3f8,lVar4,param_4,auStack_10,
                             CONCAT44(uVar9,*(undefined4 *)(param_1 + 0x41c)),
                             *(undefined4 *)(param_1 + 0x414));
        return uVar7;
      }
    }
  }
  return 0xffffffff;
}

