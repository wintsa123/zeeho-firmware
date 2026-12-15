// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x20098 处的操作。
// rea decompile_all
// name: FUN_00103328
// address: 0x103328
// body: available
// range: 0x103328-0x10346f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103328(byte *param_1,long param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *puVar7;
  long lVar8;
  
  uVar5 = 0;
  uVar4 = 0;
  pbVar2 = param_1;
  puVar7 = &DAT_00121118;
  do {
    pbVar1 = pbVar2 + 1;
    uVar4 = uVar4 | *(ulong *)(puVar7 + ((ulong)*pbVar2 & 0x7f) * 8);
    uVar5 = uVar5 | *(ulong *)(puVar7 + ((ulong)*pbVar2 & 0x7f) * 8 + 0x400);
    pbVar2 = pbVar1;
    puVar7 = puVar7 + 0x800;
  } while (pbVar1 != param_1 + 8);
  lVar8 = 0;
  uVar3 = 1;
  while( true ) {
    uVar6 = (ulong)(0x1c - (int)uVar3);
    uVar4 = uVar4 << (uVar3 & 0x3f) | uVar4 >> (uVar6 & 0x3f);
    uVar5 = uVar5 << (uVar3 & 0x3f) | uVar5 >> (uVar6 & 0x3f);
    *(ulong *)(param_2 + lVar8 * 8) =
         *(ulong *)(&DAT_00120118 + (uVar5 >> 0x15 & 0x7f) * 8) |
         *(ulong *)(&DAT_00120518 + (uVar5 >> 0xe & 0x7f) * 8) |
         *(ulong *)(&DAT_00120d18 + (uVar5 & 0x7f) * 8) | 0x800000008000 |
         *(ulong *)(&DAT_00120918 + (uVar5 >> 7 & 0x7f) * 8) |
         (*(ulong *)(&DAT_0011f918 + (uVar4 >> 7 & 0x7f) * 8) |
          *(ulong *)(&DAT_0011fd18 + (uVar4 & 0x7f) * 8) |
         *(ulong *)(&DAT_0011f518 + (uVar4 >> 0xe & 0x7f) * 8) |
         *(ulong *)(&DAT_0011f118 + (uVar4 >> 0x15 & 0x7f) * 8)) << 0x20;
    lVar8 = lVar8 + 1;
    if (lVar8 == 0x10) break;
    uVar3 = (ulong)*(uint *)(&UNK_00106000 + lVar8 * 4);
  }
  *(undefined4 *)(param_2 + 0x20098) = 0;
  return;
}

