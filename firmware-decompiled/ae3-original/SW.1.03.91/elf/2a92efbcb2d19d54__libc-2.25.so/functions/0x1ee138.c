// 功能：功能未能确认；检查条件 param_3[2] == 0。
// rea decompile_all
// name: FUN_001ee138
// address: 0x1ee138
// body: available
// range: 0x1ee138-0x1ee55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ee138(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined1 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 uVar11;
  ulong uVar12;
  undefined1 uVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *extraout_x18;
  ulong *extraout_x18_00;
  uint uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  ulong local_110;
  ulong uStack_108;
  ulong auStack_100 [32];
  
  puVar16 = auStack_100;
  uVar1 = param_3[3];
  uVar9 = (ulong)(*param_3 ^ param_3[1] >> 4) & 0xf0f0f0f;
  uVar5 = *param_3 ^ uVar9;
  uVar10 = (ulong)param_3[1] ^ uVar9 << 4;
  uVar9 = (uVar5 ^ uVar5 << 0x12) & 0xcccc0000;
  uVar12 = (uVar10 ^ uVar10 << 0x12) & 0xcccc0000;
  uVar5 = uVar5 ^ uVar9 ^ uVar9 >> 0x12;
  uVar10 = uVar10 ^ uVar12 ^ uVar12 >> 0x12;
  lVar14 = 1;
  uVar9 = (uVar5 ^ uVar10 >> 1) & 0x55555555;
  uVar5 = uVar5 ^ uVar9;
  uVar10 = uVar10 ^ uVar9 << 1;
  cVar7 = '\0';
  uVar9 = (uVar10 ^ uVar5 >> 8) & 0xff00ff;
  uVar10 = uVar10 ^ uVar9;
  uVar5 = uVar5 ^ uVar9 << 8;
  uVar9 = (uVar5 ^ uVar10 >> 1) & 0x55555555;
  uVar5 = uVar5 ^ uVar9;
  uVar10 = uVar10 ^ uVar9 << 1;
  uVar9 = uVar5 & 0xfffffff;
  uVar5 = (uVar10 & 0xff) << 0x10 | uVar10 >> 0x10 & 0xff | uVar5 >> 4 & 0xf000000 | uVar10 & 0xff00
  ;
  puVar15 = puVar16;
  while( true ) {
    uVar12 = uVar9 << 0x1b | uVar9 >> 1;
    uVar10 = uVar5 << 0x1b | uVar5 >> 1;
    if (cVar7 != '\0') {
      uVar12 = uVar9 << 0x1a | uVar9 >> 2;
      uVar10 = uVar5 << 0x1a | uVar5 >> 2;
    }
    uVar9 = uVar12 & 0xfffffff;
    uVar5 = uVar10 & 0xfffffff;
    uVar2 = *(uint *)(&DAT_00218cd0 + ((uVar9 >> 6 & 3 | uVar9 >> 7 & 0x3c) + 0x40) * 4) |
            *(uint *)(&DAT_00218cd0 + ((uVar9 >> 0xd & 0xf | uVar9 >> 0xe & 0x30) + 0x80) * 4) |
            *(uint *)(&DAT_00218cd0 +
                     ((uVar9 >> 0x14 & 1 | uVar9 >> 0x15 & 6 | uVar9 >> 0x16 & 0x38) + 0xc0) * 4) |
            *(uint *)(&DAT_00218cd0 + (uVar12 & 0x3f) * 4);
    uVar17 = *(uint *)(&DAT_00218cd0 + ((uVar5 >> 7 & 3 | uVar5 >> 8 & 0x3c) + 0x140) * 4) |
             *(uint *)(&DAT_00218cd0 + ((uVar5 >> 0x15 & 0xf | uVar5 >> 0x16 & 0x30) + 0x1c0) * 4) |
             *(uint *)(&DAT_00218cd0 + ((uVar5 >> 0xf & 0x3f) + 0x180) * 4) |
             *(uint *)(&DAT_00218cd0 + ((uVar10 & 0x3f) + 0x100) * 4);
    *puVar15 = (ulong)(uVar17 << 0x10) | (ulong)uVar2 & 0xffff;
    puVar15[1] = (ulong)(uVar17 >> 0x1c) | ((ulong)uVar17 & 0xfff0000 | (ulong)(uVar2 >> 0x10)) << 4
    ;
    if (lVar14 == 0x10) break;
    cVar7 = (&UNK_002194d0)[lVar14];
    lVar14 = lVar14 + 1;
    puVar15 = puVar15 + 2;
  }
  uVar2 = param_3[4];
  uVar17 = param_3[5];
  uVar5 = (ulong)uVar2;
  uVar9 = (ulong)uVar17;
  if (param_3[2] == 0) {
    if (param_2 == 0) {
      uVar19 = (undefined1)uVar2;
      uVar11 = (undefined1)(uVar2 >> 8);
      uVar6 = (undefined1)(uVar2 >> 0x10);
      uVar13 = (undefined1)(uVar2 >> 0x18);
      uVar4 = (undefined1)(uVar17 >> 8);
      uVar3 = (undefined1)(uVar17 >> 0x10);
    }
    else {
      uStack_108 = uVar9;
      local_110 = uVar5;
      do {
        uVar9 = (ulong)*param_1;
        uVar5 = (ulong)param_1[1];
        if (uVar1 == 0) {
          uVar9 = uVar9 ^ local_110;
          uVar5 = uVar5 ^ uStack_108;
        }
        local_110 = uVar9;
        uStack_108 = uVar5;
        FUN_001eddb8(&local_110,puVar16,1);
        param_2 = param_2 + -8;
        uVar19 = (undefined1)local_110;
        uVar17 = (uint)uStack_108;
        uVar11 = (undefined1)(local_110 >> 8);
        uVar6 = (undefined1)(local_110 >> 0x10);
        uVar13 = (undefined1)(local_110 >> 0x18);
        uVar4 = (undefined1)(uStack_108 >> 8);
        uVar3 = (undefined1)(uStack_108 >> 0x10);
        *(undefined1 *)param_1 = uVar19;
        *(undefined1 *)((long)param_1 + 1) = uVar11;
        *(undefined1 *)((long)param_1 + 2) = uVar6;
        *(undefined1 *)((long)param_1 + 3) = uVar13;
        *(char *)(param_1 + 1) = (char)uStack_108;
        *(undefined1 *)((long)param_1 + 5) = uVar4;
        *(undefined1 *)((long)param_1 + 6) = uVar3;
        *(char *)((long)param_1 + 7) = (char)(uStack_108 >> 0x18);
        puVar16 = extraout_x18;
        param_1 = param_1 + 2;
      } while (param_2 != 0);
    }
    *(undefined1 *)(param_3 + 4) = uVar19;
    *(undefined1 *)((long)param_3 + 0x11) = uVar11;
    *(undefined1 *)((long)param_3 + 0x12) = uVar6;
    *(undefined1 *)((long)param_3 + 0x13) = uVar13;
    *(char *)(param_3 + 5) = (char)uVar17;
    *(undefined1 *)((long)param_3 + 0x15) = uVar4;
    *(undefined1 *)((long)param_3 + 0x16) = uVar3;
    *(char *)((long)param_3 + 0x17) = (char)(uVar17 >> 0x18);
    return 1;
  }
  if (param_2 == 0) {
    uVar18 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar13 = 0;
    uVar19 = 0;
    uVar6 = 0;
    uVar11 = 0;
    uVar8 = 0;
  }
  else {
    do {
      uVar2 = *param_1;
      uVar17 = param_1[1];
      local_110 = (ulong)uVar2;
      uStack_108 = (ulong)uVar17;
      FUN_001eddb8(&local_110,puVar16,0);
      if (uVar1 == 0) {
        local_110 = uVar5 ^ local_110;
        uStack_108 = uVar9 ^ uStack_108;
        uVar9 = (ulong)uVar17;
        uVar5 = (ulong)uVar2;
      }
      *(char *)param_1 = (char)local_110;
      *(char *)((long)param_1 + 1) = (char)(local_110 >> 8);
      param_2 = param_2 + -8;
      *(char *)((long)param_1 + 2) = (char)(local_110 >> 0x10);
      *(char *)((long)param_1 + 3) = (char)(local_110 >> 0x18);
      *(char *)(param_1 + 1) = (char)uStack_108;
      *(char *)((long)param_1 + 5) = (char)(uStack_108 >> 8);
      *(char *)((long)param_1 + 6) = (char)(uStack_108 >> 0x10);
      *(char *)((long)param_1 + 7) = (char)(uStack_108 >> 0x18);
      puVar16 = extraout_x18_00;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
    uVar11 = (undefined1)(uVar2 >> 8);
    uVar6 = (undefined1)(uVar2 >> 0x10);
    uVar4 = (undefined1)(uVar17 >> 8);
    uVar3 = (undefined1)(uVar17 >> 0x10);
    uVar8 = (undefined1)uVar2;
    uVar19 = (undefined1)(uVar2 >> 0x18);
    uVar13 = (undefined1)uVar17;
    uVar18 = (undefined1)(uVar17 >> 0x18);
  }
  *(undefined1 *)(param_3 + 4) = uVar8;
  *(undefined1 *)((long)param_3 + 0x11) = uVar11;
  *(undefined1 *)((long)param_3 + 0x12) = uVar6;
  *(undefined1 *)((long)param_3 + 0x13) = uVar19;
  *(undefined1 *)(param_3 + 5) = uVar13;
  *(undefined1 *)((long)param_3 + 0x15) = uVar4;
  *(undefined1 *)((long)param_3 + 0x16) = uVar3;
  *(undefined1 *)((long)param_3 + 0x17) = uVar18;
  return 1;
}

