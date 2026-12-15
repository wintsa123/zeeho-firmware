// 功能：功能未能确认；检查条件 param_4 != 0x10。
// rea decompile_all
// name: FUN_00259800
// address: 0x259800
// body: available
// range: 0x259800-0x2599e7 inclusive
// range: 0x2599f0-0x259a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00259800(undefined1 (*param_1) [16],ulong *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 extraout_x8;
  undefined8 uVar9;
  undefined8 extraout_x9;
  undefined8 uVar10;
  undefined8 extraout_x10;
  undefined8 uVar11;
  undefined8 extraout_x11;
  undefined8 uVar12;
  undefined8 extraout_x12;
  undefined8 uVar13;
  undefined8 extraout_x13;
  undefined8 uVar14;
  undefined8 extraout_x14;
  undefined8 uVar15;
  undefined8 extraout_x15;
  undefined8 uVar16;
  undefined8 extraout_x16;
  undefined8 uVar17;
  undefined8 extraout_x17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong *puVar25;
  undefined1 auVar26 [16];
  
  auVar26 = *param_1;
  uVar2 = *(ulong *)param_1[1];
  uVar3 = *(ulong *)(param_1[1] + 8);
  uVar4 = *(ulong *)param_1[2];
  uVar5 = *(ulong *)(param_1[2] + 8);
  uVar6 = *(ulong *)param_1[3];
  uVar7 = *(ulong *)(param_1[3] + 8);
  uVar8 = *(undefined8 *)param_1[4];
  uVar9 = *(undefined8 *)(param_1[4] + 8);
  uVar10 = *(undefined8 *)param_1[5];
  uVar11 = *(undefined8 *)(param_1[5] + 8);
  uVar12 = *(undefined8 *)param_1[6];
  uVar13 = *(undefined8 *)(param_1[6] + 8);
  uVar14 = *(undefined8 *)param_1[7];
  uVar15 = *(undefined8 *)(param_1[7] + 8);
  uVar16 = *(undefined8 *)param_1[8];
  uVar17 = *(undefined8 *)(param_1[8] + 8);
  uVar24 = *(ulong *)param_1[9];
  uVar18 = *(ulong *)(param_1[9] + 8);
  uVar19 = *(ulong *)param_1[10];
  uVar20 = *(ulong *)(param_1[10] + 8);
  uVar21 = *(ulong *)param_1[0xb];
  uVar22 = *(ulong *)(param_1[0xb] + 8);
  uVar23 = *(ulong *)param_1[0xc];
  while (uVar1 = auVar26._8_8_, param_4 <= param_3) {
    puVar25 = param_2 + 1;
    if (0xf < param_4) {
      uVar1 = uVar1 ^ param_2[1];
      puVar25 = param_2 + 2;
      if (param_4 != 0x10) {
        uVar2 = uVar2 ^ param_2[2];
        puVar25 = param_2 + 3;
        if (0x1f < param_4) {
          uVar3 = uVar3 ^ param_2[3];
          puVar25 = param_2 + 4;
          if (param_4 != 0x20) {
            uVar4 = uVar4 ^ param_2[4];
            puVar25 = param_2 + 5;
            if (0x2f < param_4) {
              uVar5 = uVar5 ^ param_2[5];
              puVar25 = param_2 + 6;
              if (param_4 != 0x30) {
                uVar6 = uVar6 ^ param_2[6];
                puVar25 = param_2 + 7;
                if (0x3f < param_4) {
                  uVar7 = uVar7 ^ param_2[7];
                  puVar25 = param_2 + 8;
                  if (param_4 != 0x40) {
                    puVar25 = param_2 + 9;
                    if ((0x4f < param_4) && (puVar25 = param_2 + 10, param_4 != 0x50)) {
                      puVar25 = param_2 + 0xb;
                      if ((0x5f < param_4) && (puVar25 = param_2 + 0xc, param_4 != 0x60)) {
                        puVar25 = param_2 + 0xd;
                        if ((0x6f < param_4) && (puVar25 = param_2 + 0xe, param_4 != 0x70)) {
                          puVar25 = param_2 + 0xf;
                          if ((0x7f < param_4) && (puVar25 = param_2 + 0x10, param_4 != 0x80)) {
                            puVar25 = param_2 + 0x11;
                            if ((0x8f < param_4) && (puVar25 = param_2 + 0x12, param_4 != 0x90)) {
                              uVar24 = uVar24 ^ param_2[0x12];
                              puVar25 = param_2 + 0x13;
                              if (0x9f < param_4) {
                                uVar18 = uVar18 ^ param_2[0x13];
                                puVar25 = param_2 + 0x14;
                                if (param_4 != 0xa0) {
                                  uVar19 = uVar19 ^ param_2[0x14];
                                  puVar25 = param_2 + 0x15;
                                  if (0xaf < param_4) {
                                    uVar20 = uVar20 ^ param_2[0x15];
                                    puVar25 = param_2 + 0x16;
                                    if (param_4 != 0xb0) {
                                      uVar21 = uVar21 ^ param_2[0x16];
                                      puVar25 = param_2 + 0x17;
                                      if (0xbf < param_4) {
                                        uVar22 = uVar22 ^ param_2[0x17];
                                        puVar25 = param_2 + 0x18;
                                        if (param_4 != 0xc0) {
                                          puVar25 = param_2 + 0x19;
                                          uVar23 = uVar23 ^ param_2[0x18];
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    auVar26 = FUN_00259500(auVar26._0_8_ ^ *param_2,uVar1);
    uVar8 = extraout_x8;
    uVar9 = extraout_x9;
    uVar10 = extraout_x10;
    uVar11 = extraout_x11;
    uVar12 = extraout_x12;
    uVar13 = extraout_x13;
    uVar14 = extraout_x14;
    uVar15 = extraout_x15;
    uVar16 = extraout_x16;
    uVar17 = extraout_x17;
    param_2 = puVar25;
    param_3 = param_3 - param_4;
  }
  *param_1 = auVar26;
  *(ulong *)param_1[1] = uVar2;
  *(ulong *)(param_1[1] + 8) = uVar3;
  *(ulong *)param_1[2] = uVar4;
  *(ulong *)(param_1[2] + 8) = uVar5;
  *(ulong *)param_1[3] = uVar6;
  *(ulong *)(param_1[3] + 8) = uVar7;
  *(undefined8 *)param_1[4] = uVar8;
  *(undefined8 *)(param_1[4] + 8) = uVar9;
  *(undefined8 *)param_1[5] = uVar10;
  *(undefined8 *)(param_1[5] + 8) = uVar11;
  *(undefined8 *)param_1[6] = uVar12;
  *(undefined8 *)(param_1[6] + 8) = uVar13;
  *(undefined8 *)param_1[7] = uVar14;
  *(undefined8 *)(param_1[7] + 8) = uVar15;
  *(undefined8 *)param_1[8] = uVar16;
  *(undefined8 *)(param_1[8] + 8) = uVar17;
  *(ulong *)param_1[9] = uVar24;
  *(ulong *)(param_1[9] + 8) = uVar18;
  *(ulong *)param_1[10] = uVar19;
  *(ulong *)(param_1[10] + 8) = uVar20;
  *(ulong *)param_1[0xb] = uVar21;
  *(ulong *)(param_1[0xb] + 8) = uVar22;
  *(ulong *)param_1[0xc] = uVar23;
  return param_3;
}

