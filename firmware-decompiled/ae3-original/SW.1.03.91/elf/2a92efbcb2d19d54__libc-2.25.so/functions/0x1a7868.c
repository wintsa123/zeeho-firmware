// 功能：功能未能确认；函数体调用了 FUN_001a76b0。
// rea decompile_all
// name: FUN_001a7868
// address: 0x1a7868
// body: available
// range: 0x1a7868-0x1a7a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001a7868(undefined4 *param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_10 [8];
  undefined1 local_8;
  
  lVar7 = *param_2;
  lVar8 = *(long *)(param_3 + 8);
  if ((*(byte *)(param_2 + 7) >> 4 & 1) == 0) {
    local_8 = 8;
    lVar4 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,0,0,auStack_10);
    local_8 = 9;
    lVar5 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,0,0,auStack_10);
    lVar6 = lVar5;
    if (lVar8 == 0) goto LAB_001a7968;
  }
  else {
    if (lVar8 == 0) {
      local_8 = 8;
      lVar4 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,0,0,auStack_10);
      local_8 = 9;
      lVar5 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,0,0,auStack_10);
      lVar6 = lVar5;
      goto LAB_001a7968;
    }
    if (0x3f < *(uint *)(param_3 + 0x28)) {
      return lVar8;
    }
    if ((*(ulong *)(lVar7 + 0x90) >> ((ulong)*(uint *)(param_3 + 0x28) & 0x3f) & 1) == 0) {
      return lVar8;
    }
    local_8 = 8;
    lVar4 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,0,0,auStack_10);
    local_8 = 9;
    lVar5 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,0,0,auStack_10);
  }
  local_8 = 0x10;
  lVar6 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,lVar8,lVar5,auStack_10);
LAB_001a7968:
  local_8 = 0x10;
  lVar7 = FUN_001a76b0(lVar7 + 0x70,lVar7 + 0x80,lVar4,lVar6,auStack_10);
  if ((lVar7 == 0 || lVar6 == 0) || (lVar4 == 0 || lVar5 == 0)) {
    *param_1 = 0xc;
    return 0;
  }
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  bVar2 = *(byte *)(param_3 + 0x32);
  *(undefined4 *)(lVar5 + 0x28) = uVar1;
  *(undefined4 *)(lVar4 + 0x28) = uVar1;
  uVar3 = bVar2 >> 3 & 1;
  *(byte *)(lVar5 + 0x32) =
       *(byte *)(lVar5 + 0x32) & 0xf0 | *(byte *)(lVar5 + 0x32) & 7 | (byte)(uVar3 << 3);
  *(byte *)(lVar4 + 0x32) =
       *(byte *)(lVar4 + 0x32) & 0xf0 | *(byte *)(lVar4 + 0x32) & 7 | (byte)(uVar3 << 3);
  return lVar7;
}

