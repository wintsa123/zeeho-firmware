// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00134600
// address: 0x134600
// body: available
// range: 0x134600-0x134e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00134600(long param_1,uint *param_2,uint *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  lVar1 = param_1 + 0xc00;
  lVar2 = param_1 + 0x800;
  lVar3 = param_1 + 0x400;
  uVar4 = *param_3 ^ *(uint *)(param_1 + 0x1000);
  uVar5 = param_3[1] ^ *(uint *)(param_1 + 0x1004);
  uVar6 = param_3[3] ^ *(uint *)(param_1 + 0x100c);
  uVar7 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar8 = *(uint *)(lVar3 + (ulong)(uVar4 >> 6 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar4 >> 0xe & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar4 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)(uVar4 >> 0x16 & 0x3fc));
  uVar6 = uVar8 + uVar7 * 2 + *(int *)(param_1 + 0x1024) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = param_3[2] ^ *(uint *)(param_1 + 0x1008) ^ uVar8 + uVar7 + *(int *)(param_1 + 0x1020);
  uVar12 = uVar7 >> 1;
  uVar8 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  uVar9 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar12 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar12 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar5 = uVar9 + uVar8 * 2 + *(int *)(param_1 + 0x102c) ^ (uVar5 >> 0x1f | uVar5 << 1);
  uVar4 = uVar4 ^ uVar9 + uVar8 + *(int *)(param_1 + 0x1028);
  uVar13 = uVar4 >> 1;
  uVar8 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar9 = *(uint *)(lVar3 + (ulong)(uVar4 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar4 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar13 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar13 & 0xff000000 | uVar4 << 0x1f) >> 0x16));
  uVar6 = uVar9 + uVar8 * 2 + *(int *)(param_1 + 0x1034) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = (uVar12 | uVar7 << 0x1f) ^ uVar9 + uVar8 + *(int *)(param_1 + 0x1030);
  uVar12 = uVar7 >> 1;
  uVar8 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  uVar9 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar12 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar12 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar5 = uVar9 + uVar8 * 2 + *(int *)(param_1 + 0x103c) ^ (uVar5 >> 0x1f | uVar5 << 1);
  uVar8 = (uVar13 | uVar4 << 0x1f) ^ uVar9 + uVar8 + *(int *)(param_1 + 0x1038);
  uVar13 = uVar8 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar8 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar8 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar13 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar13 & 0xff000000 | uVar8 << 0x1f) >> 0x16));
  uVar6 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x1044) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = (uVar12 | uVar7 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1040);
  uVar12 = uVar7 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar12 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar12 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar5 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x104c) ^ (uVar5 >> 0x1f | uVar5 << 1);
  uVar8 = (uVar13 | uVar8 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1048);
  uVar13 = uVar8 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar8 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar8 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar13 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar13 & 0xff000000 | uVar8 << 0x1f) >> 0x16));
  uVar6 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x1054) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = (uVar12 | uVar7 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1050);
  uVar12 = uVar7 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar12 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar12 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar5 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x105c) ^ (uVar5 >> 0x1f | uVar5 << 1);
  uVar8 = (uVar13 | uVar8 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1058);
  uVar13 = uVar8 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar8 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar8 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar13 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar13 & 0xff000000 | uVar8 << 0x1f) >> 0x16));
  uVar6 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x1064) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = (uVar12 | uVar7 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1060);
  uVar12 = uVar7 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar12 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar12 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar5 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x106c) ^ (uVar5 >> 0x1f | uVar5 << 1);
  uVar8 = (uVar13 | uVar8 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1068);
  uVar13 = uVar8 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar8 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar8 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar13 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar13 & 0xff000000 | uVar8 << 0x1f) >> 0x16));
  uVar6 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x1074) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = (uVar12 | uVar7 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1070);
  uVar12 = uVar7 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar12 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar12 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar5 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x107c) ^ (uVar5 >> 0x1f | uVar5 << 1);
  uVar8 = (uVar13 | uVar8 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1078);
  uVar13 = uVar8 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar8 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar8 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar13 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar13 & 0xff000000 | uVar8 << 0x1f) >> 0x16));
  uVar6 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x1084) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = (uVar12 | uVar7 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1080);
  uVar12 = uVar7 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar12 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar12 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar5 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x108c) ^ (uVar5 >> 0x1f | uVar5 << 1);
  uVar8 = (uVar13 | uVar8 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1088);
  uVar13 = uVar8 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar5 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar5 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar5 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar5 & 0xff) << 2));
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar8 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar8 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar13 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar13 & 0xff000000 | uVar8 << 0x1f) >> 0x16));
  uVar6 = uVar4 + uVar9 * 2 + *(int *)(param_1 + 0x1094) ^ (uVar6 >> 0x1f | uVar6 << 1);
  uVar7 = (uVar12 | uVar7 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1090);
  uVar14 = uVar7 >> 1;
  uVar9 = *(uint *)(lVar1 + (ulong)(uVar6 >> 0xe & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar6 >> 6 & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)(uVar6 >> 0x16 & 0x3fc)) ^
          *(uint *)(lVar3 + (ulong)((uVar6 & 0xff) << 2));
  iVar11 = *(int *)(param_1 + 0x109c);
  uVar4 = *(uint *)(lVar3 + (ulong)(uVar7 >> 7 & 0x3fc)) ^
          *(uint *)(lVar2 + (ulong)(uVar7 >> 0xf & 0x3fc)) ^
          *(uint *)(param_1 + (ulong)((uVar14 & 0xff) << 2)) ^
          *(uint *)(lVar1 + (ulong)((uVar14 & 0xff000000 | uVar7 << 0x1f) >> 0x16));
  uVar8 = (uVar13 | uVar8 << 0x1f) ^ uVar4 + uVar9 + *(int *)(param_1 + 0x1098);
  uVar13 = *(uint *)(param_1 + 0x1014);
  uVar12 = *(uint *)(param_1 + 0x1018);
  uVar10 = *(uint *)(param_1 + 0x101c);
  *param_2 = (uVar14 | uVar7 << 0x1f) ^ *(uint *)(param_1 + 0x1010);
  param_2[1] = uVar6 ^ uVar13;
  param_2[2] = (uVar8 >> 1 | uVar8 << 0x1f) ^ uVar12;
  param_2[3] = uVar4 + uVar9 * 2 + iVar11 ^ (uVar5 >> 0x1f | uVar5 << 1) ^ uVar10;
  return;
}

