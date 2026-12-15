// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001eddb8
// address: 0x1eddb8
// body: available
// range: 0x1eddb8-0x1ee137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eddb8(ulong *param_1,ulong *param_2,int param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  
  uVar6 = (*param_1 ^ param_1[1] >> 4) & 0xf0f0f0f;
  uVar5 = *param_1 ^ uVar6;
  uVar4 = param_1[1] ^ uVar6 << 4;
  uVar6 = (uVar4 ^ uVar5 >> 0x10) & 0xffff;
  uVar4 = uVar4 ^ uVar6;
  uVar5 = uVar5 ^ uVar6 << 0x10;
  uVar6 = (uVar5 ^ uVar4 >> 2) & 0x33333333;
  uVar5 = uVar5 ^ uVar6;
  uVar4 = uVar4 ^ uVar6 << 2;
  uVar6 = (uVar4 ^ uVar5 >> 8) & 0xff00ff;
  uVar4 = uVar4 ^ uVar6;
  uVar5 = uVar5 ^ uVar6 << 8;
  uVar6 = (uVar5 ^ uVar4 >> 1) & 0x55555555;
  uVar4 = uVar4 ^ uVar6 << 1;
  uVar6 = (uVar5 >> 0x1f | (uVar5 ^ uVar6) << 1) & 0xffffffff;
  uVar5 = (uVar4 >> 0x1f | uVar4 << 1) & 0xffffffff;
  if (param_3 == 0) {
    puVar9 = param_2 + 0x1c;
    do {
      puVar1 = puVar9 + 3;
      uVar7 = *puVar9;
      puVar2 = puVar9 + 1;
      uVar8 = uVar6 ^ puVar9[2];
      puVar9 = puVar9 + -4;
      uVar4 = (uVar6 ^ *puVar1) * 0x10000000 + ((uVar6 ^ *puVar1) >> 4);
      uVar5 = uVar5 ^ (*(uint *)(&DAT_002184d0 + ((uVar8 >> 8 & 0x3f) + 0x80) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar8 >> 0x10 & 0x3f) + 0x100) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar8 >> 0x18 & 0x3f) + 0x180) * 4) |
                       *(uint *)(&DAT_002184d0 + (uVar8 & 0x3f) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 8 & 0x3f) + 0xc0) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x10 & 0x3f) + 0x140) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x18 & 0x3f) + 0x1c0) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 & 0x3f) + 0x40) * 4));
      uVar7 = uVar5 ^ uVar7;
      uVar4 = (uVar5 ^ *puVar2) * 0x10000000 + ((uVar5 ^ *puVar2) >> 4);
      uVar6 = uVar6 ^ (*(uint *)(&DAT_002184d0 + ((uVar7 >> 8 & 0x3f) + 0x80) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar7 >> 0x10 & 0x3f) + 0x100) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar7 >> 0x18 & 0x3f) + 0x180) * 4) |
                       *(uint *)(&DAT_002184d0 + (uVar7 & 0x3f) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 8 & 0x3f) + 0xc0) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x10 & 0x3f) + 0x140) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x18 & 0x3f) + 0x1c0) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 & 0x3f) + 0x40) * 4));
    } while (param_2 + -4 != puVar9);
  }
  else {
    puVar9 = param_2 + 0x20;
    do {
      puVar2 = param_2 + 1;
      puVar1 = param_2 + 2;
      puVar3 = param_2 + 3;
      uVar7 = uVar6 ^ *param_2;
      param_2 = param_2 + 4;
      uVar4 = (uVar6 ^ *puVar2) * 0x10000000 + ((uVar6 ^ *puVar2) >> 4);
      uVar5 = uVar5 ^ (*(uint *)(&DAT_002184d0 + ((uVar7 >> 8 & 0x3f) + 0x80) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar7 >> 0x10 & 0x3f) + 0x100) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar7 >> 0x18 & 0x3f) + 0x180) * 4) |
                       *(uint *)(&DAT_002184d0 + (uVar7 & 0x3f) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 8 & 0x3f) + 0xc0) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x10 & 0x3f) + 0x140) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x18 & 0x3f) + 0x1c0) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 & 0x3f) + 0x40) * 4));
      uVar7 = uVar5 ^ *puVar1;
      uVar4 = (uVar5 ^ *puVar3) * 0x10000000 + ((uVar5 ^ *puVar3) >> 4);
      uVar6 = uVar6 ^ (*(uint *)(&DAT_002184d0 + ((uVar7 >> 8 & 0x3f) + 0x80) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar7 >> 0x10 & 0x3f) + 0x100) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar7 >> 0x18 & 0x3f) + 0x180) * 4) |
                       *(uint *)(&DAT_002184d0 + (uVar7 & 0x3f) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 8 & 0x3f) + 0xc0) * 4) |
                       *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x10 & 0x3f) + 0x140) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 >> 0x18 & 0x3f) + 0x1c0) * 4) |
                      *(uint *)(&DAT_002184d0 + ((uVar4 & 0x3f) + 0x40) * 4));
    } while (puVar9 != param_2);
  }
  uVar4 = (uVar6 & 1) << 0x1f | uVar6 >> 1;
  uVar5 = (uVar5 & 1) << 0x1f | uVar5 >> 1;
  uVar6 = (uVar5 ^ uVar4 >> 1) & 0x55555555;
  uVar5 = uVar5 ^ uVar6;
  uVar4 = uVar4 ^ uVar6 << 1;
  uVar6 = (uVar4 ^ uVar5 >> 8) & 0xff00ff;
  uVar4 = uVar4 ^ uVar6;
  uVar5 = uVar5 ^ uVar6 << 8;
  uVar6 = (uVar5 ^ uVar4 >> 2) & 0x33333333;
  uVar5 = uVar5 ^ uVar6;
  uVar4 = uVar4 ^ uVar6 << 2;
  uVar6 = (uVar4 ^ uVar5 >> 0x10) & 0xffff;
  uVar4 = uVar4 ^ uVar6;
  uVar5 = uVar5 ^ uVar6 << 0x10;
  uVar6 = (uVar5 ^ uVar4 >> 4) & 0xf0f0f0f;
  *param_1 = uVar5 ^ uVar6;
  param_1[1] = uVar4 ^ uVar6 << 4;
  return;
}

