// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0047cf2c
// address: 0x47cf2c
// body: available
// range: 0x47cf2c-0x47d0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047cf2c(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint local_80 [16];
  uint local_40 [16];
  
  lVar7 = 0;
  do {
    uVar11 = (*(uint *)(param_1 + lVar7) & 0xff00ff00) >> 8 |
             (*(uint *)(param_1 + lVar7) & 0xff00ff) << 8;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    *(uint *)((long)local_40 + lVar7) = uVar11;
    *(uint *)((long)local_80 + lVar7) = uVar11;
    lVar7 = lVar7 + 4;
  } while (lVar7 != 0x40);
  uVar1 = *(uint *)(param_1 + 0x50);
  uVar3 = *(uint *)(param_1 + 0x54);
  uVar2 = *(uint *)(param_1 + 0x58);
  uVar4 = *(uint *)(param_1 + 0x5c);
  uVar5 = *(uint *)(param_1 + 0x60);
  lVar7 = 0;
  uVar12 = 0;
  uVar14 = uVar3;
  uVar11 = uVar1;
  uVar13 = uVar4;
  uVar8 = uVar2;
  uVar10 = uVar5;
LAB_0047cf90:
  iVar6 = (&DAT_0048a5bc)[lVar7];
  iVar16 = 0x13;
  uVar17 = uVar10;
  uVar15 = uVar14;
  do {
    uVar10 = uVar13;
    uVar13 = uVar8;
    uVar14 = uVar11;
    if (lVar7 == 0) {
      uVar11 = uVar15 & (uVar13 ^ uVar10) ^ uVar10;
      if (iVar16 < 4) goto LAB_0047d06c;
      iVar9 = uVar11 + local_80[(int)uVar12];
    }
    else {
      uVar11 = uVar15 ^ uVar13 ^ uVar10;
      if ((int)lVar7 == 2) {
        uVar11 = (uVar15 | uVar13) & uVar10 | uVar15 & uVar13;
      }
LAB_0047d06c:
      uVar8 = local_80[(int)(uVar12 + 0xd)] ^ local_80[(int)(uVar12 + 8)] ^
              local_80[(int)uVar12] ^ local_80[(int)(uVar12 + 2)];
      uVar8 = uVar8 >> 0x1f | uVar8 << 1;
      local_80[(int)(uVar12 + 0x10)] = uVar8;
      local_80[(int)uVar12] = uVar8;
      iVar9 = uVar11 + uVar8;
    }
    iVar16 = iVar16 + -1;
    uVar8 = uVar15 >> 2 | uVar15 << 0x1e;
    uVar11 = (uVar14 >> 0x1b | uVar14 << 5) + iVar6 + uVar17 + iVar9;
    uVar12 = uVar12 + 1 & 0xf;
    if (iVar16 == -1) break;
    uVar17 = uVar10;
    uVar15 = uVar14;
  } while( true );
  lVar7 = lVar7 + 1;
  if (lVar7 == 4) {
    *(uint *)(param_1 + 0x58) = uVar2 + uVar8;
    *(uint *)(param_1 + 0x50) = uVar1 + uVar11;
    *(uint *)(param_1 + 0x54) = uVar14 + uVar3;
    *(uint *)(param_1 + 0x60) = uVar10 + uVar5;
    *(uint *)(param_1 + 0x5c) = uVar13 + uVar4;
    return;
  }
  goto LAB_0047cf90;
}

