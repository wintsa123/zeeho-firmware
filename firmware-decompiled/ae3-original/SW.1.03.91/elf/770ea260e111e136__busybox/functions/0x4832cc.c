// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004832cc
// address: 0x4832cc
// body: available
// range: 0x4832cc-0x4837b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004832cc(long *param_1,char *param_2,char *param_3,char *param_4)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long extraout_x12;
  ulong uVar18;
  ulong uVar19;
  uint local_8;
  uint uStack_4;
  
  for (puVar6 = &local_8; (long)puVar6 - (long)&local_8 != 8; puVar6 = (uint *)((long)puVar6 + 1)) {
    cVar10 = *param_3;
    *(char *)puVar6 = cVar10 << 1;
    if ((char)(cVar10 << 1) != '\0') {
      param_3 = param_3 + 1;
    }
  }
  uVar15 = (local_8 & 0xff00ff00) >> 8 | (local_8 & 0xff00ff) << 8;
  uVar5 = (uStack_4 & 0xff00ff00) >> 8 | (uStack_4 & 0xff00ff) << 8;
  uVar17 = (ulong)((uVar15 & 0xffff) >> 1) & 0x7f;
  uVar11 = (local_8 & 0xff00ff) >> 0x11;
  uVar12 = (uVar15 & 0xffff) >> 9;
  uVar2 = (uVar5 & 0xffff) >> 9;
  uVar14 = (ulong)((uVar5 & 0xffff) >> 1) & 0x7f;
  uVar9 = (ulong)(uVar15 >> 0x11) & 0x7f;
  uVar15 = (uStack_4 & 0xff00ff) >> 0x11;
  uVar7 = (ulong)(uVar5 >> 0x11) & 0x7f;
  uVar5 = *(uint *)((long)param_1 + uVar17 * 4 + 0x4324) |
          *(uint *)((long)param_1 + (ulong)uVar11 * 4 + 0x4524) |
          *(uint *)((long)param_1 + (ulong)uVar12 * 4 + 0x4124) |
          *(uint *)((long)param_1 + (ulong)uVar2 * 4 + 0x4924) |
          *(uint *)((long)param_1 + uVar9 * 4 + 0x4724) |
          *(uint *)((long)param_1 + uVar14 * 4 + 0x4b24) |
          *(uint *)((long)param_1 + (ulong)uVar15 * 4 + 0x4d24) |
          *(uint *)((long)param_1 + uVar7 * 4 + 0x4f24);
  uVar11 = *(uint *)((long)param_1 + uVar17 * 4 + 0x5324) |
           *(uint *)((long)param_1 + (ulong)uVar11 * 4 + 0x5524) |
           *(uint *)((long)param_1 + (ulong)uVar12 * 4 + 0x5124) |
           *(uint *)((long)param_1 + (ulong)uVar2 * 4 + 0x5924) |
           *(uint *)((long)param_1 + uVar9 * 4 + 0x5724) |
           *(uint *)((long)param_1 + uVar14 * 4 + 0x5b24) |
           *(uint *)((long)param_1 + (ulong)uVar15 * 4 + 0x5d24) |
           *(uint *)((long)param_1 + uVar7 * 4 + 0x5f24);
  lVar16 = 0;
  uVar15 = 0;
  puVar6 = (uint *)((long)param_1 + 0xa4);
  do {
    pbVar1 = &DAT_004ac389 + lVar16;
    lVar16 = lVar16 + 1;
    uVar15 = uVar15 + *pbVar1;
    uVar12 = uVar5 << (ulong)(uVar15 & 0x1f) | uVar5 >> (ulong)(0x1c - uVar15 & 0x1f);
    uVar19 = (ulong)(uVar12 >> 0x15) & 0x7f;
    uVar18 = (ulong)(uVar12 >> 0xe) & 0x7f;
    uVar2 = uVar11 << (ulong)(uVar15 & 0x1f) | uVar11 >> (ulong)(0x1c - uVar15 & 0x1f);
    uVar17 = (ulong)(uVar12 >> 7) & 0x7f;
    uVar14 = (ulong)(uVar2 >> 0x15) & 0x7f;
    uVar9 = (ulong)(uVar2 >> 0xe) & 0x7f;
    uVar7 = (ulong)(uVar2 >> 7) & 0x7f;
    *puVar6 = *(uint *)((long)param_1 + uVar19 * 4 + 0x6124) |
              *(uint *)((long)param_1 + uVar18 * 4 + 0x6324) |
              *(uint *)((long)param_1 + ((ulong)uVar12 & 0x7f) * 4 + 0x6724) |
              *(uint *)((long)param_1 + ((ulong)uVar2 & 0x7f) * 4 + 0x6f24) |
              *(uint *)((long)param_1 + uVar17 * 4 + 0x6524) |
              *(uint *)((long)param_1 + uVar14 * 4 + 0x6924) |
              *(uint *)((long)param_1 + uVar9 * 4 + 0x6b24) |
              *(uint *)((long)param_1 + uVar7 * 4 + 0x6d24);
    puVar6[0x10] = *(uint *)((long)param_1 + uVar19 * 4 + 0x7124) |
                   *(uint *)((long)param_1 + uVar18 * 4 + 0x7324) |
                   *(uint *)((long)param_1 + ((ulong)uVar12 & 0x7f) * 4 + 0x7724) |
                   *(uint *)((long)param_1 + ((ulong)uVar2 & 0x7f) * 4 + 0x7f24) |
                   *(uint *)((long)param_1 + uVar17 * 4 + 0x7524) |
                   *(uint *)((long)param_1 + uVar14 * 4 + 0x7924) |
                   *(uint *)((long)param_1 + uVar9 * 4 + 0x7b24) |
                   *(uint *)((long)param_1 + uVar7 * 4 + 0x7d24);
    puVar6 = puVar6 + 1;
  } while (lVar16 != 0x10);
  iVar4 = FUN_00482a1c(param_4[1]);
  cVar10 = *param_4;
  uVar5 = FUN_00482a1c(cVar10);
  *param_2 = cVar10;
  uVar15 = 1;
  if (param_4[1] != '\0') {
    cVar10 = param_4[1];
  }
  param_2[1] = cVar10;
  iVar8 = 0x18;
  uVar11 = 0x800000;
  *(undefined4 *)(param_1 + 1) = 0;
  do {
    if (((uVar5 | iVar4 << 6) & uVar15) != 0) {
      *(uint *)(param_1 + 1) = uVar11 | *(uint *)(param_1 + 1);
    }
    uVar15 = uVar15 << 1;
    uVar11 = uVar11 >> 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lVar16 = *param_1;
  iVar4 = 0x19;
  uVar9 = 0;
  uVar7 = 0;
  do {
    lVar13 = 0;
    uVar14 = uVar9;
    while( true ) {
      uVar9 = uVar14;
      uVar12 = (uint)uVar9;
      uVar5 = (uint)(uVar9 >> 0xb) & 0x3f000 | (uint)(uVar9 >> 0xd) & 0xfc0 |
              (uVar12 & 1) << 0x17 | (uint)(uVar9 >> 9) & 0x7c0000 | (uint)(uVar9 >> 0xf) & 0x3f;
      uVar11 = (uVar12 & 0x1f8) << 3 | (uVar12 & 0x1f) << 1 |
               (uVar12 & 0x1f800) << 7 | (uVar12 & 0x1f80) << 5 | uVar12 >> 0x1f;
      uVar15 = (uVar5 ^ uVar11) & *(uint *)(param_1 + 1);
      lVar3 = lVar13 + 0xe4;
      uVar5 = uVar5 ^ *(uint *)(extraout_x12 + lVar13) ^ uVar15;
      lVar13 = lVar13 + 4;
      uVar15 = uVar11 ^ *(uint *)((long)param_1 + lVar3) ^ uVar15;
      uVar15 = (*(uint *)((long)param_1 +
                         ((ulong)*(byte *)(lVar16 + (ulong)(uVar15 >> 0xc) + 0x2040) + 0x2248) * 4 +
                         4) |
                *(uint *)((long)param_1 +
                         ((ulong)*(byte *)(lVar16 + ((ulong)uVar15 & 0xfff) + 0x3040) + 0x2348) * 4
                         + 4) |
               *(uint *)((long)param_1 +
                        ((ulong)*(byte *)(lVar16 + (ulong)(uVar5 >> 0xc) + 0x40) + 0x2048) * 4 + 4)
               | *(uint *)((long)param_1 +
                          ((ulong)*(byte *)(lVar16 + ((ulong)uVar5 & 0xfff) + 0x1040) + 0x2148) * 4
                          + 4)) ^ (uint)uVar7;
      uVar7 = (ulong)uVar15;
      if (lVar13 == 0x40) break;
      uVar14 = uVar7;
      uVar7 = uVar9;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar19 = (ulong)(uVar15 >> 0x10) & 0xff;
  uVar18 = (ulong)(uVar15 >> 8) & 0xff;
  uVar17 = uVar9 >> 0x10 & 0xff;
  uVar7 = uVar9 >> 8 & 0xff;
  uVar5 = *(uint *)((long)param_1 + (ulong)(uVar12 >> 0x18) * 4 + 0x1124) |
          *(uint *)((long)param_1 + (uVar9 & 0xff) * 4 + 0x1d24) |
          *(uint *)((long)param_1 + (ulong)(uVar15 >> 0x18) * 4 + 0x124) |
          *(uint *)((long)param_1 + (ulong)(byte)uVar15 * 4 + 0xd24) |
          *(uint *)((long)param_1 + uVar19 * 4 + 0x524) |
          *(uint *)((long)param_1 + uVar18 * 4 + 0x924) |
          *(uint *)((long)param_1 + uVar17 * 4 + 0x1524) |
          *(uint *)((long)param_1 + uVar7 * 4 + 0x1924);
  uVar14 = (ulong)uVar5;
  uVar7 = (ulong)(*(uint *)((long)param_1 + (ulong)(uVar12 >> 0x18) * 4 + 0x3124) |
                  *(uint *)((long)param_1 + (uVar9 & 0xff) * 4 + 0x3d24) |
                  *(uint *)((long)param_1 + (ulong)(uVar15 >> 0x18) * 4 + 0x2124) |
                  *(uint *)((long)param_1 + (ulong)(byte)uVar15 * 4 + 0x2d24) |
                  *(uint *)((long)param_1 + uVar19 * 4 + 0x2524) |
                  *(uint *)((long)param_1 + uVar18 * 4 + 0x2924) |
                 *(uint *)((long)param_1 + uVar17 * 4 + 0x3524) |
                 *(uint *)((long)param_1 + uVar7 * 4 + 0x3924));
  FUN_00482a6c(param_2 + 2,uVar5 >> 8);
  iVar4 = (int)uVar7;
  FUN_00482a6c(param_2 + 6,(uVar14 << 0x20 | uVar7 & 0xffffffff) >> 0x10 & 0xffffffff);
  FUN_00482a6c(param_2 + 10,iVar4 << 8);
  param_2[0xd] = '\0';
  return param_2;
}

