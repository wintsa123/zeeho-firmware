// 功能：功能未能确认；检查条件 param_7 == 0x100。
// rea decompile_all
// name: FUN_003d1a84
// address: 0x3d1a84
// body: available
// range: 0x3d1a84-0x3d1d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d1a84(undefined8 *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  uint3 uVar2;
  int extraout_w1;
  int extraout_w1_00;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  short sVar8;
  ulong extraout_x8;
  undefined8 *extraout_x9;
  undefined8 *puVar9;
  ulong uVar10;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong uVar11;
  ulong extraout_x11;
  ulong extraout_x11_00;
  undefined8 uVar12;
  undefined8 extraout_x12;
  undefined8 *extraout_x12_00;
  long lVar13;
  long extraout_x13;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 auVar14 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  undefined8 uVar19;
  
  if (param_7 == 0x100) {
    uVar11 = (ulong)(param_5 - 3);
    uVar12 = 0xfeffffff;
    lVar13 = 0x80008000800080;
    for (uVar10 = 0; (int)uVar10 < param_6; uVar10 = (ulong)((int)uVar10 + 1)) {
      piVar6 = param_3;
      puVar9 = param_1;
      for (iVar3 = 0; iVar3 < (int)uVar11; iVar3 = iVar3 + 4) {
        if ((piVar6[2] != 0 || piVar6[3] != 0) || (*piVar6 != 0 || piVar6[1] != 0)) {
          uVar12 = *(undefined8 *)(piVar6 + 2);
          uVar19 = puVar9[1];
          auVar14 = FUN_003d173c();
          param_1 = (undefined8 *)
                    FUN_003d173c((ulong)CONCAT16((char)((ulong)uVar12 >> 0x18),
                                                 (uint6)CONCAT14((char)((ulong)uVar12 >> 0x10),
                                                                 (uint)(CONCAT12((char)((ulong)
                                                  uVar12 >> 8),(short)uVar12) & 0xff00ff))),
                                 (ulong)CONCAT16((char)((ulong)uVar19 >> 0x18),
                                                 (uint6)CONCAT14((char)((ulong)uVar19 >> 0x10),
                                                                 (uint)(CONCAT12((char)((ulong)
                                                  uVar19 >> 8),(short)uVar19) & 0xff00ff))));
          extraout_x9[1] =
               CONCAT17((char)((ulong)extraout_var >> 0x30),
                        CONCAT16((char)((ulong)extraout_var >> 0x20),
                                 CONCAT15((char)((ulong)extraout_var >> 0x10),
                                          CONCAT14((char)extraout_var,
                                                   CONCAT13((char)((ulong)extraout_d0 >> 0x30),
                                                            CONCAT12((char)((ulong)extraout_d0 >>
                                                                           0x20),
                                                                     CONCAT11((char)((ulong)
                                                  extraout_d0 >> 0x10),(char)extraout_d0)))))));
          *extraout_x9 = CONCAT17(auVar14[0xe],
                                  CONCAT16(auVar14[0xc],
                                           CONCAT15(auVar14[10],
                                                    CONCAT14(auVar14[8],
                                                             CONCAT13(auVar14[6],
                                                                      CONCAT12(auVar14[4],
                                                                               CONCAT11(auVar14[2],
                                                                                        auVar14[0]))
                                                                     )))));
          param_2 = extraout_w1;
          puVar9 = extraout_x9;
          uVar10 = extraout_x10;
          uVar11 = extraout_x11;
          uVar12 = extraout_x12;
          lVar13 = extraout_x13;
        }
        piVar6 = piVar6 + 4;
        puVar9 = puVar9 + 2;
      }
      for (lVar4 = (long)iVar3; (int)lVar4 < param_5; lVar4 = lVar4 + 1) {
        uVar1 = param_3[lVar4];
        if ((uint)uVar12 < uVar1) {
          *(uint *)((long)param_1 + lVar4 * 4) = uVar1;
        }
        else if (uVar1 != 0) {
          uVar7 = (ulong)*(uint *)((long)param_1 + lVar4 * 4);
          uVar7 = ((uVar7 | uVar7 << 0x18) & 0xff00ff00ff00ff) * (ulong)(~uVar1 >> 0x18);
          uVar7 = (uVar7 >> 8 & 0xff00ff00ff00ff) + uVar7 + lVar13 >> 8 & 0xff00ff00ff00ff;
          *(uint *)((long)param_1 + lVar4 * 4) = ((uint)(uVar7 >> 0x18) | (uint)uVar7) + uVar1;
        }
      }
      param_1 = (undefined8 *)((long)param_1 + (long)param_2);
      param_3 = (int *)((long)param_3 + (long)param_4);
    }
  }
  else if (param_7 != 0) {
    uVar7 = (ulong)(param_5 - 3);
    uVar10 = (ulong)(uint)(param_7 * 0xff >> 8);
    sVar8 = (short)((uint)(param_7 * 0xff) >> 8);
    for (uVar11 = 0; (int)uVar11 < param_6; uVar11 = (ulong)((int)uVar11 + 1)) {
      piVar6 = param_3;
      puVar9 = param_1;
      for (iVar3 = 0; iVar3 < (int)uVar7; iVar3 = iVar3 + 4) {
        if ((piVar6[2] != 0 || piVar6[3] != 0) || (*piVar6 != 0 || piVar6[1] != 0)) {
          uVar12 = puVar9[1];
          uVar19 = *(undefined8 *)(piVar6 + 2);
          uVar2 = CONCAT12((char)((ulong)uVar19 >> 8),(short)uVar19) & 0xff00ff;
          uVar15 = sVar8 * (short)uVar2;
          uVar16 = sVar8 * (ushort)(byte)(uVar2 >> 0x10);
          uVar17 = sVar8 * (ushort)(byte)((ulong)uVar19 >> 0x10);
          uVar18 = sVar8 * (ushort)(byte)((ulong)uVar19 >> 0x18);
          auVar14 = FUN_003d173c();
          param_1 = (undefined8 *)
                    FUN_003d173c(CONCAT26((ushort)((uVar18 >> 8) + uVar18 + 0x80) >> 8,
                                          CONCAT24((ushort)((uVar17 >> 8) + uVar17 + 0x80) >> 8,
                                                   CONCAT22((ushort)((uVar16 >> 8) + uVar16 + 0x80)
                                                            >> 8,(ushort)((uVar15 >> 8) + uVar15 +
                                                                         0x80) >> 8))),
                                 (ulong)CONCAT16((char)((ulong)uVar12 >> 0x18),
                                                 (uint6)CONCAT14((char)((ulong)uVar12 >> 0x10),
                                                                 (uint)(CONCAT12((char)((ulong)
                                                  uVar12 >> 8),(short)uVar12) & 0xff00ff))));
          extraout_x12_00[1] =
               CONCAT17((char)((ulong)extraout_var_00 >> 0x30),
                        CONCAT16((char)((ulong)extraout_var_00 >> 0x20),
                                 CONCAT15((char)((ulong)extraout_var_00 >> 0x10),
                                          CONCAT14((char)extraout_var_00,
                                                   CONCAT13((char)((ulong)extraout_d0_00 >> 0x30),
                                                            CONCAT12((char)((ulong)extraout_d0_00 >>
                                                                           0x20),
                                                                     CONCAT11((char)((ulong)
                                                  extraout_d0_00 >> 0x10),(char)extraout_d0_00))))))
                       );
          *extraout_x12_00 =
               CONCAT17(auVar14[0xe],
                        CONCAT16(auVar14[0xc],
                                 CONCAT15(auVar14[10],
                                          CONCAT14(auVar14[8],
                                                   CONCAT13(auVar14[6],
                                                            CONCAT12(auVar14[4],
                                                                     CONCAT11(auVar14[2],auVar14[0])
                                                                    ))))));
          param_2 = extraout_w1_00;
          uVar10 = extraout_x8;
          uVar11 = extraout_x10_00;
          uVar7 = extraout_x11_00;
          puVar9 = extraout_x12_00;
        }
        piVar6 = piVar6 + 4;
        puVar9 = puVar9 + 2;
      }
      for (lVar13 = (long)iVar3; (int)lVar13 < param_5; lVar13 = lVar13 + 1) {
        uVar1 = param_3[lVar13];
        if (uVar1 != 0) {
          uVar5 = (((ulong)uVar1 | (ulong)uVar1 << 0x18) & 0xff00ff00ff00ff) * uVar10;
          uVar5 = (uVar5 >> 8 & 0xff00ff00ff00ff) + uVar5 + 0x80008000800080 >> 8 & 0xff00ff00ff00ff
          ;
          uVar1 = (uint)(uVar5 >> 0x18) | (uint)uVar5;
          uVar5 = (ulong)*(uint *)((long)param_1 + lVar13 * 4);
          uVar5 = ((uVar5 | uVar5 << 0x18) & 0xff00ff00ff00ff) * (ulong)(~uVar1 >> 0x18);
          uVar5 = (uVar5 >> 8 & 0xff00ff00ff00ff) + uVar5 + 0x80008000800080 >> 8 & 0xff00ff00ff00ff
          ;
          *(uint *)((long)param_1 + lVar13 * 4) = ((uint)(uVar5 >> 0x18) | (uint)uVar5) + uVar1;
        }
      }
      param_1 = (undefined8 *)((long)param_1 + (long)param_2);
      param_3 = (int *)((long)param_3 + (long)param_4);
    }
  }
  return;
}

