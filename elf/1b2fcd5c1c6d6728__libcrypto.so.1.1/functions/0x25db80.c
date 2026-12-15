// 功能：功能未能确认；可见对 NEON_rev64、NEON_ext 的调用。
// rea decompile_all
// name: FUN_0025db80
// address: 0x25db80
// body: available
// range: 0x25db80-0x25e9bb inclusive
// range: 0x25ecc0-0x25ecfb inclusive
// range: 0x25ed00-0x25f49f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025db80(undefined1 (*param_1) [16],undefined1 (*param_2) [16],long param_3)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long *plVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  long lVar63;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  long lVar81;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  ulong local_98;
  ulong local_90;
  ulong local_88;
  
  if ((DAT_0030ed48 & 0x40) == 0) {
    uVar22 = *(ulong *)*param_1;
    uVar23 = *(ulong *)(*param_1 + 8);
    uVar24 = *(ulong *)param_1[1];
    lVar25 = *(long *)(param_1[1] + 8);
    uVar26 = *(ulong *)param_1[2];
    uVar27 = *(ulong *)(param_1[2] + 8);
    pauVar1 = param_2 + param_3 * 8;
    uVar28 = *(ulong *)param_1[3];
    lVar21 = *(long *)(param_1[3] + 8);
    plVar30 = &DAT_0025e9c0;
    do {
      uVar8 = (*(ulong *)*param_2 & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)*param_2 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar5 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar8 = uVar26 ^ (uVar26 >> 0x17 | uVar26 << 0x29);
      uVar9 = uVar22 ^ (uVar22 >> 5 | uVar22 << 0x3b);
      lVar21 = lVar21 + *plVar30 + uVar5 +
               (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffffffffffff)) +
               ((uVar26 >> 0xe | uVar26 << 0x32) ^ (uVar8 >> 0x12 | uVar8 << 0x2e));
      uVar8 = lVar25 + lVar21;
      uVar29 = (*(ulong *)(*param_2 + 8) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(*param_2 + 8) & 0xff00ff00ff00ff) << 8;
      uVar29 = (uVar29 & 0xffff0000ffff0000) >> 0x10 | (uVar29 & 0xffff0000ffff) << 0x10;
      uVar3 = uVar29 >> 0x20;
      uVar6 = uVar3 | uVar29 << 0x20;
      uVar29 = lVar21 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
               ((uVar22 >> 0x1c | uVar22 << 0x24) ^ (uVar9 >> 0x22 | uVar9 << 0x1e));
      uVar9 = uVar8 ^ (uVar8 >> 0x17 | uVar8 << 0x29);
      uVar10 = uVar29 ^ (uVar29 >> 5 | uVar29 << 0x3b);
      lVar25 = uVar28 + plVar30[1] + uVar6 +
               (uVar26 & uVar8 | uVar27 & (uVar8 ^ 0xffffffffffffffff)) +
               ((uVar8 >> 0xe | uVar8 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar24 = uVar24 + lVar25;
      uVar28 = (*(ulong *)param_2[1] & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)param_2[1] & 0xff00ff00ff00ff) << 8;
      uVar28 = (uVar28 & 0xffff0000ffff0000) >> 0x10 | (uVar28 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar28 >> 0x20 | uVar28 << 0x20;
      uVar28 = lVar25 + ((uVar22 ^ uVar23) & (uVar29 ^ uVar22) ^ uVar22) +
               ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar10 >> 0x22 | uVar10 << 0x1e));
      uVar9 = uVar24 ^ (uVar24 >> 0x17 | uVar24 << 0x29);
      uVar11 = uVar28 ^ (uVar28 >> 5 | uVar28 << 0x3b);
      lVar25 = uVar27 + plVar30[2] + uVar7 +
               (uVar8 & uVar24 | uVar26 & (uVar24 ^ 0xffffffffffffffff)) +
               ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar23 = uVar23 + lVar25;
      uVar27 = (*(ulong *)(param_2[1] + 8) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(param_2[1] + 8) & 0xff00ff00ff00ff) << 8;
      uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
      uVar10 = uVar27 >> 0x20 | uVar27 << 0x20;
      uVar27 = lVar25 + ((uVar29 ^ uVar22) & (uVar28 ^ uVar29) ^ uVar29) +
               ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar11 >> 0x22 | uVar11 << 0x1e));
      uVar9 = uVar23 ^ (uVar23 >> 0x17 | uVar23 << 0x29);
      uVar12 = uVar27 ^ (uVar27 >> 5 | uVar27 << 0x3b);
      lVar25 = uVar26 + plVar30[3] + uVar10 +
               (uVar24 & uVar23 | uVar8 & (uVar23 ^ 0xffffffffffffffff)) +
               ((uVar23 >> 0xe | uVar23 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar22 = uVar22 + lVar25;
      uVar26 = (*(ulong *)param_2[2] & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)param_2[2] & 0xff00ff00ff00ff) << 8;
      uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
      uVar11 = uVar26 >> 0x20 | uVar26 << 0x20;
      uVar26 = lVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
               ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar12 >> 0x22 | uVar12 << 0x1e));
      uVar9 = uVar22 ^ (uVar22 >> 0x17 | uVar22 << 0x29);
      uVar12 = uVar26 ^ (uVar26 >> 5 | uVar26 << 0x3b);
      lVar25 = uVar8 + plVar30[4] + uVar11 +
               (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffffffffffff)) +
               ((uVar22 >> 0xe | uVar22 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar29 = uVar29 + lVar25;
      uVar8 = (*(ulong *)(param_2[2] + 8) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2[2] + 8) & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      local_98 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar8 = lVar25 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
              ((uVar26 >> 0x1c | uVar26 << 0x24) ^ (uVar12 >> 0x22 | uVar12 << 0x1e));
      uVar9 = uVar29 ^ (uVar29 >> 0x17 | uVar29 << 0x29);
      uVar12 = uVar8 ^ (uVar8 >> 5 | uVar8 << 0x3b);
      lVar25 = uVar24 + plVar30[5] + local_98 +
               (uVar22 & uVar29 | uVar23 & (uVar29 ^ 0xffffffffffffffff)) +
               ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar28 = uVar28 + lVar25;
      uVar24 = (*(ulong *)param_2[3] & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)param_2[3] & 0xff00ff00ff00ff) << 8;
      uVar24 = (uVar24 & 0xffff0000ffff0000) >> 0x10 | (uVar24 & 0xffff0000ffff) << 0x10;
      local_90 = uVar24 >> 0x20 | uVar24 << 0x20;
      uVar24 = lVar25 + ((uVar26 ^ uVar27) & (uVar8 ^ uVar26) ^ uVar26) +
               ((uVar8 >> 0x1c | uVar8 << 0x24) ^ (uVar12 >> 0x22 | uVar12 << 0x1e));
      uVar9 = uVar28 ^ (uVar28 >> 0x17 | uVar28 << 0x29);
      uVar12 = uVar24 ^ (uVar24 >> 5 | uVar24 << 0x3b);
      lVar25 = uVar23 + plVar30[6] + local_90 +
               (uVar29 & uVar28 | uVar22 & (uVar28 ^ 0xffffffffffffffff)) +
               ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar27 = uVar27 + lVar25;
      uVar23 = (*(ulong *)(param_2[3] + 8) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(param_2[3] + 8) & 0xff00ff00ff00ff) << 8;
      uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
      local_88 = uVar23 >> 0x20 | uVar23 << 0x20;
      uVar23 = lVar25 + ((uVar8 ^ uVar26) & (uVar24 ^ uVar8) ^ uVar8) +
               ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar12 >> 0x22 | uVar12 << 0x1e));
      uVar9 = uVar27 ^ (uVar27 >> 0x17 | uVar27 << 0x29);
      uVar13 = uVar23 ^ (uVar23 >> 5 | uVar23 << 0x3b);
      lVar25 = uVar22 + plVar30[7] + local_88 +
               (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffffffffffff)) +
               ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar26 = uVar26 + lVar25;
      uVar22 = (*(ulong *)param_2[4] & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)param_2[4] & 0xff00ff00ff00ff) << 8;
      uVar22 = (uVar22 & 0xffff0000ffff0000) >> 0x10 | (uVar22 & 0xffff0000ffff) << 0x10;
      uVar12 = uVar22 >> 0x20 | uVar22 << 0x20;
      uVar22 = lVar25 + ((uVar24 ^ uVar8) & (uVar23 ^ uVar24) ^ uVar24) +
               ((uVar23 >> 0x1c | uVar23 << 0x24) ^ (uVar13 >> 0x22 | uVar13 << 0x1e));
      uVar9 = uVar26 ^ (uVar26 >> 0x17 | uVar26 << 0x29);
      uVar14 = uVar22 ^ (uVar22 >> 5 | uVar22 << 0x3b);
      lVar25 = uVar29 + plVar30[8] + uVar12 +
               (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffffffffffff)) +
               ((uVar26 >> 0xe | uVar26 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar8 = uVar8 + lVar25;
      uVar29 = (*(ulong *)(param_2[4] + 8) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(param_2[4] + 8) & 0xff00ff00ff00ff) << 8;
      uVar29 = (uVar29 & 0xffff0000ffff0000) >> 0x10 | (uVar29 & 0xffff0000ffff) << 0x10;
      uVar13 = uVar29 >> 0x20 | uVar29 << 0x20;
      uVar29 = lVar25 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
               ((uVar22 >> 0x1c | uVar22 << 0x24) ^ (uVar14 >> 0x22 | uVar14 << 0x1e));
      uVar9 = uVar8 ^ (uVar8 >> 0x17 | uVar8 << 0x29);
      uVar15 = uVar29 ^ (uVar29 >> 5 | uVar29 << 0x3b);
      lVar25 = uVar28 + plVar30[9] + uVar13 +
               (uVar26 & uVar8 | uVar27 & (uVar8 ^ 0xffffffffffffffff)) +
               ((uVar8 >> 0xe | uVar8 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar24 = uVar24 + lVar25;
      uVar28 = (*(ulong *)param_2[5] & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)param_2[5] & 0xff00ff00ff00ff) << 8;
      uVar28 = (uVar28 & 0xffff0000ffff0000) >> 0x10 | (uVar28 & 0xffff0000ffff) << 0x10;
      uVar14 = uVar28 >> 0x20 | uVar28 << 0x20;
      uVar28 = lVar25 + ((uVar22 ^ uVar23) & (uVar29 ^ uVar22) ^ uVar22) +
               ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar15 >> 0x22 | uVar15 << 0x1e));
      uVar9 = uVar24 ^ (uVar24 >> 0x17 | uVar24 << 0x29);
      uVar16 = uVar28 ^ (uVar28 >> 5 | uVar28 << 0x3b);
      lVar25 = uVar27 + plVar30[10] + uVar14 +
               (uVar8 & uVar24 | uVar26 & (uVar24 ^ 0xffffffffffffffff)) +
               ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar23 = uVar23 + lVar25;
      uVar27 = (*(ulong *)(param_2[5] + 8) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(param_2[5] + 8) & 0xff00ff00ff00ff) << 8;
      uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
      uVar15 = uVar27 >> 0x20 | uVar27 << 0x20;
      uVar27 = lVar25 + ((uVar29 ^ uVar22) & (uVar28 ^ uVar29) ^ uVar29) +
               ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar16 >> 0x22 | uVar16 << 0x1e));
      uVar9 = uVar23 ^ (uVar23 >> 0x17 | uVar23 << 0x29);
      uVar17 = uVar27 ^ (uVar27 >> 5 | uVar27 << 0x3b);
      lVar25 = uVar26 + plVar30[0xb] + uVar15 +
               (uVar24 & uVar23 | uVar8 & (uVar23 ^ 0xffffffffffffffff)) +
               ((uVar23 >> 0xe | uVar23 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar22 = uVar22 + lVar25;
      uVar26 = (*(ulong *)param_2[6] & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)param_2[6] & 0xff00ff00ff00ff) << 8;
      uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
      uVar16 = uVar26 >> 0x20 | uVar26 << 0x20;
      uVar26 = lVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
               ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar17 >> 0x22 | uVar17 << 0x1e));
      uVar9 = uVar22 ^ (uVar22 >> 0x17 | uVar22 << 0x29);
      uVar18 = uVar26 ^ (uVar26 >> 5 | uVar26 << 0x3b);
      lVar25 = uVar8 + plVar30[0xc] + uVar16 +
               (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffffffffffff)) +
               ((uVar22 >> 0xe | uVar22 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e));
      uVar29 = uVar29 + lVar25;
      uVar8 = (*(ulong *)(param_2[6] + 8) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2[6] + 8) & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar17 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar9 = lVar25 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
              ((uVar26 >> 0x1c | uVar26 << 0x24) ^ (uVar18 >> 0x22 | uVar18 << 0x1e));
      uVar8 = uVar29 ^ (uVar29 >> 0x17 | uVar29 << 0x29);
      uVar19 = uVar9 ^ (uVar9 >> 5 | uVar9 << 0x3b);
      lVar25 = uVar24 + plVar30[0xd] + uVar17 +
               (uVar22 & uVar29 | uVar23 & (uVar29 ^ 0xffffffffffffffff)) +
               ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar8 >> 0x12 | uVar8 << 0x2e));
      uVar28 = uVar28 + lVar25;
      uVar24 = (*(ulong *)param_2[7] & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)param_2[7] & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar24 & 0xffff0000ffff0000) >> 0x10 | (uVar24 & 0xffff0000ffff) << 0x10;
      uVar18 = uVar8 >> 0x20 | uVar8 << 0x20;
      uVar24 = lVar25 + ((uVar26 ^ uVar27) & (uVar9 ^ uVar26) ^ uVar26) +
               ((uVar9 >> 0x1c | uVar9 << 0x24) ^ (uVar19 >> 0x22 | uVar19 << 0x1e));
      uVar19 = uVar28 ^ (uVar28 >> 0x17 | uVar28 << 0x29);
      uVar20 = uVar24 ^ (uVar24 >> 5 | uVar24 << 0x3b);
      lVar25 = uVar23 + plVar30[0xe] + uVar18 +
               (uVar29 & uVar28 | uVar22 & (uVar28 ^ 0xffffffffffffffff)) +
               ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar19 >> 0x12 | uVar19 << 0x2e));
      uVar27 = uVar27 + lVar25;
      uVar23 = (*(ulong *)(param_2[7] + 8) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(param_2[7] + 8) & 0xff00ff00ff00ff) << 8;
      uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
      uVar19 = uVar23 >> 0x20 | uVar23 << 0x20;
      uVar23 = lVar25 + ((uVar9 ^ uVar26) & (uVar24 ^ uVar9) ^ uVar9) +
               ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar20 >> 0x22 | uVar20 << 0x1e));
      uVar20 = uVar23 ^ uVar24;
      lVar25 = uVar22 + plVar30[0xf] + uVar19 +
               (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffffffffffff)) +
               ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
               (uVar27 >> 0x29 | uVar27 * 0x800000));
      uVar26 = uVar26 + lVar25;
      lVar21 = plVar30[0x10];
      uVar22 = lVar25 + ((uVar24 ^ uVar9) & uVar20 ^ uVar24) +
               ((uVar23 >> 0x1c | uVar23 << 0x24) ^ (uVar23 >> 0x22 | uVar23 * 0x40000000) ^
               (uVar23 >> 0x27 | uVar23 * 0x2000000));
      uVar8 = uVar5 + uVar13 +
              ((uVar6 >> 1 | uVar3 << 0x3f) ^ (uVar6 >> 8 | uVar3 << 0x38) ^ uVar6 >> 7) +
              ((uVar18 >> 0x13 | (uVar8 >> 0x20) << 0x2d) ^
               ((uVar8 & 0xffffffff) >> 0x1d | uVar18 << 3) ^ uVar18 >> 6);
      plVar4 = plVar30 + 0x11;
      do {
        plVar30 = plVar4;
        lVar25 = uVar29 + lVar21 + uVar8 +
                 (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffffffffffff)) +
                 ((uVar26 >> 0xe | uVar26 << 0x32) ^ (uVar26 >> 0x12 | uVar26 << 0x2e) ^
                 (uVar26 >> 0x29 | uVar26 << 0x17));
        uVar9 = uVar9 + lVar25;
        uVar29 = lVar25 + (uVar20 & (uVar22 ^ uVar23) ^ uVar23) +
                 ((uVar22 >> 0x1c | uVar22 << 0x24) ^ (uVar22 >> 0x22 | uVar22 << 0x1e) ^
                 (uVar22 >> 0x27 | uVar22 << 0x19));
        uVar6 = uVar6 + uVar14 +
                ((uVar7 >> 1 | uVar7 << 0x3f) ^ (uVar7 >> 8 | uVar7 << 0x38) ^ uVar7 >> 7) +
                ((uVar19 >> 0x13 | uVar19 << 0x2d) ^ (uVar19 >> 0x3d | uVar19 << 3) ^ uVar19 >> 6);
        lVar25 = uVar28 + *plVar30 + uVar6 +
                 (uVar26 & uVar9 | uVar27 & (uVar9 ^ 0xffffffffffffffff)) +
                 ((uVar9 >> 0xe | uVar9 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e) ^
                 (uVar9 >> 0x29 | uVar9 * 0x800000));
        uVar24 = uVar24 + lVar25;
        uVar28 = lVar25 + ((uVar22 ^ uVar23) & (uVar29 ^ uVar22) ^ uVar22) +
                 ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
                 (uVar29 >> 0x27 | uVar29 * 0x2000000));
        uVar7 = uVar7 + uVar15 +
                ((uVar10 >> 1 | uVar10 << 0x3f) ^ (uVar10 >> 8 | uVar10 << 0x38) ^ uVar10 >> 7) +
                ((uVar8 >> 0x13 | uVar8 << 0x2d) ^ (uVar8 >> 0x3d | uVar8 << 3) ^ uVar8 >> 6);
        lVar25 = uVar27 + plVar30[1] + uVar7 +
                 (uVar9 & uVar24 | uVar26 & (uVar24 ^ 0xffffffffffffffff)) +
                 ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
                 (uVar24 >> 0x29 | uVar24 * 0x800000));
        uVar23 = uVar23 + lVar25;
        uVar27 = lVar25 + ((uVar29 ^ uVar22) & (uVar28 ^ uVar29) ^ uVar29) +
                 ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
                 (uVar28 >> 0x27 | uVar28 * 0x2000000));
        uVar10 = uVar10 + uVar16 +
                 ((uVar11 >> 1 | uVar11 << 0x3f) ^ (uVar11 >> 8 | uVar11 << 0x38) ^ uVar11 >> 7) +
                 ((uVar6 >> 0x13 | uVar6 << 0x2d) ^ (uVar6 >> 0x3d | uVar6 * 8) ^ uVar6 >> 6);
        lVar25 = uVar26 + plVar30[2] + uVar10 +
                 (uVar24 & uVar23 | uVar9 & (uVar23 ^ 0xffffffffffffffff)) +
                 ((uVar23 >> 0xe | uVar23 << 0x32) ^ (uVar23 >> 0x12 | uVar23 << 0x2e) ^
                 (uVar23 >> 0x29 | uVar23 * 0x800000));
        uVar22 = uVar22 + lVar25;
        uVar26 = lVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
                 ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
                 (uVar27 >> 0x27 | uVar27 * 0x2000000));
        uVar11 = uVar11 + uVar17 +
                 ((local_98 >> 1 | local_98 << 0x3f) ^ (local_98 >> 8 | local_98 << 0x38) ^
                 local_98 >> 7) +
                 ((uVar7 >> 0x13 | uVar7 << 0x2d) ^ (uVar7 >> 0x3d | uVar7 * 8) ^ uVar7 >> 6);
        lVar25 = uVar9 + plVar30[3] + uVar11 +
                 (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffffffffffff)) +
                 ((uVar22 >> 0xe | uVar22 << 0x32) ^ (uVar22 >> 0x12 | uVar22 << 0x2e) ^
                 (uVar22 >> 0x29 | uVar22 * 0x800000));
        uVar29 = uVar29 + lVar25;
        uVar9 = lVar25 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
                ((uVar26 >> 0x1c | uVar26 << 0x24) ^ (uVar26 >> 0x22 | uVar26 * 0x40000000) ^
                (uVar26 >> 0x27 | uVar26 * 0x2000000));
        local_98 = local_98 + uVar18 +
                   ((local_90 >> 1 | local_90 << 0x3f) ^ (local_90 >> 8 | local_90 << 0x38) ^
                   local_90 >> 7) +
                   ((uVar10 >> 0x13 | uVar10 << 0x2d) ^ (uVar10 >> 0x3d | uVar10 * 8) ^ uVar10 >> 6)
        ;
        lVar25 = uVar24 + plVar30[4] + local_98 +
                 (uVar22 & uVar29 | uVar23 & (uVar29 ^ 0xffffffffffffffff)) +
                 ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
                 (uVar29 >> 0x29 | uVar29 * 0x800000));
        uVar28 = uVar28 + lVar25;
        uVar24 = lVar25 + ((uVar26 ^ uVar27) & (uVar9 ^ uVar26) ^ uVar26) +
                 ((uVar9 >> 0x1c | uVar9 << 0x24) ^ (uVar9 >> 0x22 | uVar9 * 0x40000000) ^
                 (uVar9 >> 0x27 | uVar9 * 0x2000000));
        local_90 = local_90 + uVar19 +
                   ((local_88 >> 1 | local_88 << 0x3f) ^ (local_88 >> 8 | local_88 << 0x38) ^
                   local_88 >> 7) +
                   ((uVar11 >> 0x13 | uVar11 << 0x2d) ^ (uVar11 >> 0x3d | uVar11 * 8) ^ uVar11 >> 6)
        ;
        lVar25 = uVar23 + plVar30[5] + local_90 +
                 (uVar29 & uVar28 | uVar22 & (uVar28 ^ 0xffffffffffffffff)) +
                 ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
                 (uVar28 >> 0x29 | uVar28 * 0x800000));
        uVar27 = uVar27 + lVar25;
        uVar23 = lVar25 + ((uVar9 ^ uVar26) & (uVar24 ^ uVar9) ^ uVar9) +
                 ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
                 (uVar24 >> 0x27 | uVar24 * 0x2000000));
        local_88 = local_88 + uVar8 +
                   ((uVar12 >> 1 | uVar12 << 0x3f) ^ (uVar12 >> 8 | uVar12 << 0x38) ^ uVar12 >> 7) +
                   ((local_98 >> 0x13 | local_98 << 0x2d) ^ (local_98 >> 0x3d | local_98 * 8) ^
                   local_98 >> 6);
        lVar25 = uVar22 + plVar30[6] + local_88 +
                 (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffffffffffff)) +
                 ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
                 (uVar27 >> 0x29 | uVar27 * 0x800000));
        uVar26 = uVar26 + lVar25;
        uVar22 = lVar25 + ((uVar24 ^ uVar9) & (uVar23 ^ uVar24) ^ uVar24) +
                 ((uVar23 >> 0x1c | uVar23 << 0x24) ^ (uVar23 >> 0x22 | uVar23 * 0x40000000) ^
                 (uVar23 >> 0x27 | uVar23 * 0x2000000));
        uVar12 = uVar12 + uVar6 +
                 ((uVar13 >> 1 | uVar13 << 0x3f) ^ (uVar13 >> 8 | uVar13 << 0x38) ^ uVar13 >> 7) +
                 ((local_90 >> 0x13 | local_90 << 0x2d) ^ (local_90 >> 0x3d | local_90 * 8) ^
                 local_90 >> 6);
        lVar25 = uVar29 + plVar30[7] + uVar12 +
                 (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffffffffffff)) +
                 ((uVar26 >> 0xe | uVar26 << 0x32) ^ (uVar26 >> 0x12 | uVar26 << 0x2e) ^
                 (uVar26 >> 0x29 | uVar26 * 0x800000));
        uVar9 = uVar9 + lVar25;
        uVar29 = lVar25 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
                 ((uVar22 >> 0x1c | uVar22 << 0x24) ^ (uVar22 >> 0x22 | uVar22 * 0x40000000) ^
                 (uVar22 >> 0x27 | uVar22 * 0x2000000));
        uVar13 = uVar13 + uVar7 +
                 ((uVar14 >> 1 | uVar14 << 0x3f) ^ (uVar14 >> 8 | uVar14 << 0x38) ^ uVar14 >> 7) +
                 ((local_88 >> 0x13 | local_88 << 0x2d) ^ (local_88 >> 0x3d | local_88 * 8) ^
                 local_88 >> 6);
        lVar25 = uVar28 + plVar30[8] + uVar13 +
                 (uVar26 & uVar9 | uVar27 & (uVar9 ^ 0xffffffffffffffff)) +
                 ((uVar9 >> 0xe | uVar9 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e) ^
                 (uVar9 >> 0x29 | uVar9 * 0x800000));
        uVar24 = uVar24 + lVar25;
        uVar28 = lVar25 + ((uVar22 ^ uVar23) & (uVar29 ^ uVar22) ^ uVar22) +
                 ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
                 (uVar29 >> 0x27 | uVar29 * 0x2000000));
        uVar14 = uVar14 + uVar10 +
                 ((uVar15 >> 1 | uVar15 << 0x3f) ^ (uVar15 >> 8 | uVar15 << 0x38) ^ uVar15 >> 7) +
                 ((uVar12 >> 0x13 | uVar12 << 0x2d) ^ (uVar12 >> 0x3d | uVar12 * 8) ^ uVar12 >> 6);
        lVar25 = uVar27 + plVar30[9] + uVar14 +
                 (uVar9 & uVar24 | uVar26 & (uVar24 ^ 0xffffffffffffffff)) +
                 ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
                 (uVar24 >> 0x29 | uVar24 * 0x800000));
        uVar23 = uVar23 + lVar25;
        uVar27 = lVar25 + ((uVar29 ^ uVar22) & (uVar28 ^ uVar29) ^ uVar29) +
                 ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
                 (uVar28 >> 0x27 | uVar28 * 0x2000000));
        uVar15 = uVar15 + uVar11 +
                 ((uVar16 >> 1 | uVar16 << 0x3f) ^ (uVar16 >> 8 | uVar16 << 0x38) ^ uVar16 >> 7) +
                 ((uVar13 >> 0x13 | uVar13 << 0x2d) ^ (uVar13 >> 0x3d | uVar13 * 8) ^ uVar13 >> 6);
        lVar25 = uVar26 + plVar30[10] + uVar15 +
                 (uVar24 & uVar23 | uVar9 & (uVar23 ^ 0xffffffffffffffff)) +
                 ((uVar23 >> 0xe | uVar23 << 0x32) ^ (uVar23 >> 0x12 | uVar23 << 0x2e) ^
                 (uVar23 >> 0x29 | uVar23 * 0x800000));
        uVar22 = uVar22 + lVar25;
        uVar26 = lVar25 + ((uVar28 ^ uVar29) & (uVar27 ^ uVar28) ^ uVar28) +
                 ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
                 (uVar27 >> 0x27 | uVar27 * 0x2000000));
        uVar16 = uVar16 + local_98 +
                 ((uVar17 >> 1 | uVar17 << 0x3f) ^ (uVar17 >> 8 | uVar17 << 0x38) ^ uVar17 >> 7) +
                 ((uVar14 >> 0x13 | uVar14 << 0x2d) ^ (uVar14 >> 0x3d | uVar14 * 8) ^ uVar14 >> 6);
        lVar25 = uVar9 + plVar30[0xb] + uVar16 +
                 (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffffffffffff)) +
                 ((uVar22 >> 0xe | uVar22 << 0x32) ^ (uVar22 >> 0x12 | uVar22 << 0x2e) ^
                 (uVar22 >> 0x29 | uVar22 * 0x800000));
        uVar29 = uVar29 + lVar25;
        uVar9 = lVar25 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
                ((uVar26 >> 0x1c | uVar26 << 0x24) ^ (uVar26 >> 0x22 | uVar26 * 0x40000000) ^
                (uVar26 >> 0x27 | uVar26 * 0x2000000));
        uVar17 = uVar17 + local_90 +
                 ((uVar18 >> 1 | uVar18 << 0x3f) ^ (uVar18 >> 8 | uVar18 << 0x38) ^ uVar18 >> 7) +
                 ((uVar15 >> 0x13 | uVar15 << 0x2d) ^ (uVar15 >> 0x3d | uVar15 * 8) ^ uVar15 >> 6);
        lVar25 = uVar24 + plVar30[0xc] + uVar17 +
                 (uVar22 & uVar29 | uVar23 & (uVar29 ^ 0xffffffffffffffff)) +
                 ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
                 (uVar29 >> 0x29 | uVar29 * 0x800000));
        uVar28 = uVar28 + lVar25;
        uVar24 = lVar25 + ((uVar26 ^ uVar27) & (uVar9 ^ uVar26) ^ uVar26) +
                 ((uVar9 >> 0x1c | uVar9 << 0x24) ^ (uVar9 >> 0x22 | uVar9 * 0x40000000) ^
                 (uVar9 >> 0x27 | uVar9 * 0x2000000));
        uVar18 = uVar18 + local_88 +
                 ((uVar19 >> 1 | uVar19 << 0x3f) ^ (uVar19 >> 8 | uVar19 << 0x38) ^ uVar19 >> 7) +
                 ((uVar16 >> 0x13 | uVar16 << 0x2d) ^ (uVar16 >> 0x3d | uVar16 * 8) ^ uVar16 >> 6);
        lVar25 = uVar23 + plVar30[0xd] + uVar18 +
                 (uVar29 & uVar28 | uVar22 & (uVar28 ^ 0xffffffffffffffff)) +
                 ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
                 (uVar28 >> 0x29 | uVar28 * 0x800000));
        uVar27 = uVar27 + lVar25;
        uVar23 = lVar25 + ((uVar9 ^ uVar26) & (uVar24 ^ uVar9) ^ uVar9) +
                 ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
                 (uVar24 >> 0x27 | uVar24 * 0x2000000));
        uVar19 = uVar19 + uVar12 +
                 ((uVar8 >> 1 | uVar8 << 0x3f) ^ (uVar8 >> 8 | uVar8 << 0x38) ^ uVar8 >> 7) +
                 ((uVar17 >> 0x13 | uVar17 << 0x2d) ^ (uVar17 >> 0x3d | uVar17 * 8) ^ uVar17 >> 6);
        uVar20 = uVar23 ^ uVar24;
        lVar25 = uVar22 + plVar30[0xe] + uVar19 +
                 (uVar28 & uVar27 | uVar29 & (uVar27 ^ 0xffffffffffffffff)) +
                 ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
                 (uVar27 >> 0x29 | uVar27 * 0x800000));
        uVar26 = uVar26 + lVar25;
        lVar21 = plVar30[0xf];
        uVar22 = lVar25 + ((uVar24 ^ uVar9) & uVar20 ^ uVar24) +
                 ((uVar23 >> 0x1c | uVar23 << 0x24) ^ (uVar23 >> 0x22 | uVar23 * 0x40000000) ^
                 (uVar23 >> 0x27 | uVar23 * 0x2000000));
        uVar8 = uVar8 + uVar13 +
                ((uVar6 >> 1 | uVar6 << 0x3f) ^ (uVar6 >> 8 | uVar6 << 0x38) ^ uVar6 >> 7) +
                ((uVar18 >> 0x13 | uVar18 << 0x2d) ^ (uVar18 >> 0x3d | uVar18 * 8) ^ uVar18 >> 6);
        plVar4 = plVar30 + 0x10;
      } while (lVar21 != 0);
      plVar30 = plVar30 + -0x41;
      param_2 = param_2 + 8;
      lVar63 = *(long *)param_1[2];
      lVar2 = *(long *)(param_1[2] + 8);
      uVar22 = uVar22 + *(long *)*param_1;
      lVar81 = *(long *)param_1[3];
      lVar21 = *(long *)(param_1[3] + 8);
      uVar23 = uVar23 + *(long *)(*param_1 + 8);
      uVar24 = uVar24 + *(long *)param_1[1];
      lVar25 = uVar9 + *(long *)(param_1[1] + 8);
      *(ulong *)*param_1 = uVar22;
      *(ulong *)(*param_1 + 8) = uVar23;
      uVar26 = uVar26 + lVar63;
      uVar27 = uVar27 + lVar2;
      *(ulong *)param_1[1] = uVar24;
      *(long *)(param_1[1] + 8) = lVar25;
      uVar28 = uVar28 + lVar81;
      lVar21 = uVar29 + lVar21;
      *(ulong *)param_1[2] = uVar26;
      *(ulong *)(param_1[2] + 8) = uVar27;
      *(ulong *)param_1[3] = uVar28;
      *(long *)(param_1[3] + 8) = lVar21;
    } while (param_2 != pauVar1);
    return;
  }
  auVar31 = *param_1;
  auVar46 = param_1[1];
  auVar62 = param_1[2];
  auVar80 = param_1[3];
  auVar100 = NEON_rev64(*param_2,1);
  auVar102 = NEON_rev64(param_2[1],1);
  auVar103 = NEON_rev64(param_2[2],1);
  auVar104 = NEON_rev64(param_2[3],1);
  auVar105 = NEON_rev64(param_2[4],1);
  auVar106 = NEON_rev64(param_2[5],1);
  auVar108 = NEON_rev64(param_2[6],1);
  auVar110 = NEON_rev64(param_2[7],1);
  do {
    param_3 = param_3 + -1;
    lVar25 = auVar31._8_8_;
    lVar21 = auVar46._8_8_;
    lVar63 = auVar62._8_8_;
    lVar81 = auVar80._8_8_;
    pauVar1 = param_2 + 8;
    if (param_3 == 0) {
      pauVar1 = param_2;
    }
    auVar112._0_8_ = auVar100._0_8_ + 0x428a2f98d728ae22;
    auVar112._8_8_ = auVar100._8_8_ + 0x7137449123ef65cd;
    auVar113 = NEON_ext(auVar112,auVar112,8,1);
    auVar98 = NEON_ext(auVar62,auVar80,8,1);
    auVar99 = NEON_ext(auVar46,auVar62,8,1);
    auVar64._0_8_ = auVar80._0_8_ + auVar113._0_8_;
    auVar64._8_8_ = lVar81 + auVar113._8_8_;
    auVar101 = NEON_sha512su0(auVar100,auVar102,8);
    auVar113 = NEON_ext(auVar105,auVar106,8,1);
    auVar100 = NEON_sha512h(auVar64,auVar98,auVar99,8);
    auVar113 = NEON_sha512su1(auVar101,auVar110,auVar113,8);
    auVar82._0_8_ = auVar46._0_8_ + auVar100._0_8_;
    auVar82._8_8_ = lVar21 + auVar100._8_8_;
    auVar99 = NEON_sha512h2(auVar100,auVar46,auVar31,8);
    auVar135._0_8_ = auVar102._0_8_ + -0x4a3f043013b2c4d1;
    auVar135._8_8_ = auVar102._8_8_ + -0x164a245a7e762444;
    auVar101 = NEON_ext(auVar135,auVar135,8,1);
    auVar100 = NEON_ext(auVar82,auVar62,8,1);
    auVar98 = NEON_ext(auVar31,auVar82,8,1);
    auVar47._0_8_ = auVar62._0_8_ + auVar101._0_8_;
    auVar47._8_8_ = lVar63 + auVar101._8_8_;
    auVar101 = NEON_sha512su0(auVar102,auVar103,8);
    auVar102 = NEON_ext(auVar106,auVar108,8,1);
    auVar100 = NEON_sha512h(auVar47,auVar100,auVar98,8);
    auVar101 = NEON_sha512su1(auVar101,auVar113,auVar102,8);
    auVar109._0_8_ = auVar31._0_8_ + auVar100._0_8_;
    auVar109._8_8_ = lVar25 + auVar100._8_8_;
    auVar98 = NEON_sha512h2(auVar100,auVar31,auVar99,8);
    auVar114._0_8_ = auVar103._0_8_ + 0x3956c25bf348b538;
    auVar114._8_8_ = auVar103._8_8_ + 0x59f111f1b605d019;
    auVar115 = NEON_ext(auVar114,auVar114,8,1);
    auVar100 = NEON_ext(auVar109,auVar82,8,1);
    auVar102 = NEON_ext(auVar99,auVar109,8,1);
    auVar83._0_8_ = auVar82._0_8_ + auVar115._0_8_;
    auVar83._8_8_ = auVar82._8_8_ + auVar115._8_8_;
    auVar115 = NEON_sha512su0(auVar103,auVar104,8);
    auVar103 = NEON_ext(auVar108,auVar110,8,1);
    auVar102 = NEON_sha512h(auVar83,auVar100,auVar102,8);
    auVar115 = NEON_sha512su1(auVar115,auVar101,auVar103,8);
    auVar100._0_8_ = auVar99._0_8_ + auVar102._0_8_;
    auVar100._8_8_ = auVar99._8_8_ + auVar102._8_8_;
    auVar99 = NEON_sha512h2(auVar102,auVar99,auVar98,8);
    auVar136._0_8_ = auVar104._0_8_ + -0x6dc07d5b50e6b065;
    auVar136._8_8_ = auVar104._8_8_ + -0x54e3a12a25927ee8;
    auVar137 = NEON_ext(auVar136,auVar136,8,1);
    auVar102 = NEON_ext(auVar100,auVar109,8,1);
    auVar103 = NEON_ext(auVar98,auVar100,8,1);
    auVar111._0_8_ = auVar109._0_8_ + auVar137._0_8_;
    auVar111._8_8_ = auVar109._8_8_ + auVar137._8_8_;
    auVar137 = NEON_sha512su0(auVar104,auVar105,8);
    auVar104 = NEON_ext(auVar110,auVar113,8,1);
    auVar102 = NEON_sha512h(auVar111,auVar102,auVar103,8);
    auVar137 = NEON_sha512su1(auVar137,auVar115,auVar104,8);
    auVar65._0_8_ = auVar98._0_8_ + auVar102._0_8_;
    auVar65._8_8_ = auVar98._8_8_ + auVar102._8_8_;
    auVar103 = NEON_sha512h2(auVar102,auVar98,auVar99,8);
    auVar116._0_8_ = auVar105._0_8_ + -0x27f855675cfcfdbe;
    auVar116._8_8_ = auVar105._8_8_ + 0x12835b0145706fbe;
    auVar117 = NEON_ext(auVar116,auVar116,8,1);
    auVar104 = NEON_ext(auVar65,auVar100,8,1);
    auVar98 = NEON_ext(auVar99,auVar65,8,1);
    auVar102._0_8_ = auVar100._0_8_ + auVar117._0_8_;
    auVar102._8_8_ = auVar100._8_8_ + auVar117._8_8_;
    auVar117 = NEON_sha512su0(auVar105,auVar106,8);
    auVar105 = NEON_ext(auVar113,auVar101,8,1);
    auVar100 = NEON_sha512h(auVar102,auVar104,auVar98,8);
    auVar117 = NEON_sha512su1(auVar117,auVar137,auVar105,8);
    auVar48._0_8_ = auVar99._0_8_ + auVar100._0_8_;
    auVar48._8_8_ = auVar99._8_8_ + auVar100._8_8_;
    auVar100 = NEON_sha512h2(auVar100,auVar99,auVar103,8);
    auVar138._0_8_ = auVar106._0_8_ + 0x243185be4ee4b28c;
    auVar138._8_8_ = auVar106._8_8_ + 0x550c7dc3d5ffb4e2;
    auVar105 = NEON_ext(auVar138,auVar138,8,1);
    auVar102 = NEON_ext(auVar48,auVar65,8,1);
    auVar104 = NEON_ext(auVar103,auVar48,8,1);
    auVar66._0_8_ = auVar65._0_8_ + auVar105._0_8_;
    auVar66._8_8_ = auVar65._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar106,auVar108,8);
    auVar105 = NEON_ext(auVar101,auVar115,8,1);
    auVar102 = NEON_sha512h(auVar66,auVar102,auVar104,8);
    auVar107 = NEON_sha512su1(auVar106,auVar117,auVar105,8);
    auVar84._0_8_ = auVar103._0_8_ + auVar102._0_8_;
    auVar84._8_8_ = auVar103._8_8_ + auVar102._8_8_;
    auVar104 = NEON_sha512h2(auVar102,auVar103,auVar100,8);
    auVar118._0_8_ = auVar108._0_8_ + 0x72be5d74f27b896f;
    auVar118._8_8_ = auVar108._8_8_ + -0x7f214e01c4e9694f;
    auVar105 = NEON_ext(auVar118,auVar118,8,1);
    auVar102 = NEON_ext(auVar84,auVar48,8,1);
    auVar103 = NEON_ext(auVar100,auVar84,8,1);
    auVar49._0_8_ = auVar48._0_8_ + auVar105._0_8_;
    auVar49._8_8_ = auVar48._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar108,auVar110,8);
    auVar105 = NEON_ext(auVar115,auVar137,8,1);
    auVar102 = NEON_sha512h(auVar49,auVar102,auVar103,8);
    auVar109 = NEON_sha512su1(auVar106,auVar107,auVar105,8);
    auVar32._0_8_ = auVar100._0_8_ + auVar102._0_8_;
    auVar32._8_8_ = auVar100._8_8_ + auVar102._8_8_;
    auVar102 = NEON_sha512h2(auVar102,auVar100,auVar104,8);
    auVar139._0_8_ = auVar110._0_8_ + -0x6423f958da38edcb;
    auVar139._8_8_ = auVar110._8_8_ + -0x3e640e8b3096d96c;
    auVar105 = NEON_ext(auVar139,auVar139,8,1);
    auVar100 = NEON_ext(auVar32,auVar84,8,1);
    auVar103 = NEON_ext(auVar104,auVar32,8,1);
    auVar85._0_8_ = auVar84._0_8_ + auVar105._0_8_;
    auVar85._8_8_ = auVar84._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar110,auVar113,8);
    auVar105 = NEON_ext(auVar137,auVar117,8,1);
    auVar100 = NEON_sha512h(auVar85,auVar100,auVar103,8);
    auVar111 = NEON_sha512su1(auVar106,auVar109,auVar105,8);
    auVar103._0_8_ = auVar104._0_8_ + auVar100._0_8_;
    auVar103._8_8_ = auVar104._8_8_ + auVar100._8_8_;
    auVar105 = NEON_sha512h2(auVar100,auVar104,auVar102,8);
    auVar119._0_8_ = auVar113._0_8_ + -0x1b64963e610eb52e;
    auVar119._8_8_ = auVar113._8_8_ + -0x1041b879c7b0da1d;
    auVar106 = NEON_ext(auVar119,auVar119,8,1);
    auVar100 = NEON_ext(auVar103,auVar32,8,1);
    auVar104 = NEON_ext(auVar102,auVar103,8,1);
    auVar33._0_8_ = auVar32._0_8_ + auVar106._0_8_;
    auVar33._8_8_ = auVar32._8_8_ + auVar106._8_8_;
    auVar108 = NEON_sha512su0(auVar113,auVar101,8);
    auVar106 = NEON_ext(auVar117,auVar107,8,1);
    auVar100 = NEON_sha512h(auVar33,auVar100,auVar104,8);
    auVar108 = NEON_sha512su1(auVar108,auVar111,auVar106,8);
    auVar67._0_8_ = auVar102._0_8_ + auVar100._0_8_;
    auVar67._8_8_ = auVar102._8_8_ + auVar100._8_8_;
    auVar102 = NEON_sha512h2(auVar100,auVar102,auVar105,8);
    auVar140._0_8_ = auVar101._0_8_ + 0xfc19dc68b8cd5b5;
    auVar140._8_8_ = auVar101._8_8_ + 0x240ca1cc77ac9c65;
    auVar110 = NEON_ext(auVar140,auVar140,8,1);
    auVar100 = NEON_ext(auVar67,auVar103,8,1);
    auVar106 = NEON_ext(auVar105,auVar67,8,1);
    auVar104._0_8_ = auVar103._0_8_ + auVar110._0_8_;
    auVar104._8_8_ = auVar103._8_8_ + auVar110._8_8_;
    auVar110 = NEON_sha512su0(auVar101,auVar115,8);
    auVar103 = NEON_ext(auVar107,auVar109,8,1);
    auVar100 = NEON_sha512h(auVar104,auVar100,auVar106,8);
    auVar110 = NEON_sha512su1(auVar110,auVar108,auVar103,8);
    auVar50._0_8_ = auVar105._0_8_ + auVar100._0_8_;
    auVar50._8_8_ = auVar105._8_8_ + auVar100._8_8_;
    auVar100 = NEON_sha512h2(auVar100,auVar105,auVar102,8);
    auVar120._0_8_ = auVar115._0_8_ + 0x2de92c6f592b0275;
    auVar120._8_8_ = auVar115._8_8_ + 0x4a7484aa6ea6e483;
    auVar105 = NEON_ext(auVar120,auVar120,8,1);
    auVar103 = NEON_ext(auVar50,auVar67,8,1);
    auVar104 = NEON_ext(auVar102,auVar50,8,1);
    auVar68._0_8_ = auVar67._0_8_ + auVar105._0_8_;
    auVar68._8_8_ = auVar67._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar115,auVar137,8);
    auVar105 = NEON_ext(auVar109,auVar111,8,1);
    auVar103 = NEON_sha512h(auVar68,auVar103,auVar104,8);
    auVar98 = NEON_sha512su1(auVar106,auVar110,auVar105,8);
    auVar86._0_8_ = auVar102._0_8_ + auVar103._0_8_;
    auVar86._8_8_ = auVar102._8_8_ + auVar103._8_8_;
    auVar103 = NEON_sha512h2(auVar103,auVar102,auVar100,8);
    auVar141._0_8_ = auVar137._0_8_ + 0x5cb0a9dcbd41fbd4;
    auVar141._8_8_ = auVar137._8_8_ + 0x76f988da831153b5;
    auVar105 = NEON_ext(auVar141,auVar141,8,1);
    auVar102 = NEON_ext(auVar86,auVar50,8,1);
    auVar104 = NEON_ext(auVar100,auVar86,8,1);
    auVar51._0_8_ = auVar50._0_8_ + auVar105._0_8_;
    auVar51._8_8_ = auVar50._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar137,auVar117,8);
    auVar105 = NEON_ext(auVar111,auVar108,8,1);
    auVar102 = NEON_sha512h(auVar51,auVar102,auVar104,8);
    auVar99 = NEON_sha512su1(auVar106,auVar98,auVar105,8);
    auVar34._0_8_ = auVar100._0_8_ + auVar102._0_8_;
    auVar34._8_8_ = auVar100._8_8_ + auVar102._8_8_;
    auVar102 = NEON_sha512h2(auVar102,auVar100,auVar103,8);
    auVar121._0_8_ = auVar117._0_8_ + -0x67c1aead11992055;
    auVar121._8_8_ = auVar117._8_8_ + -0x57ce3992d24bcdf0;
    auVar105 = NEON_ext(auVar121,auVar121,8,1);
    auVar100 = NEON_ext(auVar34,auVar86,8,1);
    auVar104 = NEON_ext(auVar103,auVar34,8,1);
    auVar87._0_8_ = auVar86._0_8_ + auVar105._0_8_;
    auVar87._8_8_ = auVar86._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar117,auVar107,8);
    auVar105 = NEON_ext(auVar108,auVar110,8,1);
    auVar100 = NEON_sha512h(auVar87,auVar100,auVar104,8);
    auVar137 = NEON_sha512su1(auVar106,auVar99,auVar105,8);
    auVar105._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar105._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar103 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar142._0_8_ = auVar107._0_8_ + -0x4ffcd8376704dec1;
    auVar142._8_8_ = auVar107._8_8_ + -0x40a680384110f11c;
    auVar106 = NEON_ext(auVar142,auVar142,8,1);
    auVar100 = NEON_ext(auVar105,auVar34,8,1);
    auVar104 = NEON_ext(auVar102,auVar105,8,1);
    auVar35._0_8_ = auVar34._0_8_ + auVar106._0_8_;
    auVar35._8_8_ = auVar34._8_8_ + auVar106._8_8_;
    auVar113 = NEON_sha512su0(auVar107,auVar109,8);
    auVar106 = NEON_ext(auVar110,auVar98,8,1);
    auVar100 = NEON_sha512h(auVar35,auVar100,auVar104,8);
    auVar117 = NEON_sha512su1(auVar113,auVar137,auVar106,8);
    auVar69._0_8_ = auVar102._0_8_ + auVar100._0_8_;
    auVar69._8_8_ = auVar102._8_8_ + auVar100._8_8_;
    auVar102 = NEON_sha512h2(auVar100,auVar102,auVar103,8);
    auVar122._0_8_ = auVar109._0_8_ + -0x391ff40cc257703e;
    auVar122._8_8_ = auVar109._8_8_ + -0x2a586eb86cf558db;
    auVar113 = NEON_ext(auVar122,auVar122,8,1);
    auVar100 = NEON_ext(auVar69,auVar105,8,1);
    auVar104 = NEON_ext(auVar103,auVar69,8,1);
    auVar106._0_8_ = auVar105._0_8_ + auVar113._0_8_;
    auVar106._8_8_ = auVar105._8_8_ + auVar113._8_8_;
    auVar113 = NEON_sha512su0(auVar109,auVar111,8);
    auVar105 = NEON_ext(auVar98,auVar99,8,1);
    auVar100 = NEON_sha512h(auVar106,auVar100,auVar104,8);
    auVar107 = NEON_sha512su1(auVar113,auVar117,auVar105,8);
    auVar52._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar52._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar100 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar143._0_8_ = auVar111._0_8_ + 0x6ca6351e003826f;
    auVar143._8_8_ = auVar111._8_8_ + 0x142929670a0e6e70;
    auVar105 = NEON_ext(auVar143,auVar143,8,1);
    auVar103 = NEON_ext(auVar52,auVar69,8,1);
    auVar104 = NEON_ext(auVar102,auVar52,8,1);
    auVar70._0_8_ = auVar69._0_8_ + auVar105._0_8_;
    auVar70._8_8_ = auVar69._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar111,auVar108,8);
    auVar105 = NEON_ext(auVar99,auVar137,8,1);
    auVar103 = NEON_sha512h(auVar70,auVar103,auVar104,8);
    auVar109 = NEON_sha512su1(auVar106,auVar107,auVar105,8);
    auVar88._0_8_ = auVar102._0_8_ + auVar103._0_8_;
    auVar88._8_8_ = auVar102._8_8_ + auVar103._8_8_;
    auVar103 = NEON_sha512h2(auVar103,auVar102,auVar100,8);
    auVar123._0_8_ = auVar108._0_8_ + 0x27b70a8546d22ffc;
    auVar123._8_8_ = auVar108._8_8_ + 0x2e1b21385c26c926;
    auVar105 = NEON_ext(auVar123,auVar123,8,1);
    auVar102 = NEON_ext(auVar88,auVar52,8,1);
    auVar104 = NEON_ext(auVar100,auVar88,8,1);
    auVar53._0_8_ = auVar52._0_8_ + auVar105._0_8_;
    auVar53._8_8_ = auVar52._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar108,auVar110,8);
    auVar105 = NEON_ext(auVar137,auVar117,8,1);
    auVar102 = NEON_sha512h(auVar53,auVar102,auVar104,8);
    auVar106 = NEON_sha512su1(auVar106,auVar109,auVar105,8);
    auVar36._0_8_ = auVar100._0_8_ + auVar102._0_8_;
    auVar36._8_8_ = auVar100._8_8_ + auVar102._8_8_;
    auVar102 = NEON_sha512h2(auVar102,auVar100,auVar103,8);
    auVar144._0_8_ = auVar110._0_8_ + 0x4d2c6dfc5ac42aed;
    auVar144._8_8_ = auVar110._8_8_ + 0x53380d139d95b3df;
    auVar105 = NEON_ext(auVar144,auVar144,8,1);
    auVar100 = NEON_ext(auVar36,auVar88,8,1);
    auVar104 = NEON_ext(auVar103,auVar36,8,1);
    auVar89._0_8_ = auVar88._0_8_ + auVar105._0_8_;
    auVar89._8_8_ = auVar88._8_8_ + auVar105._8_8_;
    auVar108 = NEON_sha512su0(auVar110,auVar98,8);
    auVar105 = NEON_ext(auVar117,auVar107,8,1);
    auVar100 = NEON_sha512h(auVar89,auVar100,auVar104,8);
    auVar113 = NEON_sha512su1(auVar108,auVar106,auVar105,8);
    auVar108._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar108._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar103 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar124._0_8_ = auVar98._0_8_ + 0x650a73548baf63de;
    auVar124._8_8_ = auVar98._8_8_ + 0x766a0abb3c77b2a8;
    auVar105 = NEON_ext(auVar124,auVar124,8,1);
    auVar100 = NEON_ext(auVar108,auVar36,8,1);
    auVar104 = NEON_ext(auVar102,auVar108,8,1);
    auVar37._0_8_ = auVar36._0_8_ + auVar105._0_8_;
    auVar37._8_8_ = auVar36._8_8_ + auVar105._8_8_;
    auVar110 = NEON_sha512su0(auVar98,auVar99,8);
    auVar105 = NEON_ext(auVar107,auVar109,8,1);
    auVar100 = NEON_sha512h(auVar37,auVar100,auVar104,8);
    auVar101 = NEON_sha512su1(auVar110,auVar113,auVar105,8);
    auVar71._0_8_ = auVar102._0_8_ + auVar100._0_8_;
    auVar71._8_8_ = auVar102._8_8_ + auVar100._8_8_;
    auVar102 = NEON_sha512h2(auVar100,auVar102,auVar103,8);
    auVar145._0_8_ = auVar99._0_8_ + -0x7e3d36d1b812511a;
    auVar145._8_8_ = auVar99._8_8_ + -0x6d8dd37aeb7dcac5;
    auVar105 = NEON_ext(auVar145,auVar145,8,1);
    auVar100 = NEON_ext(auVar71,auVar108,8,1);
    auVar104 = NEON_ext(auVar103,auVar71,8,1);
    auVar110._0_8_ = auVar108._0_8_ + auVar105._0_8_;
    auVar110._8_8_ = auVar108._8_8_ + auVar105._8_8_;
    auVar108 = NEON_sha512su0(auVar99,auVar137,8);
    auVar105 = NEON_ext(auVar109,auVar106,8,1);
    auVar100 = NEON_sha512h(auVar110,auVar100,auVar104,8);
    auVar115 = NEON_sha512su1(auVar108,auVar101,auVar105,8);
    auVar54._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar54._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar100 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar125._0_8_ = auVar137._0_8_ + -0x5d40175eb30efc9c;
    auVar125._8_8_ = auVar137._8_8_ + -0x57e599b443bdcfff;
    auVar105 = NEON_ext(auVar125,auVar125,8,1);
    auVar103 = NEON_ext(auVar54,auVar71,8,1);
    auVar104 = NEON_ext(auVar102,auVar54,8,1);
    auVar72._0_8_ = auVar71._0_8_ + auVar105._0_8_;
    auVar72._8_8_ = auVar71._8_8_ + auVar105._8_8_;
    auVar108 = NEON_sha512su0(auVar137,auVar117,8);
    auVar105 = NEON_ext(auVar106,auVar113,8,1);
    auVar103 = NEON_sha512h(auVar72,auVar103,auVar104,8);
    auVar137 = NEON_sha512su1(auVar108,auVar115,auVar105,8);
    auVar90._0_8_ = auVar102._0_8_ + auVar103._0_8_;
    auVar90._8_8_ = auVar102._8_8_ + auVar103._8_8_;
    auVar103 = NEON_sha512h2(auVar103,auVar102,auVar100,8);
    auVar146._0_8_ = auVar117._0_8_ + -0x3db4748f2f07686f;
    auVar146._8_8_ = auVar117._8_8_ + -0x3893ae5cf9ab41d0;
    auVar105 = NEON_ext(auVar146,auVar146,8,1);
    auVar102 = NEON_ext(auVar90,auVar54,8,1);
    auVar104 = NEON_ext(auVar100,auVar90,8,1);
    auVar55._0_8_ = auVar54._0_8_ + auVar105._0_8_;
    auVar55._8_8_ = auVar54._8_8_ + auVar105._8_8_;
    auVar108 = NEON_sha512su0(auVar117,auVar107,8);
    auVar105 = NEON_ext(auVar113,auVar101,8,1);
    auVar102 = NEON_sha512h(auVar55,auVar102,auVar104,8);
    auVar117 = NEON_sha512su1(auVar108,auVar137,auVar105,8);
    auVar38._0_8_ = auVar100._0_8_ + auVar102._0_8_;
    auVar38._8_8_ = auVar100._8_8_ + auVar102._8_8_;
    auVar102 = NEON_sha512h2(auVar102,auVar100,auVar103,8);
    auVar126._0_8_ = auVar107._0_8_ + -0x2e6d17e62910ade8;
    auVar126._8_8_ = auVar107._8_8_ + -0x2966f9dbaa9a56f0;
    auVar105 = NEON_ext(auVar126,auVar126,8,1);
    auVar100 = NEON_ext(auVar38,auVar90,8,1);
    auVar104 = NEON_ext(auVar103,auVar38,8,1);
    auVar91._0_8_ = auVar90._0_8_ + auVar105._0_8_;
    auVar91._8_8_ = auVar90._8_8_ + auVar105._8_8_;
    auVar108 = NEON_sha512su0(auVar107,auVar109,8);
    auVar105 = NEON_ext(auVar101,auVar115,8,1);
    auVar100 = NEON_sha512h(auVar91,auVar100,auVar104,8);
    auVar107 = NEON_sha512su1(auVar108,auVar117,auVar105,8);
    auVar98._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar98._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar103 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar147._0_8_ = auVar109._0_8_ + -0xbf1ca7aa88edfd6;
    auVar147._8_8_ = auVar109._8_8_ + 0x106aa07032bbd1b8;
    auVar105 = NEON_ext(auVar147,auVar147,8,1);
    auVar100 = NEON_ext(auVar98,auVar38,8,1);
    auVar104 = NEON_ext(auVar102,auVar98,8,1);
    auVar39._0_8_ = auVar38._0_8_ + auVar105._0_8_;
    auVar39._8_8_ = auVar38._8_8_ + auVar105._8_8_;
    auVar108 = NEON_sha512su0(auVar109,auVar106,8);
    auVar105 = NEON_ext(auVar115,auVar137,8,1);
    auVar100 = NEON_sha512h(auVar39,auVar100,auVar104,8);
    auVar109 = NEON_sha512su1(auVar108,auVar107,auVar105,8);
    auVar73._0_8_ = auVar102._0_8_ + auVar100._0_8_;
    auVar73._8_8_ = auVar102._8_8_ + auVar100._8_8_;
    auVar102 = NEON_sha512h2(auVar100,auVar102,auVar103,8);
    auVar127._0_8_ = auVar106._0_8_ + 0x19a4c116b8d2d0c8;
    auVar127._8_8_ = auVar106._8_8_ + 0x1e376c085141ab53;
    auVar105 = NEON_ext(auVar127,auVar127,8,1);
    auVar100 = NEON_ext(auVar73,auVar98,8,1);
    auVar104 = NEON_ext(auVar103,auVar73,8,1);
    auVar99._0_8_ = auVar98._0_8_ + auVar105._0_8_;
    auVar99._8_8_ = auVar98._8_8_ + auVar105._8_8_;
    auVar106 = NEON_sha512su0(auVar106,auVar113,8);
    auVar105 = NEON_ext(auVar137,auVar117,8,1);
    auVar100 = NEON_sha512h(auVar99,auVar100,auVar104,8);
    auVar106 = NEON_sha512su1(auVar106,auVar109,auVar105,8);
    auVar56._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar56._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar100 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar148._0_8_ = auVar113._0_8_ + 0x2748774cdf8eeb99;
    auVar148._8_8_ = auVar113._8_8_ + 0x34b0bcb5e19b48a8;
    auVar105 = NEON_ext(auVar148,auVar148,8,1);
    auVar103 = NEON_ext(auVar56,auVar73,8,1);
    auVar104 = NEON_ext(auVar102,auVar56,8,1);
    auVar74._0_8_ = auVar73._0_8_ + auVar105._0_8_;
    auVar74._8_8_ = auVar73._8_8_ + auVar105._8_8_;
    auVar108 = NEON_sha512su0(auVar113,auVar101,8);
    auVar105 = NEON_ext(auVar117,auVar107,8,1);
    auVar103 = NEON_sha512h(auVar74,auVar103,auVar104,8);
    auVar108 = NEON_sha512su1(auVar108,auVar106,auVar105,8);
    auVar92._0_8_ = auVar102._0_8_ + auVar103._0_8_;
    auVar92._8_8_ = auVar102._8_8_ + auVar103._8_8_;
    auVar103 = NEON_sha512h2(auVar103,auVar102,auVar100,8);
    auVar128._0_8_ = auVar101._0_8_ + 0x391c0cb3c5c95a63;
    auVar128._8_8_ = auVar101._8_8_ + 0x4ed8aa4ae3418acb;
    auVar105 = NEON_ext(auVar128,auVar128,8,1);
    auVar102 = NEON_ext(auVar92,auVar56,8,1);
    auVar104 = NEON_ext(auVar100,auVar92,8,1);
    auVar57._0_8_ = auVar56._0_8_ + auVar105._0_8_;
    auVar57._8_8_ = auVar56._8_8_ + auVar105._8_8_;
    auVar110 = NEON_sha512su0(auVar101,auVar115,8);
    auVar105 = NEON_ext(auVar107,auVar109,8,1);
    auVar102 = NEON_sha512h(auVar57,auVar102,auVar104,8);
    auVar110 = NEON_sha512su1(auVar110,auVar108,auVar105,8);
    auVar40._0_8_ = auVar100._0_8_ + auVar102._0_8_;
    auVar40._8_8_ = auVar100._8_8_ + auVar102._8_8_;
    auVar102 = NEON_sha512h2(auVar102,auVar100,auVar103,8);
    auVar149._0_8_ = auVar115._0_8_ + 0x5b9cca4f7763e373;
    auVar149._8_8_ = auVar115._8_8_ + 0x682e6ff3d6b2b8a3;
    auVar105 = NEON_ext(auVar149,auVar149,8,1);
    auVar100 = NEON_ext(auVar40,auVar92,8,1);
    auVar104 = NEON_ext(auVar103,auVar40,8,1);
    auVar93._0_8_ = auVar92._0_8_ + auVar105._0_8_;
    auVar93._8_8_ = auVar92._8_8_ + auVar105._8_8_;
    auVar98 = NEON_sha512su0(auVar115,auVar137,8);
    auVar105 = NEON_ext(auVar109,auVar106,8,1);
    auVar100 = NEON_sha512h(auVar93,auVar100,auVar104,8);
    auVar98 = NEON_sha512su1(auVar98,auVar110,auVar105,8);
    auVar113._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar113._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar103 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar129._0_8_ = auVar137._0_8_ + 0x748f82ee5defb2fc;
    auVar129._8_8_ = auVar137._8_8_ + 0x78a5636f43172f60;
    auVar105 = NEON_ext(auVar129,auVar129,8,1);
    auVar100 = NEON_ext(auVar113,auVar40,8,1);
    auVar104 = NEON_ext(auVar102,auVar113,8,1);
    auVar41._0_8_ = auVar40._0_8_ + auVar105._0_8_;
    auVar41._8_8_ = auVar40._8_8_ + auVar105._8_8_;
    auVar99 = NEON_sha512su0(auVar137,auVar117,8);
    auVar105 = NEON_ext(auVar106,auVar108,8,1);
    auVar100 = NEON_sha512h(auVar41,auVar100,auVar104,8);
    auVar99 = NEON_sha512su1(auVar99,auVar98,auVar105,8);
    auVar75._0_8_ = auVar102._0_8_ + auVar100._0_8_;
    auVar75._8_8_ = auVar102._8_8_ + auVar100._8_8_;
    auVar102 = NEON_sha512h2(auVar100,auVar102,auVar103,8);
    auVar150._0_8_ = auVar117._0_8_ + -0x7b3787eb5e0f548e;
    auVar150._8_8_ = auVar117._8_8_ + -0x7338fdf7e59bc614;
    auVar105 = NEON_ext(auVar150,auVar150,8,1);
    auVar100 = NEON_ext(auVar75,auVar113,8,1);
    auVar104 = NEON_ext(auVar103,auVar75,8,1);
    auVar101._0_8_ = auVar113._0_8_ + auVar105._0_8_;
    auVar101._8_8_ = auVar113._8_8_ + auVar105._8_8_;
    auVar113 = NEON_sha512su0(auVar117,auVar107,8);
    auVar105 = NEON_ext(auVar108,auVar110,8,1);
    auVar100 = NEON_sha512h(auVar101,auVar100,auVar104,8);
    auVar113 = NEON_sha512su1(auVar113,auVar99,auVar105,8);
    auVar58._0_8_ = auVar103._0_8_ + auVar100._0_8_;
    auVar58._8_8_ = auVar103._8_8_ + auVar100._8_8_;
    auVar100 = NEON_sha512h2(auVar100,auVar103,auVar102,8);
    auVar130._0_8_ = auVar107._0_8_ + -0x6f410005dc9ce1d8;
    auVar130._8_8_ = auVar107._8_8_ + -0x5baf9314217d4217;
    auVar105 = NEON_ext(auVar130,auVar130,8,1);
    auVar103 = NEON_ext(auVar58,auVar75,8,1);
    auVar104 = NEON_ext(auVar102,auVar58,8,1);
    auVar76._0_8_ = auVar75._0_8_ + auVar105._0_8_;
    auVar76._8_8_ = auVar75._8_8_ + auVar105._8_8_;
    auVar101 = NEON_sha512su0(auVar107,auVar109,8);
    auVar105 = NEON_ext(auVar110,auVar98,8,1);
    auVar103 = NEON_sha512h(auVar76,auVar103,auVar104,8);
    auVar107 = NEON_sha512su1(auVar101,auVar113,auVar105,8);
    auVar94._0_8_ = auVar102._0_8_ + auVar103._0_8_;
    auVar94._8_8_ = auVar102._8_8_ + auVar103._8_8_;
    auVar103 = NEON_sha512h2(auVar103,auVar102,auVar100,8);
    auVar151._0_8_ = auVar109._0_8_ + -0x41065c084d3986eb;
    auVar151._8_8_ = auVar109._8_8_ + -0x398e870d1c8dacd5;
    auVar105 = NEON_ext(auVar151,auVar151,8,1);
    auVar102 = NEON_ext(auVar94,auVar58,8,1);
    auVar104 = NEON_ext(auVar100,auVar94,8,1);
    auVar59._0_8_ = auVar58._0_8_ + auVar105._0_8_;
    auVar59._8_8_ = auVar58._8_8_ + auVar105._8_8_;
    auVar101 = NEON_sha512su0(auVar109,auVar106,8);
    auVar105 = NEON_ext(auVar98,auVar99,8,1);
    auVar102 = NEON_sha512h(auVar59,auVar102,auVar104,8);
    auVar109 = NEON_sha512su1(auVar101,auVar107,auVar105,8);
    auVar42._0_8_ = auVar100._0_8_ + auVar102._0_8_;
    auVar42._8_8_ = auVar100._8_8_ + auVar102._8_8_;
    auVar104 = NEON_sha512h2(auVar102,auVar100,auVar103,8);
    auVar131._0_8_ = auVar106._0_8_ + -0x35d8c13115d99e64;
    auVar131._8_8_ = auVar106._8_8_ + -0x2e794738de3f3df9;
    auVar105 = NEON_ext(auVar131,auVar131,8,1);
    auVar100 = NEON_ext(auVar42,auVar94,8,1);
    auVar102 = NEON_ext(auVar103,auVar42,8,1);
    auVar95._0_8_ = auVar94._0_8_ + auVar105._0_8_;
    auVar95._8_8_ = auVar94._8_8_ + auVar105._8_8_;
    auVar102 = NEON_sha512h(auVar95,auVar100,auVar102,8);
    auVar100 = NEON_rev64(*pauVar1,1);
    auVar115._0_8_ = auVar103._0_8_ + auVar102._0_8_;
    auVar115._8_8_ = auVar103._8_8_ + auVar102._8_8_;
    auVar106 = NEON_sha512h2(auVar102,auVar103,auVar104,8);
    auVar152._0_8_ = auVar108._0_8_ + -0x15258229321f14e2;
    auVar152._8_8_ = auVar108._8_8_ + -0xa82b08011912e88;
    auVar105 = NEON_ext(auVar152,auVar152,8,1);
    auVar102 = NEON_ext(auVar115,auVar42,8,1);
    auVar103 = NEON_ext(auVar104,auVar115,8,1);
    auVar43._0_8_ = auVar42._0_8_ + auVar105._0_8_;
    auVar43._8_8_ = auVar42._8_8_ + auVar105._8_8_;
    auVar103 = NEON_sha512h(auVar43,auVar102,auVar103,8);
    auVar102 = NEON_rev64(pauVar1[1],1);
    auVar77._0_8_ = auVar104._0_8_ + auVar103._0_8_;
    auVar77._8_8_ = auVar104._8_8_ + auVar103._8_8_;
    auVar105 = NEON_sha512h2(auVar103,auVar104,auVar106,8);
    auVar132._0_8_ = auVar110._0_8_ + 0x6f067aa72176fba;
    auVar132._8_8_ = auVar110._8_8_ + 0xa637dc5a2c898a6;
    auVar108 = NEON_ext(auVar132,auVar132,8,1);
    auVar103 = NEON_ext(auVar77,auVar115,8,1);
    auVar104 = NEON_ext(auVar106,auVar77,8,1);
    auVar137._0_8_ = auVar115._0_8_ + auVar108._0_8_;
    auVar137._8_8_ = auVar115._8_8_ + auVar108._8_8_;
    auVar104 = NEON_sha512h(auVar137,auVar103,auVar104,8);
    auVar103 = NEON_rev64(pauVar1[2],1);
    auVar60._0_8_ = auVar106._0_8_ + auVar104._0_8_;
    auVar60._8_8_ = auVar106._8_8_ + auVar104._8_8_;
    auVar106 = NEON_sha512h2(auVar104,auVar106,auVar105,8);
    auVar153._0_8_ = auVar98._0_8_ + 0x113f9804bef90dae;
    auVar153._8_8_ = auVar98._8_8_ + 0x1b710b35131c471b;
    auVar110 = NEON_ext(auVar153,auVar153,8,1);
    auVar104 = NEON_ext(auVar60,auVar77,8,1);
    auVar108 = NEON_ext(auVar105,auVar60,8,1);
    auVar78._0_8_ = auVar77._0_8_ + auVar110._0_8_;
    auVar78._8_8_ = auVar77._8_8_ + auVar110._8_8_;
    auVar108 = NEON_sha512h(auVar78,auVar104,auVar108,8);
    auVar104 = NEON_rev64(pauVar1[3],1);
    auVar96._0_8_ = auVar105._0_8_ + auVar108._0_8_;
    auVar96._8_8_ = auVar105._8_8_ + auVar108._8_8_;
    auVar110 = NEON_sha512h2(auVar108,auVar105,auVar106,8);
    auVar133._0_8_ = auVar99._0_8_ + 0x28db77f523047d84;
    auVar133._8_8_ = auVar99._8_8_ + 0x32caab7b40c72493;
    auVar98 = NEON_ext(auVar133,auVar133,8,1);
    auVar105 = NEON_ext(auVar96,auVar60,8,1);
    auVar108 = NEON_ext(auVar106,auVar96,8,1);
    auVar61._0_8_ = auVar60._0_8_ + auVar98._0_8_;
    auVar61._8_8_ = auVar60._8_8_ + auVar98._8_8_;
    auVar108 = NEON_sha512h(auVar61,auVar105,auVar108,8);
    auVar105 = NEON_rev64(pauVar1[4],1);
    auVar44._0_8_ = auVar106._0_8_ + auVar108._0_8_;
    auVar44._8_8_ = auVar106._8_8_ + auVar108._8_8_;
    auVar98 = NEON_sha512h2(auVar108,auVar106,auVar110,8);
    auVar154._0_8_ = auVar113._0_8_ + 0x3c9ebe0a15c9bebc;
    auVar154._8_8_ = auVar113._8_8_ + 0x431d67c49c100d4c;
    auVar99 = NEON_ext(auVar154,auVar154,8,1);
    auVar106 = NEON_ext(auVar44,auVar96,8,1);
    auVar108 = NEON_ext(auVar110,auVar44,8,1);
    auVar97._0_8_ = auVar96._0_8_ + auVar99._0_8_;
    auVar97._8_8_ = auVar96._8_8_ + auVar99._8_8_;
    auVar108 = NEON_sha512h(auVar97,auVar106,auVar108,8);
    auVar106 = NEON_rev64(pauVar1[5],1);
    auVar117._0_8_ = auVar110._0_8_ + auVar108._0_8_;
    auVar117._8_8_ = auVar110._8_8_ + auVar108._8_8_;
    auVar101 = NEON_sha512h2(auVar108,auVar110,auVar98,8);
    auVar134._0_8_ = auVar107._0_8_ + 0x4cc5d4becb3e42b6;
    auVar134._8_8_ = auVar107._8_8_ + 0x597f299cfc657e2a;
    auVar99 = NEON_ext(auVar134,auVar134,8,1);
    auVar108 = NEON_ext(auVar117,auVar44,8,1);
    auVar110 = NEON_ext(auVar98,auVar117,8,1);
    auVar45._0_8_ = auVar44._0_8_ + auVar99._0_8_;
    auVar45._8_8_ = auVar44._8_8_ + auVar99._8_8_;
    auVar110 = NEON_sha512h(auVar45,auVar108,auVar110,8);
    auVar108 = NEON_rev64(pauVar1[6],1);
    auVar79._0_8_ = auVar98._0_8_ + auVar110._0_8_;
    auVar79._8_8_ = auVar98._8_8_ + auVar110._8_8_;
    auVar113 = NEON_sha512h2(auVar110,auVar98,auVar101,8);
    auVar155._0_8_ = auVar109._0_8_ + 0x5fcb6fab3ad6faec;
    auVar155._8_8_ = auVar109._8_8_ + 0x6c44198c4a475817;
    auVar99 = NEON_ext(auVar155,auVar155,8,1);
    auVar110 = NEON_ext(auVar79,auVar117,8,1);
    auVar98 = NEON_ext(auVar101,auVar79,8,1);
    auVar107._0_8_ = auVar117._0_8_ + auVar99._0_8_;
    auVar107._8_8_ = auVar117._8_8_ + auVar99._8_8_;
    auVar98 = NEON_sha512h(auVar107,auVar110,auVar98,8);
    auVar110 = NEON_rev64(pauVar1[7],1);
    auVar99 = NEON_sha512h2(auVar98,auVar101,auVar113,8);
    auVar31._0_8_ = auVar99._0_8_ + auVar31._0_8_;
    auVar31._8_8_ = auVar99._8_8_ + lVar25;
    auVar46._0_8_ = auVar113._0_8_ + auVar46._0_8_;
    auVar46._8_8_ = auVar113._8_8_ + lVar21;
    auVar62._0_8_ = auVar101._0_8_ + auVar98._0_8_ + auVar62._0_8_;
    auVar62._8_8_ = auVar101._8_8_ + auVar98._8_8_ + lVar63;
    auVar80._0_8_ = auVar79._0_8_ + auVar80._0_8_;
    auVar80._8_8_ = auVar79._8_8_ + lVar81;
    param_2 = pauVar1;
  } while (param_3 != 0);
  *(long *)*param_1 = auVar31._0_8_;
  *(long *)(*param_1 + 8) = auVar31._8_8_;
  *(long *)param_1[1] = auVar46._0_8_;
  *(long *)(param_1[1] + 8) = auVar46._8_8_;
  *(long *)param_1[2] = auVar62._0_8_;
  *(long *)(param_1[2] + 8) = auVar62._8_8_;
  *(long *)param_1[3] = auVar80._0_8_;
  *(long *)(param_1[3] + 8) = auVar80._8_8_;
  return;
}

