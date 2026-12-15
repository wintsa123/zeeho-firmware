// 功能：功能未能确认；可见调用方 glQueryMatrixxOES。
// rea decompile_all
// name: FUN_00284360
// address: 0x284360
// body: available
// range: 0x284360-0x2847b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00284360(long param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  uint3 uVar16;
  uint7 uVar17;
  uint *puVar18;
  uint7 uVar19;
  undefined1 auVar20 [11];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [16];
  uint5 uVar24;
  undefined1 auVar25 [11];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  int iVar31;
  int iVar32;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar33;
  undefined1 auVar30 [16];
  undefined1 auVar34 [11];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  int iVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  
  puVar18 = *(uint **)(param_1 + 0xdc48);
  if ((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  if (((param_2 + 4 <= puVar18 || puVar18 + 4 <= param_2) &&
       (param_2 + 4 <= param_3 || param_3 + 4 <= param_2)) &&
     (param_3 + 4 <= puVar18 || puVar18 + 4 <= param_3)) {
    lVar7 = *(long *)(puVar18 + 2);
    lVar5 = *(long *)puVar18;
    uVar19 = CONCAT16((char)((ulong)lVar5 >> 0x30),
                      CONCAT15((char)((ulong)lVar5 >> 0x28),
                               CONCAT14((char)((ulong)lVar5 >> 0x20),(uint)((uint3)lVar5 & 0x7fffff)
                                       ))) & 0x7fffffffffffff;
    uVar14 = (uint3)lVar7 & 0x7fffff;
    auVar35._0_12_ = ZEXT312(uVar14) << 0x40;
    auVar35[0xc] = (char)((ulong)lVar7 >> 0x20);
    auVar35[0xd] = (char)((ulong)lVar7 >> 0x28);
    auVar35[0xe] = (byte)((ulong)lVar7 >> 0x30) & 0x7f;
    uVar17 = uVar19 >> 0x27;
    uVar14 = uVar14 >> 7;
    uVar13 = auVar35._12_3_ >> 7;
    auVar28._0_4_ = -(uint)((char)((ulong)lVar5 >> 0x18) < '\0');
    auVar28._4_4_ = -(uint)(lVar5 < 0);
    auVar28._8_4_ = -(uint)((char)((ulong)lVar7 >> 0x18) < '\0');
    auVar28._12_4_ = -(uint)(lVar7 < 0);
    auVar34._0_8_ =
         (ulong)CONCAT15((char)(uVar17 >> 8),CONCAT14((char)uVar17,(uint)uVar19 >> 7)) |
         0x1000000010000;
    auVar34[8] = (undefined1)uVar14;
    auVar34[9] = (undefined1)(uVar14 >> 8);
    auVar34[10] = 1;
    auVar36[0xb] = 0;
    auVar36._0_11_ = auVar34;
    auVar36[0xc] = (undefined1)uVar13;
    auVar36[0xd] = (undefined1)(uVar13 >> 8);
    auVar36[0xe] = 1;
    auVar29[0xf] = 0;
    auVar29._0_15_ = auVar36;
    iVar6 = ((uint)((ulong)lVar5 >> 0x37) & 0xff) - 0x7f;
    iVar8 = ((uint)((ulong)lVar7 >> 0x37) & 0xff) - 0x7f;
    iVar31 = -0x80000000 - (int)(auVar34._0_8_ >> 0x20);
    iVar32 = -0x80000000 - (uint)auVar34._8_3_;
    iVar33 = -0x80000000 - (uint)auVar36._12_3_;
    auVar10[8] = (char)iVar32;
    auVar10._0_8_ =
         CONCAT17((char)((uint)iVar31 >> 0x18),
                  CONCAT16((char)((uint)iVar31 >> 0x10),
                           CONCAT15((char)((uint)iVar31 >> 8),
                                    CONCAT14((char)iVar31,-0x80000000 - (int)auVar34._0_8_)))) |
         0x8000000080000000;
    auVar10[9] = (char)((uint)iVar32 >> 8);
    auVar10[10] = (char)((uint)iVar32 >> 0x10);
    auVar10[0xb] = (byte)((uint)iVar32 >> 0x18) | 0x80;
    auVar10[0xc] = (char)iVar33;
    auVar10[0xd] = (char)((uint)iVar33 >> 8);
    auVar10[0xe] = (char)((uint)iVar33 >> 0x10);
    auVar10[0xf] = (byte)((uint)iVar33 >> 0x18) | 0x80;
    auVar29 = auVar29 ^ (auVar29 ^ auVar10) & auVar28;
    *(long *)(param_2 + 2) = auVar29._8_8_;
    *(long *)param_2 = auVar29._0_8_;
    *(ulong *)(param_3 + 2) =
         CONCAT17((char)((uint)iVar8 >> 0x18),
                  CONCAT16((char)((uint)iVar8 >> 0x10),
                           CONCAT15((char)((uint)iVar8 >> 8),
                                    CONCAT14((char)iVar8,((uint)lVar7 >> 0x17 & 0xff) - 0x7f))));
    *(ulong *)param_3 =
         CONCAT17((char)((uint)iVar6 >> 0x18),
                  CONCAT16((char)((uint)iVar6 >> 0x10),
                           CONCAT15((char)((uint)iVar6 >> 8),
                                    CONCAT14((char)iVar6,((uint)lVar5 >> 0x17 & 0xff) - 0x7f))));
    lVar7 = *(long *)(puVar18 + 6);
    lVar5 = *(long *)(puVar18 + 4);
    uVar19 = CONCAT16((char)((ulong)lVar5 >> 0x30),
                      CONCAT15((char)((ulong)lVar5 >> 0x28),
                               CONCAT14((char)((ulong)lVar5 >> 0x20),(uint)((uint3)lVar5 & 0x7fffff)
                                       ))) & 0x7fffffffffffff;
    uVar14 = (uint3)lVar7 & 0x7fffff;
    auVar26._0_12_ = ZEXT312(uVar14) << 0x40;
    auVar26[0xc] = (char)((ulong)lVar7 >> 0x20);
    auVar26[0xd] = (char)((ulong)lVar7 >> 0x28);
    auVar26[0xe] = (byte)((ulong)lVar7 >> 0x30) & 0x7f;
    uVar17 = uVar19 >> 0x27;
    uVar14 = uVar14 >> 7;
    uVar13 = auVar26._12_3_ >> 7;
    auVar37._0_4_ = -(uint)((char)((ulong)lVar5 >> 0x18) < '\0');
    auVar37._4_4_ = -(uint)(lVar5 < 0);
    auVar37._8_4_ = -(uint)((char)((ulong)lVar7 >> 0x18) < '\0');
    auVar37._12_4_ = -(uint)(lVar7 < 0);
    auVar25._0_8_ =
         (ulong)CONCAT15((char)(uVar17 >> 8),CONCAT14((char)uVar17,(uint)uVar19 >> 7)) |
         0x1000000010000;
    auVar25[8] = (undefined1)uVar14;
    auVar25[9] = (undefined1)(uVar14 >> 8);
    auVar25[10] = 1;
    auVar27[0xb] = 0;
    auVar27._0_11_ = auVar25;
    auVar27[0xc] = (undefined1)uVar13;
    auVar27[0xd] = (undefined1)(uVar13 >> 8);
    auVar27[0xe] = 1;
    auVar38[0xf] = 0;
    auVar38._0_15_ = auVar27;
    iVar6 = ((uint)((ulong)lVar5 >> 0x37) & 0xff) - 0x7f;
    iVar8 = ((uint)((ulong)lVar7 >> 0x37) & 0xff) - 0x7f;
    iVar31 = -0x80000000 - (int)(auVar25._0_8_ >> 0x20);
    iVar32 = -0x80000000 - (uint)auVar25._8_3_;
    iVar33 = -0x80000000 - (uint)auVar27._12_3_;
    auVar11[8] = (char)iVar32;
    auVar11._0_8_ =
         CONCAT17((char)((uint)iVar31 >> 0x18),
                  CONCAT16((char)((uint)iVar31 >> 0x10),
                           CONCAT15((char)((uint)iVar31 >> 8),
                                    CONCAT14((char)iVar31,-0x80000000 - (int)auVar25._0_8_)))) |
         0x8000000080000000;
    auVar11[9] = (char)((uint)iVar32 >> 8);
    auVar11[10] = (char)((uint)iVar32 >> 0x10);
    auVar11[0xb] = (byte)((uint)iVar32 >> 0x18) | 0x80;
    auVar11[0xc] = (char)iVar33;
    auVar11[0xd] = (char)((uint)iVar33 >> 8);
    auVar11[0xe] = (char)((uint)iVar33 >> 0x10);
    auVar11[0xf] = (byte)((uint)iVar33 >> 0x18) | 0x80;
    auVar38 = auVar38 ^ (auVar38 ^ auVar11) & auVar37;
    *(long *)(param_2 + 6) = auVar38._8_8_;
    *(long *)(param_2 + 4) = auVar38._0_8_;
    *(ulong *)(param_3 + 6) =
         CONCAT17((char)((uint)iVar8 >> 0x18),
                  CONCAT16((char)((uint)iVar8 >> 0x10),
                           CONCAT15((char)((uint)iVar8 >> 8),
                                    CONCAT14((char)iVar8,((uint)lVar7 >> 0x17 & 0xff) - 0x7f))));
    *(ulong *)(param_3 + 4) =
         CONCAT17((char)((uint)iVar6 >> 0x18),
                  CONCAT16((char)((uint)iVar6 >> 0x10),
                           CONCAT15((char)((uint)iVar6 >> 8),
                                    CONCAT14((char)iVar6,((uint)lVar5 >> 0x17 & 0xff) - 0x7f))));
    lVar7 = *(long *)(puVar18 + 10);
    lVar5 = *(long *)(puVar18 + 8);
    uVar13 = ((uint3)lVar5 & 0x7fffff) >> 7;
    uVar14 = ((uint3)((ulong)lVar5 >> 0x20) & 0x7fffff) >> 7;
    uVar42 = (undefined1)(uVar14 >> 8);
    uVar16 = ((uint3)lVar7 & 0x7fffff) >> 7;
    uVar43 = (undefined1)(uVar16 >> 8);
    uVar15 = ((uint3)((ulong)lVar7 >> 0x20) & 0x7fffff) >> 7;
    uVar44 = (undefined1)(uVar15 >> 8);
    auVar39._0_4_ = -(uint)((char)((ulong)lVar5 >> 0x18) < '\0');
    auVar39._4_4_ = -(uint)(lVar5 < 0);
    auVar39._8_4_ = -(uint)((char)((ulong)lVar7 >> 0x18) < '\0');
    auVar39._12_4_ = -(uint)(lVar7 < 0);
    iVar6 = ((uint)((ulong)lVar5 >> 0x37) & 0xff) - 0x7f;
    iVar8 = ((uint)((ulong)lVar7 >> 0x37) & 0xff) - 0x7f;
    iVar31 = -0x80000000 - (uVar14 | 0x10000);
    iVar32 = -0x80000000 - (uVar16 | 0x10000);
    iVar33 = -0x80000000 - (uVar15 | 0x10000);
    auVar30._0_8_ =
         CONCAT17((char)((uint)iVar31 >> 0x18),
                  CONCAT16((char)((uint)iVar31 >> 0x10),
                           CONCAT15((char)((uint)iVar31 >> 8),
                                    CONCAT14((char)iVar31,-0x80000000 - (uVar13 | 0x10000))))) |
         0x8000000080000000;
    auVar30[8] = (undefined1)iVar32;
    auVar30[9] = (undefined1)((uint)iVar32 >> 8);
    auVar30[10] = (undefined1)((uint)iVar32 >> 0x10);
    auVar30[0xb] = (byte)((uint)iVar32 >> 0x18) | 0x80;
    auVar30[0xc] = (undefined1)iVar33;
    auVar30[0xd] = (undefined1)((uint)iVar33 >> 8);
    auVar30[0xe] = (undefined1)((uint)iVar33 >> 0x10);
    auVar30[0xf] = (byte)((uint)iVar33 >> 0x18) | 0x80;
    auVar12[8] = (char)uVar16;
    auVar12._0_8_ = (ulong)CONCAT15(uVar42,CONCAT14((char)uVar14,(uint)uVar13)) | 0x1000000010000;
    auVar12[9] = uVar43;
    auVar12[10] = 1;
    auVar12[0xb] = 0;
    auVar12[0xc] = (char)uVar15;
    auVar12[0xd] = uVar44;
    auVar12[0xe] = 1;
    auVar12[0xf] = 0;
    auVar40[8] = (char)uVar16;
    auVar40._0_8_ = (ulong)CONCAT15(uVar42,CONCAT14((char)uVar14,(uint)uVar13)) | 0x1000000010000;
    auVar40[9] = uVar43;
    auVar40[10] = 1;
    auVar40[0xb] = 0;
    auVar40[0xc] = (char)uVar15;
    auVar40[0xd] = uVar44;
    auVar40[0xe] = 1;
    auVar40[0xf] = 0;
    auVar40 = auVar40 ^ (auVar12 ^ auVar30) & auVar39;
    *(long *)(param_2 + 10) = auVar40._8_8_;
    *(long *)(param_2 + 8) = auVar40._0_8_;
    *(ulong *)(param_3 + 10) =
         CONCAT17((char)((uint)iVar8 >> 0x18),
                  CONCAT16((char)((uint)iVar8 >> 0x10),
                           CONCAT15((char)((uint)iVar8 >> 8),
                                    CONCAT14((char)iVar8,((uint)lVar7 >> 0x17 & 0xff) - 0x7f))));
    *(ulong *)(param_3 + 8) =
         CONCAT17((char)((uint)iVar6 >> 0x18),
                  CONCAT16((char)((uint)iVar6 >> 0x10),
                           CONCAT15((char)((uint)iVar6 >> 8),
                                    CONCAT14((char)iVar6,((uint)lVar5 >> 0x17 & 0xff) - 0x7f))));
    auVar10 = *(undefined1 (*) [16])(puVar18 + 0xc);
    uVar19 = CONCAT16(auVar10[6],
                      CONCAT15(auVar10[5],CONCAT14(auVar10[4],(uint)(auVar10._0_3_ & 0x7fffff)))) &
             0x7fffffffffffff;
    uVar14 = auVar10._8_3_ & 0x7fffff;
    auVar21._0_12_ = ZEXT312(uVar14) << 0x40;
    auVar21[0xc] = auVar10[0xc];
    auVar21[0xd] = auVar10[0xd];
    auVar21[0xe] = auVar10[0xe] & 0x7f;
    uVar17 = uVar19 >> 0x27;
    uVar14 = uVar14 >> 7;
    uVar13 = auVar21._12_3_ >> 7;
    iVar6 = -(uint)(auVar10[7] < '\0');
    iVar8 = -(uint)(auVar10[0xb] < '\0');
    iVar31 = -(uint)(auVar10[0xf] < '\0');
    uVar24 = CONCAT14((char)(auVar10._4_4_ >> 0x17),auVar10._0_4_ >> 0x17) & 0xff000000ff;
    auVar20._0_8_ =
         (ulong)CONCAT15((char)(uVar17 >> 8),CONCAT14((char)uVar17,(uint)uVar19 >> 7)) |
         0x1000000010000;
    auVar20[8] = (undefined1)uVar14;
    auVar20[9] = (undefined1)(uVar14 >> 8);
    auVar20[10] = 1;
    auVar22[0xb] = 0;
    auVar22._0_11_ = auVar20;
    auVar22[0xc] = (undefined1)uVar13;
    auVar22[0xd] = (undefined1)(uVar13 >> 8);
    auVar22[0xe] = 1;
    auVar23[0xf] = 0;
    auVar23._0_15_ = auVar22;
    iVar32 = -0x80000000 - (int)(auVar20._0_8_ >> 0x20);
    iVar33 = -0x80000000 - (uint)auVar20._8_3_;
    iVar41 = -0x80000000 - (uint)auVar22._12_3_;
    auVar9[8] = (char)iVar33;
    auVar9._0_8_ = CONCAT17((char)((uint)iVar32 >> 0x18),
                            CONCAT16((char)((uint)iVar32 >> 0x10),
                                     CONCAT15((char)((uint)iVar32 >> 8),
                                              CONCAT14((char)iVar32,-0x80000000 - (int)auVar20._0_8_
                                                      )))) | 0x8000000080000000;
    auVar9[9] = (char)((uint)iVar33 >> 8);
    auVar9[10] = (char)((uint)iVar33 >> 0x10);
    auVar9[0xb] = (byte)((uint)iVar33 >> 0x18) | 0x80;
    auVar9[0xc] = (char)iVar41;
    auVar9[0xd] = (char)((uint)iVar41 >> 8);
    auVar9[0xe] = (char)((uint)iVar41 >> 0x10);
    auVar9[0xf] = (byte)((uint)iVar41 >> 0x18) | 0x80;
    auVar4[4] = (char)iVar6;
    auVar4._0_4_ = -(uint)(auVar10[3] < '\0');
    auVar4[5] = (char)((uint)iVar6 >> 8);
    auVar4[6] = (char)((uint)iVar6 >> 0x10);
    auVar4[7] = (char)((uint)iVar6 >> 0x18);
    auVar4[8] = (char)iVar8;
    auVar4[9] = (char)((uint)iVar8 >> 8);
    auVar4[10] = (char)((uint)iVar8 >> 0x10);
    auVar4[0xb] = (char)((uint)iVar8 >> 0x18);
    auVar4[0xc] = (char)iVar31;
    auVar4[0xd] = (char)((uint)iVar31 >> 8);
    auVar4[0xe] = (char)((uint)iVar31 >> 0x10);
    auVar4[0xf] = (char)((uint)iVar31 >> 0x18);
    auVar23 = auVar23 ^ (auVar23 ^ auVar9) & auVar4;
    *(long *)(param_2 + 0xe) = auVar23._8_8_;
    *(long *)(param_2 + 0xc) = auVar23._0_8_;
    param_3[0xe] = (auVar10._8_4_ >> 0x17 & 0xff) - 0x7f;
    param_3[0xf] = (auVar10._12_4_ >> 0x17 & 0xff) - 0x7f;
    param_3[0xc] = (int)uVar24 - 0x7f;
    param_3[0xd] = (byte)(uVar24 >> 0x20) - 0x7f;
    return 0;
  }
  uVar2 = *puVar18;
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  *param_2 = uVar1;
  *param_3 = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[1];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[1] = uVar1;
  param_3[1] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[2];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[2] = uVar1;
  param_3[2] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[3];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[3] = uVar1;
  param_3[3] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[4];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[4] = uVar1;
  param_3[4] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[5];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[5] = uVar1;
  param_3[5] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[6];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[6] = uVar1;
  param_3[6] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[7];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[7] = uVar1;
  param_3[7] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[8];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[8] = uVar1;
  param_3[8] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[9];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[9] = uVar1;
  param_3[9] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[10];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[10] = uVar1;
  param_3[10] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[0xb];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[0xb] = uVar1;
  param_3[0xb] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[0xc];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[0xc] = uVar1;
  param_3[0xc] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[0xd];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[0xd] = uVar1;
  param_3[0xd] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[0xe];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[0xe] = uVar1;
  param_3[0xe] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  uVar2 = puVar18[0xf];
  uVar3 = uVar2 >> 7 & 0xffff | 0x10000;
  uVar1 = 0x80000000 - uVar3 | 0x80000000;
  if (-1 < (int)uVar2) {
    uVar1 = uVar3;
  }
  param_2[0xf] = uVar1;
  param_3[0xf] = (uVar2 >> 0x17 & 0xff) - 0x7f;
  return 0;
}

