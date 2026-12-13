// 功能：功能未能确认；可见返回表达式 iVar5 + iVar3。
// rea decompile_all
// name: FUN_001198dc
// address: 0x1198dc
// body: available
// range: 0x1198dc-0x119a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001198dc(long param_1,ulong *param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined *puVar9;
  ulong *extraout_x8;
  long extraout_x9;
  long extraout_x10;
  long extraout_x11;
  ulong *puVar10;
  ulong *extraout_x12;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_10;
  ulong uStack_8;
  
  puVar10 = &local_10;
  puVar9 = &DAT_0016c69c;
  iVar5 = 0;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    param_1 = param_1 + 0x128;
    FUN_001196fc(puVar10,param_2,param_3);
    iVar5 = 0xf;
    uVar6 = (uStack_8 & 0xff00ff00ff00ff00) >> 8 | (uStack_8 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar6 & 0xffff0000ffff0000) >> 0x10;
    uVar6 = uVar4 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar1 = (local_10 & 0xff00ff00ff00ff00) >> 8 | (local_10 & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    lVar2 = ((uVar4 & 0xf00000000) >> 0x20) * 8;
    lVar7 = ((uVar4 & 0xf000000000) >> 0x24) * 8;
    uVar4 = *(ulong *)(param_1 + lVar2);
    uVar12 = *(ulong *)(param_1 + lVar2 + 0x80);
    uVar11 = *(ulong *)(param_1 + lVar7) ^ uVar4 >> 4 ^
             (ulong)*(ushort *)(extraout_x10 + 0x69c + (uVar12 & 0xf) * 0x20) << 0x30;
    uVar4 = (uVar12 >> 4 | uVar4 << 0x3c) ^ *(ulong *)(param_1 + lVar7 + 0x80);
    uVar6 = (uVar6 >> 0x20 | uVar6 << 0x20) >> 8;
    while( true ) {
      lVar2 = (uVar6 & 0xf) * 8;
      uVar12 = uVar11 << 0x38;
      lVar7 = (uVar6 >> 4 & 0xf) * 8;
      uVar8 = *(ulong *)(param_1 + lVar2);
      iVar5 = iVar5 + -1;
      uVar13 = *(ulong *)(param_1 + lVar2 + 0x80);
      uVar11 = *(ulong *)(param_1 + lVar7) ^ (ulong)*(ushort *)(puVar9 + (uVar4 & 0xff) * 2) << 0x30
               ^ uVar8 >> 4 ^ uVar11 >> 8 ^
               (ulong)*(ushort *)(puVar9 + (uVar13 & 0xf) * 0x20) << 0x30;
      uVar4 = (uVar13 >> 4 | uVar8 << 0x3c) ^ (uVar4 >> 8 | uVar12) ^
              *(ulong *)(param_1 + lVar7 + 0x80);
      if (iVar5 == 0) break;
      uVar6 = uVar6 >> 8;
      if (iVar5 == 8) {
        uVar6 = uVar1 >> 0x20 | uVar1 << 0x20;
      }
    }
    uVar6 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar1 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    param_3 = extraout_x9 + 0x10;
    *extraout_x8 = uVar6 >> 0x20 | uVar6 << 0x20;
    extraout_x8[1] = uVar1 >> 0x20 | uVar1 << 0x20;
    iVar5 = 0x58;
    param_2 = extraout_x8;
    param_1 = extraout_x11;
    puVar10 = extraout_x12;
  }
  iVar3 = 0;
  if (iVar5 != 0) {
    iVar3 = 0x28;
  }
  return iVar5 + iVar3;
}

