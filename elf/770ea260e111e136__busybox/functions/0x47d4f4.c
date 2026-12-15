// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0047d4f4
// address: 0x47d4f4
// body: available
// range: 0x47d4f4-0x47d5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047d4f4(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  
  uVar1 = (uint)*param_1 & 0x7f;
  iVar3 = uVar1 + 1;
  *(undefined1 *)((long)param_1 + (ulong)uVar1 + 0x50) = 0x80;
  do {
    uVar1 = 0x80 - iVar3;
    memset((void *)((long)(param_1 + 10) + (ulong)(byte)iVar3),0,(ulong)uVar1);
    if (0xf < uVar1) {
      uVar6 = *param_1 << 3;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar2 = (param_1[1] << 3 & 0xff00ff00ff00ff00) >> 8 |
              (*param_1 >> 0x3d | param_1[1] << 3 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      param_1[0x18] = uVar2 >> 0x20 | uVar2 << 0x20;
      param_1[0x19] = uVar6 >> 0x20 | uVar6 << 0x20;
    }
    FUN_0047cdac(param_1);
    iVar3 = 0;
  } while (uVar1 < 0x10);
  puVar4 = param_1 + 2;
  do {
    uVar6 = (*puVar4 & 0xff00ff00ff00ff00) >> 8 | (*puVar4 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    puVar5 = puVar4 + 1;
    *puVar4 = uVar6 >> 0x20 | uVar6 << 0x20;
    puVar4 = puVar5;
  } while (puVar5 != param_1 + 10);
  uVar6 = param_1[3];
  *param_2 = param_1[2];
  param_2[1] = uVar6;
  uVar6 = param_1[5];
  param_2[2] = param_1[4];
  param_2[3] = uVar6;
  uVar6 = param_1[7];
  param_2[4] = param_1[6];
  param_2[5] = uVar6;
  uVar6 = param_1[9];
  param_2[6] = param_1[8];
  param_2[7] = uVar6;
  return 0x40;
}

