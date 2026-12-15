// 功能：功能未能确认；检查条件 param_4 != 0x10。
// rea decompile_all
// name: FUN_00259e20
// address: 0x259e20
// body: available
// range: 0x259e20-0x259fd7 inclusive
// range: 0x259fe0-0x25a02f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00259e20(undefined8 *param_1,long param_2,ulong param_3,ulong param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  long extraout_x1;
  undefined8 uVar3;
  undefined8 extraout_d0;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_d16;
  undefined8 uVar20;
  undefined8 extraout_d17;
  undefined8 uVar21;
  undefined8 extraout_d18;
  undefined8 uVar22;
  undefined8 extraout_d19;
  undefined8 uVar23;
  undefined8 extraout_d20;
  undefined8 uVar24;
  undefined8 extraout_d21;
  undefined8 uVar25;
  undefined8 extraout_d22;
  undefined8 uVar26;
  undefined8 extraout_d23;
  undefined8 uVar27;
  undefined8 extraout_d24;
  
  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  uVar7 = param_1[4];
  uVar8 = param_1[5];
  uVar9 = param_1[6];
  uVar10 = param_1[7];
  uVar11 = param_1[8];
  uVar12 = param_1[9];
  uVar13 = param_1[10];
  uVar14 = param_1[0xb];
  uVar15 = param_1[0xc];
  uVar16 = param_1[0xd];
  uVar17 = param_1[0xe];
  uVar18 = param_1[0xf];
  uVar19 = param_1[0x10];
  uVar20 = param_1[0x11];
  uVar21 = param_1[0x12];
  uVar22 = param_1[0x13];
  uVar23 = param_1[0x14];
  uVar24 = param_1[0x15];
  uVar25 = param_1[0x16];
  uVar26 = param_1[0x17];
  uVar27 = param_1[0x18];
  while (bVar1 = param_4 <= param_3, param_3 = param_3 - param_4, bVar1) {
    puVar2 = (undefined8 *)(param_2 + 8);
    if (0xf < param_4) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      uVar4 = CONCAT17((byte)((ulong)uVar4 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                       CONCAT16((byte)((ulong)uVar4 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                                CONCAT15((byte)((ulong)uVar4 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28)
                                         ,CONCAT14((byte)((ulong)uVar4 >> 0x20) ^
                                                   (byte)((ulong)uVar3 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar4 >> 0x18) ^
                                                            (byte)((ulong)uVar3 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar4 >> 0x10) ^
                                                                     (byte)((ulong)uVar3 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar4 >>
                                                                                    8) ^
                                                                              (byte)((ulong)uVar3 >>
                                                                                    8),(byte)uVar4 ^
                                                                                       (byte)uVar3))
                                                           )))));
      puVar2 = (undefined8 *)(param_2 + 0x10);
      if (param_4 != 0x10) {
        uVar3 = *(undefined8 *)(param_2 + 0x10);
        uVar5 = CONCAT17((byte)((ulong)uVar5 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                         CONCAT16((byte)((ulong)uVar5 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                                  CONCAT15((byte)((ulong)uVar5 >> 0x28) ^
                                           (byte)((ulong)uVar3 >> 0x28),
                                           CONCAT14((byte)((ulong)uVar5 >> 0x20) ^
                                                    (byte)((ulong)uVar3 >> 0x20),
                                                    CONCAT13((byte)((ulong)uVar5 >> 0x18) ^
                                                             (byte)((ulong)uVar3 >> 0x18),
                                                             CONCAT12((byte)((ulong)uVar5 >> 0x10) ^
                                                                      (byte)((ulong)uVar3 >> 0x10),
                                                                      CONCAT11((byte)((ulong)uVar5
                                                                                     >> 8) ^
                                                                               (byte)((ulong)uVar3
                                                                                     >> 8),
                                                                               (byte)uVar5 ^
                                                                               (byte)uVar3)))))));
        puVar2 = (undefined8 *)(param_2 + 0x18);
        if (0x1f < param_4) {
          uVar3 = *(undefined8 *)(param_2 + 0x18);
          uVar6 = CONCAT17((byte)((ulong)uVar6 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                           CONCAT16((byte)((ulong)uVar6 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar6 >> 0x28) ^
                                             (byte)((ulong)uVar3 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar6 >> 0x20) ^
                                                      (byte)((ulong)uVar3 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar6 >> 0x18) ^
                                                               (byte)((ulong)uVar3 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar6 >> 0x10)
                                                                        ^ (byte)((ulong)uVar3 >>
                                                                                0x10),
                                                                        CONCAT11((byte)((ulong)uVar6
                                                                                       >> 8) ^
                                                                                 (byte)((ulong)uVar3
                                                                                       >> 8),
                                                                                 (byte)uVar6 ^
                                                                                 (byte)uVar3)))))));
          puVar2 = (undefined8 *)(param_2 + 0x20);
          if (param_4 != 0x20) {
            uVar3 = *(undefined8 *)(param_2 + 0x20);
            uVar7 = CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                             CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar7 >> 0x28) ^
                                               (byte)((ulong)uVar3 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar7 >> 0x20) ^
                                                        (byte)((ulong)uVar3 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                                 (byte)((ulong)uVar3 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar7 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar3 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar7 >> 8) ^ (byte)((ulong)uVar3 >> 8),
                                                  (byte)uVar7 ^ (byte)uVar3)))))));
            puVar2 = (undefined8 *)(param_2 + 0x28);
            if (0x2f < param_4) {
              uVar3 = *(undefined8 *)(param_2 + 0x28);
              uVar8 = CONCAT17((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                               CONCAT16((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar8 >> 0x28) ^
                                                 (byte)((ulong)uVar3 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar8 >> 0x20) ^
                                                          (byte)((ulong)uVar3 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar8 >> 0x18) ^
                                                                   (byte)((ulong)uVar3 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar8 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar3 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar8 >> 8) ^ (byte)((ulong)uVar3 >> 8),
                                                  (byte)uVar8 ^ (byte)uVar3)))))));
              puVar2 = (undefined8 *)(param_2 + 0x30);
              if (param_4 != 0x30) {
                uVar3 = *(undefined8 *)(param_2 + 0x30);
                uVar9 = CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar9 >> 0x30) ^
                                          (byte)((ulong)uVar3 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                                   (byte)((ulong)uVar3 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                            (byte)((ulong)uVar3 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                                     (byte)((ulong)uVar3 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar9 >>
                                                                                    0x10) ^
                                                                              (byte)((ulong)uVar3 >>
                                                                                    0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar9 >> 8) ^ (byte)((ulong)uVar3 >> 8),
                                                  (byte)uVar9 ^ (byte)uVar3)))))));
                puVar2 = (undefined8 *)(param_2 + 0x38);
                if (0x3f < param_4) {
                  uVar3 = *(undefined8 *)(param_2 + 0x38);
                  uVar10 = CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar10 >> 0x30) ^
                                             (byte)((ulong)uVar3 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                                      (byte)((ulong)uVar3 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                               (byte)((ulong)uVar3 >> 0x20),
                                                               CONCAT13((byte)((ulong)uVar10 >> 0x18
                                                                              ) ^ (byte)((ulong)
                                                  uVar3 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                           (byte)((ulong)uVar3 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar10 >> 8) ^
                                                                    (byte)((ulong)uVar3 >> 8),
                                                                    (byte)uVar10 ^ (byte)uVar3))))))
                                   );
                  puVar2 = (undefined8 *)(param_2 + 0x40);
                  if (param_4 != 0x40) {
                    uVar3 = *(undefined8 *)(param_2 + 0x40);
                    uVar11 = CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                                      CONCAT16((byte)((ulong)uVar11 >> 0x30) ^
                                               (byte)((ulong)uVar3 >> 0x30),
                                               CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                                        (byte)((ulong)uVar3 >> 0x28),
                                                        CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                                 (byte)((ulong)uVar3 >> 0x20),
                                                                 CONCAT13((byte)((ulong)uVar11 >>
                                                                                0x18) ^
                                                                          (byte)((ulong)uVar3 >>
                                                                                0x18),
                                                                          CONCAT12((byte)((ulong)
                                                  uVar11 >> 0x10) ^ (byte)((ulong)uVar3 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar11 >> 8) ^
                                                           (byte)((ulong)uVar3 >> 8),
                                                           (byte)uVar11 ^ (byte)uVar3)))))));
                    puVar2 = (undefined8 *)(param_2 + 0x48);
                    if (0x4f < param_4) {
                      uVar3 = *(undefined8 *)(param_2 + 0x48);
                      uVar12 = CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38)
                                        ,CONCAT16((byte)((ulong)uVar12 >> 0x30) ^
                                                  (byte)((ulong)uVar3 >> 0x30),
                                                  CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                                           (byte)((ulong)uVar3 >> 0x28),
                                                           CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                                    (byte)((ulong)uVar3 >> 0x20),
                                                                    CONCAT13((byte)((ulong)uVar12 >>
                                                                                   0x18) ^
                                                                             (byte)((ulong)uVar3 >>
                                                                                   0x18),
                                                                             CONCAT12((byte)((ulong)
                                                  uVar12 >> 0x10) ^ (byte)((ulong)uVar3 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar12 >> 8) ^
                                                           (byte)((ulong)uVar3 >> 8),
                                                           (byte)uVar12 ^ (byte)uVar3)))))));
                      puVar2 = (undefined8 *)(param_2 + 0x50);
                      if (param_4 != 0x50) {
                        uVar3 = *(undefined8 *)(param_2 + 0x50);
                        uVar13 = CONCAT17((byte)((ulong)uVar13 >> 0x38) ^
                                          (byte)((ulong)uVar3 >> 0x38),
                                          CONCAT16((byte)((ulong)uVar13 >> 0x30) ^
                                                   (byte)((ulong)uVar3 >> 0x30),
                                                   CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                                            (byte)((ulong)uVar3 >> 0x28),
                                                            CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                                     (byte)((ulong)uVar3 >> 0x20),
                                                                     CONCAT13((byte)((ulong)uVar13
                                                                                    >> 0x18) ^
                                                                              (byte)((ulong)uVar3 >>
                                                                                    0x18),
                                                                              CONCAT12((byte)((ulong
                                                  )uVar13 >> 0x10) ^ (byte)((ulong)uVar3 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar13 >> 8) ^
                                                           (byte)((ulong)uVar3 >> 8),
                                                           (byte)uVar13 ^ (byte)uVar3)))))));
                        puVar2 = (undefined8 *)(param_2 + 0x58);
                        if (0x5f < param_4) {
                          uVar3 = *(undefined8 *)(param_2 + 0x58);
                          uVar14 = CONCAT17((byte)((ulong)uVar14 >> 0x38) ^
                                            (byte)((ulong)uVar3 >> 0x38),
                                            CONCAT16((byte)((ulong)uVar14 >> 0x30) ^
                                                     (byte)((ulong)uVar3 >> 0x30),
                                                     CONCAT15((byte)((ulong)uVar14 >> 0x28) ^
                                                              (byte)((ulong)uVar3 >> 0x28),
                                                              CONCAT14((byte)((ulong)uVar14 >> 0x20)
                                                                       ^ (byte)((ulong)uVar3 >> 0x20
                                                                               ),
                                                                       CONCAT13((byte)((ulong)uVar14
                                                                                      >> 0x18) ^
                                                                                (byte)((ulong)uVar3
                                                                                      >> 0x18),
                                                                                CONCAT12((byte)((
                                                  ulong)uVar14 >> 0x10) ^
                                                  (byte)((ulong)uVar3 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar14 >> 8) ^
                                                           (byte)((ulong)uVar3 >> 8),
                                                           (byte)uVar14 ^ (byte)uVar3)))))));
                          puVar2 = (undefined8 *)(param_2 + 0x60);
                          if (param_4 != 0x60) {
                            uVar3 = *(undefined8 *)(param_2 + 0x60);
                            uVar15 = CONCAT17((byte)((ulong)uVar15 >> 0x38) ^
                                              (byte)((ulong)uVar3 >> 0x38),
                                              CONCAT16((byte)((ulong)uVar15 >> 0x30) ^
                                                       (byte)((ulong)uVar3 >> 0x30),
                                                       CONCAT15((byte)((ulong)uVar15 >> 0x28) ^
                                                                (byte)((ulong)uVar3 >> 0x28),
                                                                CONCAT14((byte)((ulong)uVar15 >>
                                                                               0x20) ^
                                                                         (byte)((ulong)uVar3 >> 0x20
                                                                               ),CONCAT13((byte)((
                                                  ulong)uVar15 >> 0x18) ^
                                                  (byte)((ulong)uVar3 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar15 >> 0x10) ^
                                                           (byte)((ulong)uVar3 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar15 >> 8) ^
                                                                    (byte)((ulong)uVar3 >> 8),
                                                                    (byte)uVar15 ^ (byte)uVar3))))))
                                             );
                            puVar2 = (undefined8 *)(param_2 + 0x68);
                            if (0x6f < param_4) {
                              uVar3 = *(undefined8 *)(param_2 + 0x68);
                              uVar16 = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^
                                                (byte)((ulong)uVar3 >> 0x38),
                                                CONCAT16((byte)((ulong)uVar16 >> 0x30) ^
                                                         (byte)((ulong)uVar3 >> 0x30),
                                                         CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                                                  (byte)((ulong)uVar3 >> 0x28),
                                                                  CONCAT14((byte)((ulong)uVar16 >>
                                                                                 0x20) ^
                                                                           (byte)((ulong)uVar3 >>
                                                                                 0x20),
                                                                           CONCAT13((byte)((ulong)
                                                  uVar16 >> 0x18) ^ (byte)((ulong)uVar3 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar16 >> 0x10) ^
                                                           (byte)((ulong)uVar3 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar16 >> 8) ^
                                                                    (byte)((ulong)uVar3 >> 8),
                                                                    (byte)uVar16 ^ (byte)uVar3))))))
                                               );
                              puVar2 = (undefined8 *)(param_2 + 0x70);
                              if (param_4 != 0x70) {
                                uVar3 = *(undefined8 *)(param_2 + 0x70);
                                uVar17 = CONCAT17((byte)((ulong)uVar17 >> 0x38) ^
                                                  (byte)((ulong)uVar3 >> 0x38),
                                                  CONCAT16((byte)((ulong)uVar17 >> 0x30) ^
                                                           (byte)((ulong)uVar3 >> 0x30),
                                                           CONCAT15((byte)((ulong)uVar17 >> 0x28) ^
                                                                    (byte)((ulong)uVar3 >> 0x28),
                                                                    CONCAT14((byte)((ulong)uVar17 >>
                                                                                   0x20) ^
                                                                             (byte)((ulong)uVar3 >>
                                                                                   0x20),
                                                                             CONCAT13((byte)((ulong)
                                                  uVar17 >> 0x18) ^ (byte)((ulong)uVar3 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar17 >> 0x10) ^
                                                           (byte)((ulong)uVar3 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar17 >> 8) ^
                                                                    (byte)((ulong)uVar3 >> 8),
                                                                    (byte)uVar17 ^ (byte)uVar3))))))
                                                 );
                                puVar2 = (undefined8 *)(param_2 + 0x78);
                                if (0x7f < param_4) {
                                  puVar2 = (undefined8 *)(param_2 + 0x80);
                                  uVar3 = *(undefined8 *)(param_2 + 0x78);
                                  uVar18 = CONCAT17((byte)((ulong)uVar18 >> 0x38) ^
                                                    (byte)((ulong)uVar3 >> 0x38),
                                                    CONCAT16((byte)((ulong)uVar18 >> 0x30) ^
                                                             (byte)((ulong)uVar3 >> 0x30),
                                                             CONCAT15((byte)((ulong)uVar18 >> 0x28)
                                                                      ^ (byte)((ulong)uVar3 >> 0x28)
                                                                      ,CONCAT14((byte)((ulong)uVar18
                                                                                      >> 0x20) ^
                                                                                (byte)((ulong)uVar3
                                                                                      >> 0x20),
                                                                                CONCAT13((byte)((
                                                  ulong)uVar18 >> 0x18) ^
                                                  (byte)((ulong)uVar3 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar18 >> 0x10) ^
                                                           (byte)((ulong)uVar3 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar18 >> 8) ^
                                                                    (byte)((ulong)uVar3 >> 8),
                                                                    (byte)uVar18 ^ (byte)uVar3))))))
                                                  );
                                  if (param_4 != 0x80) {
                                    puVar2 = (undefined8 *)(param_2 + 0x88);
                                    if ((0x8f < param_4) &&
                                       (puVar2 = (undefined8 *)(param_2 + 0x90), param_4 != 0x90)) {
                                      puVar2 = (undefined8 *)(param_2 + 0x98);
                                      if ((0x9f < param_4) &&
                                         (puVar2 = (undefined8 *)(param_2 + 0xa0), param_4 != 0xa0))
                                      {
                                        puVar2 = (undefined8 *)(param_2 + 0xa8);
                                        if ((0xaf < param_4) &&
                                           (puVar2 = (undefined8 *)(param_2 + 0xb0), param_4 != 0xb0
                                           )) {
                                          puVar2 = (undefined8 *)(param_2 + 0xb8);
                                          if ((0xbf < param_4) &&
                                             (puVar2 = (undefined8 *)(param_2 + 0xc0),
                                             param_4 != 0xc0)) {
                                            puVar2 = (undefined8 *)(param_2 + 200);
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
    }
    param_1 = (undefined8 *)FUN_00259b40(param_1,puVar2);
    param_2 = extraout_x1;
    uVar3 = extraout_d0;
    uVar19 = extraout_d16;
    uVar20 = extraout_d17;
    uVar21 = extraout_d18;
    uVar22 = extraout_d19;
    uVar23 = extraout_d20;
    uVar24 = extraout_d21;
    uVar25 = extraout_d22;
    uVar26 = extraout_d23;
    uVar27 = extraout_d24;
  }
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  param_1[4] = uVar7;
  param_1[5] = uVar8;
  param_1[6] = uVar9;
  param_1[7] = uVar10;
  param_1[8] = uVar11;
  param_1[9] = uVar12;
  param_1[10] = uVar13;
  param_1[0xb] = uVar14;
  param_1[0xc] = uVar15;
  param_1[0xd] = uVar16;
  param_1[0xe] = uVar17;
  param_1[0xf] = uVar18;
  param_1[0x10] = uVar19;
  param_1[0x11] = uVar20;
  param_1[0x12] = uVar21;
  param_1[0x13] = uVar22;
  param_1[0x14] = uVar23;
  param_1[0x15] = uVar24;
  param_1[0x16] = uVar25;
  param_1[0x17] = uVar26;
  param_1[0x18] = uVar27;
  return param_3 + param_4;
}

