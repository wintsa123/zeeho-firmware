// 功能：功能未能确认；可见对 NEON_uqadd 的调用。
// rea decompile_all
// name: FUN_003d2060
// address: 0x3d2060
// body: available
// range: 0x3d2060-0x3d21cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d2060(unkbyte9 *param_1,undefined1 (*param_2) [16],int param_3,int param_4)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined4 uVar12;
  short sVar13;
  unkbyte9 *pVar14;
  long lVar15;
  int iVar16;
  short sVar17;
  ushort uVar18;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  undefined1 auVar19 [16];
  ushort uVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  
  if (param_4 == 0xff) {
    for (pVar14 = param_1; pVar14 < (unkbyte9 *)((long)param_1 + (long)param_3 * 4 + -0xc);
        pVar14 = pVar14 + 1) {
      uVar7 = *(undefined8 *)((long)pVar14 + 8);
      auVar1[9] = (char)((ulong)uVar7 >> 8);
      auVar1._0_9_ = *pVar14;
      auVar1[10] = (char)((ulong)uVar7 >> 0x10);
      auVar1[0xb] = (char)((ulong)uVar7 >> 0x18);
      auVar1[0xc] = (char)((ulong)uVar7 >> 0x20);
      auVar1[0xd] = (char)((ulong)uVar7 >> 0x28);
      auVar1[0xe] = (char)((ulong)uVar7 >> 0x30);
      auVar1[0xf] = (char)((ulong)uVar7 >> 0x38);
      auVar19 = NEON_uqadd(*param_2,auVar1,1);
      *(long *)((long)pVar14 + 8) = auVar19._8_8_;
      *(long *)pVar14 = auVar19._0_8_;
      param_2 = param_2 + 1;
    }
    for (lVar15 = 0; lVar15 != (long)param_1 + ((long)param_3 * 4 - (long)pVar14);
        lVar15 = lVar15 + 4) {
      uVar12 = FUN_002fe394(*(undefined4 *)((long)pVar14 + lVar15),
                            *(undefined4 *)(*param_2 + lVar15));
      *(undefined4 *)((long)pVar14 + lVar15) = uVar12;
    }
  }
  else {
    sVar13 = (short)param_4;
    sVar17 = (short)(0xff - param_4);
    lVar15 = 0;
    iVar16 = 0;
    while (iVar16 < param_3 + -3) {
      pVar14 = (unkbyte9 *)((long)param_1 + lVar15);
      uVar8 = *(undefined8 *)((long)pVar14 + 8);
      bVar27 = (byte)((ulong)uVar8 >> 8);
      bVar28 = (byte)((ulong)uVar8 >> 0x10);
      bVar29 = (byte)((ulong)uVar8 >> 0x18);
      bVar30 = (byte)((ulong)uVar8 >> 0x20);
      bVar31 = (byte)((ulong)uVar8 >> 0x28);
      bVar32 = (byte)((ulong)uVar8 >> 0x30);
      bVar33 = (byte)((ulong)uVar8 >> 0x38);
      uVar7 = *(undefined8 *)pVar14;
      iVar16 = iVar16 + 4;
      auVar19[9] = bVar27;
      auVar19._0_9_ = *pVar14;
      auVar19[10] = bVar28;
      auVar19[0xb] = bVar29;
      auVar19[0xc] = bVar30;
      auVar19[0xd] = bVar31;
      auVar19[0xe] = bVar32;
      auVar19[0xf] = bVar33;
      auVar19 = NEON_uqadd(auVar19,*(undefined1 (*) [16])(*param_2 + lVar15),1);
      uVar18 = sVar17 * (ushort)(byte)uVar7 + sVar13 * (ushort)auVar19[0];
      uVar20 = sVar17 * (ushort)(byte)((ulong)uVar7 >> 8) + sVar13 * (ushort)auVar19[1];
      uVar21 = sVar17 * (ushort)(byte)((ulong)uVar7 >> 0x10) + sVar13 * (ushort)auVar19[2];
      uVar22 = sVar17 * (ushort)(byte)((ulong)uVar7 >> 0x18) + sVar13 * (ushort)auVar19[3];
      uVar23 = sVar17 * (ushort)(byte)((ulong)uVar7 >> 0x20) + sVar13 * (ushort)auVar19[4];
      uVar24 = sVar17 * (ushort)(byte)((ulong)uVar7 >> 0x28) + sVar13 * (ushort)auVar19[5];
      uVar25 = sVar17 * (ushort)(byte)((ulong)uVar7 >> 0x30) + sVar13 * (ushort)auVar19[6];
      uVar26 = sVar17 * (ushort)(byte)((ulong)uVar7 >> 0x38) + sVar13 * (ushort)auVar19[7];
      uVar2 = sVar17 * (ushort)(byte)uVar8 + sVar13 * (ushort)auVar19[8];
      uVar3 = sVar17 * (ushort)bVar27 + sVar13 * (ushort)auVar19[9];
      uVar4 = sVar17 * (ushort)bVar28 + sVar13 * (ushort)auVar19[10];
      uVar5 = sVar17 * (ushort)bVar29 + sVar13 * (ushort)auVar19[0xb];
      uVar6 = sVar17 * (ushort)bVar30 + sVar13 * (ushort)auVar19[0xc];
      uVar9 = sVar17 * (ushort)bVar31 + sVar13 * (ushort)auVar19[0xd];
      uVar10 = sVar17 * (ushort)bVar32 + sVar13 * (ushort)auVar19[0xe];
      uVar11 = sVar17 * (ushort)bVar33 + sVar13 * (ushort)auVar19[0xf];
      ((undefined8 *)((long)param_1 + lVar15))[1] =
           CONCAT17((char)((ushort)((uVar11 >> 8) + 0x80 + uVar11) >> 8),
                    CONCAT16((char)((ushort)((uVar10 >> 8) + 0x80 + uVar10) >> 8),
                             CONCAT15((char)((ushort)((uVar9 >> 8) + 0x80 + uVar9) >> 8),
                                      CONCAT14((char)((ushort)((uVar6 >> 8) + 0x80 + uVar6) >> 8),
                                               CONCAT13((char)((ushort)((uVar5 >> 8) + 0x80 + uVar5)
                                                              >> 8),
                                                        CONCAT12((char)((ushort)((uVar4 >> 8) + 0x80
                                                                                + uVar4) >> 8),
                                                                 CONCAT11((char)((ushort)((uVar3 >> 
                                                  8) + 0x80 + uVar3) >> 8),
                                                  (char)((ushort)((uVar2 >> 8) + 0x80 + uVar2) >> 8)
                                                  )))))));
      *(undefined8 *)((long)param_1 + lVar15) =
           CONCAT17((char)((ushort)((uVar26 >> 8) + 0x80 + uVar26) >> 8),
                    CONCAT16((char)((ushort)((uVar25 >> 8) + 0x80 + uVar25) >> 8),
                             CONCAT15((char)((ushort)((uVar24 >> 8) + 0x80 + uVar24) >> 8),
                                      CONCAT14((char)((ushort)((uVar23 >> 8) + 0x80 + uVar23) >> 8),
                                               CONCAT13((char)((ushort)((uVar22 >> 8) + 0x80 +
                                                                       uVar22) >> 8),
                                                        CONCAT12((char)((ushort)((uVar21 >> 8) +
                                                                                 0x80 + uVar21) >> 8
                                                                       ),CONCAT11((char)((ushort)((
                                                  uVar20 >> 8) + 0x80 + uVar20) >> 8),
                                                  (char)((ushort)((uVar18 >> 8) + 0x80 + uVar18) >>
                                                        8))))))));
      lVar15 = lVar15 + 0x10;
    }
    for (lVar15 = (long)iVar16; (int)lVar15 - iVar16 < 3 && (int)lVar15 < param_3;
        lVar15 = lVar15 + 1) {
      uVar12 = FUN_003d2bc0(*(undefined4 *)((long)param_1 + lVar15 * 4),
                            *(undefined4 *)(*param_2 + lVar15 * 4),param_4,0xff - param_4);
      *(undefined4 *)((long)param_1 + lVar15 * 4) = uVar12;
    }
  }
  return;
}

