// 功能：功能未能确认；可见将 7 写入 lVar7 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_00410c84
// address: 0x410c84
// body: available
// range: 0x410c84-0x410f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410c84(long param_1,long param_2,int param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  
  lVar11 = 0;
  lVar13 = *(long *)(param_2 + 0xc0);
  uVar6 = *(uint *)(param_2 + 0xb0);
  do {
    if (*(uint *)(param_2 + 0x104) <= (uint)lVar11) {
      uVar12 = 0;
      goto LAB_00410d0c;
    }
    lVar7 = lVar11 * 4;
    lVar11 = lVar11 + 1;
    uVar2 = *(undefined4 *)(param_2 + lVar7 + 0xdc);
    lVar7 = *(long *)(param_2 + 0x60);
    uVar3 = (**(code **)(lVar7 + 0x80))(lVar7,uVar2,*(undefined8 *)(lVar7 + 0xc0));
    uVar4 = FUN_0041036c(uVar2,uVar3);
  } while (uVar4 == 7);
  uVar12 = (ulong)*(ushort *)(&DAT_004675c8 + (ulong)uVar4 * 4);
LAB_00410d0c:
  lVar11 = 0;
  uVar4 = 0xffffffff;
  while( true ) {
    uVar14 = (uint)lVar11;
    if (uVar6 <= uVar14) break;
    lVar7 = lVar13 + lVar11 * 0x14;
    uVar5 = FUN_0041036c(*(undefined4 *)(lVar13 + lVar11 * 0x14),*(ushort *)(lVar7 + 0x10) & 0x1f);
    if (uVar5 == 7) {
      *(undefined1 *)(lVar7 + 0x12) = 7;
    }
    else {
      if ((((&DAT_004675c6)[((ulong)uVar5 + uVar12 * 6) * 4] != '\a') && (uVar4 != 0xffffffff)) &&
         (*(undefined *)(lVar13 + (ulong)uVar4 * 0x14 + 0x12) =
               (&DAT_004675c6)[((ulong)uVar5 + uVar12 * 6) * 4], 1 < (uVar14 + 1) - uVar4)) {
        FUN_003f5074(param_2,uVar4);
      }
      lVar1 = ((ulong)uVar5 + uVar12 * 6) * 4;
      *(undefined *)(lVar7 + 0x12) = (&DAT_004675c7)[lVar1];
      uVar12 = (ulong)*(ushort *)(&DAT_004675c8 + lVar1);
      uVar4 = uVar14;
    }
    lVar11 = lVar11 + 1;
  }
  lVar11 = 0;
  do {
    if (*(uint *)(param_2 + 0x108) <= (uint)lVar11) goto LAB_00410e5c;
    lVar7 = lVar11 * 4;
    lVar11 = lVar11 + 1;
    uVar2 = *(undefined4 *)(param_2 + lVar7 + 0xf0);
    lVar7 = *(long *)(param_2 + 0x60);
    uVar3 = (**(code **)(lVar7 + 0x80))(lVar7,uVar2,*(undefined8 *)(lVar7 + 0xc0));
    uVar6 = FUN_0041036c(uVar2,uVar3);
  } while (uVar6 == 7);
  if (((&DAT_004675c6)[(uVar12 * 6 + (ulong)uVar6) * 4] != '\a') && (uVar4 != 0xffffffff)) {
    *(undefined *)(lVar13 + (ulong)uVar4 * 0x14 + 0x12) =
         (&DAT_004675c6)[(uVar12 * 6 + (ulong)uVar6) * 4];
  }
LAB_00410e5c:
  if (param_3 == 0x4d6f6e67) {
    uVar4 = *(uint *)(param_2 + 0xb0);
    puVar8 = (undefined1 *)(*(long *)(param_2 + 0xc0) + 0x12);
    for (uVar6 = 1; uVar6 < uVar4; uVar6 = uVar6 + 1) {
      if (*(int *)(puVar8 + 2) - 0x180bU < 3) {
        puVar8[0x14] = *puVar8;
      }
      puVar8 = puVar8 + 0x14;
    }
  }
  puVar9 = (uint *)(*(long *)(param_2 + 0xc0) + 4);
  puVar10 = puVar9 + (ulong)*(uint *)(param_2 + 0xb0) * 5;
  for (; puVar10 != puVar9; puVar9 = puVar9 + 5) {
    *puVar9 = *puVar9 | *(uint *)(param_1 + (ulong)*(byte *)((long)puVar9 + 0xe) * 4);
  }
  return;
}

