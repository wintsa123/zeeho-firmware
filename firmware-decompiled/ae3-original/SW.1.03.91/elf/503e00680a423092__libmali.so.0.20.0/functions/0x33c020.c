// 功能：功能未能确认；可见对 DataMemoryBarrier、NEON_fmov 的调用。
// rea decompile_all
// name: FUN_0033c020
// address: 0x33c020
// body: available
// range: 0x33c020-0x33c58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0033c020(long param_1,long param_2,long param_3,undefined8 param_4,uint param_5,
                ulong param_6,float *param_7)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  float *pfVar21;
  float *pfVar20;
  float *pfVar19;
  float *pfVar18;
  float *pfVar17;
  float *pfVar16;
  float *pfVar15;
  float *pfVar14;
  float *pfVar13;
  float *pfVar12;
  float *pfVar11;
  float *pfVar10;
  float *pfVar9;
  float *pfVar8;
  float *pfVar7;
  int iVar22;
  undefined4 *puVar23;
  long lVar24;
  long lVar25;
  float *pfVar26;
  ulong uVar27;
  ulong uVar28;
  float *pfVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar40 [16];
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar41 [16];
  undefined1 auVar48 [16];
  undefined1 auVar47 [16];
  undefined1 auVar46 [16];
  undefined1 auVar45 [16];
  float fVar49;
  float fVar52;
  float fVar53;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar54;
  float fVar55;
  float fVar57;
  float fVar58;
  undefined1 auVar56 [16];
  float fVar59;
  float fVar60;
  float fVar63;
  float fVar64;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar65;
  undefined1 auVar66 [16];
  undefined8 uVar67;
  float fVar68;
  float *local_a8 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong local_40;
  float *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar22 = *(int *)(param_3 + 0x10);
  if (iVar22 == 0) {
    iVar22 = 1;
  }
  FUN_003610e0(param_1,iVar22);
  FUN_00360f80(param_1,param_2);
  puVar23 = (undefined4 *)FUN_003608c0(param_1 + 0x42b0);
  *puVar23 = 0;
  puVar23[1] = 0;
  puVar23[2] = (float)(*(int *)(param_3 + 0x14) - 1);
  iVar22 = *(int *)(param_3 + 0x18);
  *(undefined2 *)(puVar23 + 6) = 0;
  *(undefined2 *)((long)puVar23 + 0x1a) = 0;
  puVar23[3] = (float)(iVar22 - 1);
  *(short *)(puVar23 + 7) = (short)*(undefined4 *)(param_3 + 0x14) + -1;
  *(short *)((long)puVar23 + 0x1e) = (short)*(undefined4 *)(param_3 + 0x18) + -1;
  FUN_003608e0(param_1 + 0x42b0,1);
  lVar24 = FUN_0033b140(*(undefined8 *)(param_1 + 0x4880));
  if ((lVar24 == 0) || (lVar25 = FUN_00377d40(**(undefined8 **)(param_1 + 0x4880)), lVar25 == 0)) {
    iVar22 = 2;
  }
  else {
    FUN_00377dc0(lVar25,lVar24);
    iVar22 = FUN_00377e60(lVar25);
    if (iVar22 == 0) {
      FUN_003607c0(param_1,lVar25);
    }
    piVar1 = (int *)(lVar25 + 0x48);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar25 + 0x40))(lVar25 + 0x40);
    }
    if (iVar22 == 0) {
      iVar22 = FUN_003a5fa0(param_2 + 8,local_a8,param_6 * 0x40,6);
      if (iVar22 == 0) {
        if (param_6 != 0) {
          if ((local_a8[0] < param_7 + param_6 * 4 && param_7 < local_a8[0] + param_6 * 0x10) ||
             (param_6 < 0xc)) {
            pfVar26 = local_a8[0];
            do {
              pfVar29 = pfVar26 + 0x10;
              *pfVar26 = (float)(uint)*param_7 - 0.015625;
              fVar68 = param_7[1];
              pfVar26[2] = 0.0;
              pfVar26[3] = 1.0;
              pfVar26[1] = (float)(uint)fVar68 - 0.015625;
              pfVar26[4] = (float)(uint)*param_7 - 0.015625;
              fVar68 = param_7[3];
              pfVar26[6] = 0.0;
              pfVar26[7] = 1.0;
              pfVar26[5] = (float)((int)fVar68 + 1) + 0.015625;
              pfVar26[8] = (float)((int)param_7[2] + 1) + 0.015625;
              fVar68 = param_7[1];
              pfVar26[10] = 0.0;
              pfVar26[0xb] = 1.0;
              pfVar26[9] = (float)(uint)fVar68 - 0.015625;
              pfVar26[0xc] = (float)((int)param_7[2] + 1) + 0.015625;
              fVar68 = param_7[3];
              pfVar26[0xe] = 0.0;
              pfVar26[0xf] = 1.0;
              pfVar26[0xd] = (float)((int)fVar68 + 1) + 0.015625;
              pfVar26 = pfVar29;
              param_7 = param_7 + 4;
            } while (pfVar29 != local_a8[0] + param_6 * 0x10);
          }
          else {
            uVar2 = (param_6 - 5 >> 2) + 1;
            auVar66 = NEON_fmov(0x3f800000,4);
            uVar28 = 0;
            uVar27 = uVar2 * 4;
            pfVar26 = local_a8[0];
            pfVar29 = param_7;
            do {
              fVar68 = *pfVar29;
              pfVar7 = pfVar29 + 1;
              pfVar8 = pfVar29 + 2;
              pfVar9 = pfVar29 + 3;
              pfVar10 = pfVar29 + 4;
              pfVar11 = pfVar29 + 5;
              pfVar12 = pfVar29 + 6;
              pfVar13 = pfVar29 + 7;
              pfVar14 = pfVar29 + 8;
              pfVar15 = pfVar29 + 9;
              pfVar16 = pfVar29 + 10;
              pfVar17 = pfVar29 + 0xb;
              pfVar18 = pfVar29 + 0xc;
              pfVar19 = pfVar29 + 0xd;
              pfVar20 = pfVar29 + 0xe;
              pfVar21 = pfVar29 + 0xf;
              pfVar29 = pfVar29 + 0x10;
              uVar28 = uVar28 + 1;
              auVar61._0_4_ = (int)*pfVar9 + 1;
              auVar61._4_4_ = (int)*pfVar13 + 1;
              auVar61._8_4_ = (int)*pfVar17 + 1;
              auVar61._12_4_ = (int)*pfVar21 + 1;
              auVar50._0_4_ = (int)*pfVar8 + 1;
              auVar50._4_4_ = (int)*pfVar12 + 1;
              auVar50._8_4_ = (int)*pfVar16 + 1;
              auVar50._12_4_ = (int)*pfVar20 + 1;
              auVar33._4_4_ = *pfVar10;
              auVar33._0_4_ = fVar68;
              auVar33._8_4_ = *pfVar14;
              auVar33._12_4_ = *pfVar18;
              auVar56 = NEON_ucvtf(auVar33,4);
              auVar51._4_4_ = *pfVar11;
              auVar51._0_4_ = *pfVar7;
              auVar51._8_4_ = *pfVar15;
              auVar51._12_4_ = *pfVar19;
              auVar33 = NEON_ucvtf(auVar51,4);
              auVar62 = NEON_ucvtf(auVar61,4);
              auVar51 = NEON_ucvtf(auVar50,4);
              fVar55 = auVar56._0_4_ + -0.015625;
              fVar57 = auVar56._4_4_ + -0.015625;
              fVar58 = auVar56._8_4_ + -0.015625;
              fVar59 = auVar56._12_4_ + -0.015625;
              auVar56._0_4_ = auVar33._0_4_ + -0.015625;
              auVar56._4_4_ = auVar33._4_4_ + -0.015625;
              auVar56._8_4_ = auVar33._8_4_ + -0.015625;
              auVar56._12_4_ = auVar33._12_4_ + -0.015625;
              fVar60 = auVar62._0_4_ + 0.015625;
              fVar63 = auVar62._4_4_ + 0.015625;
              fVar64 = auVar62._8_4_ + 0.015625;
              fVar65 = auVar62._12_4_ + 0.015625;
              fVar49 = auVar51._0_4_ + 0.015625;
              fVar52 = auVar51._4_4_ + 0.015625;
              fVar53 = auVar51._8_4_ + 0.015625;
              fVar54 = auVar51._12_4_ + 0.015625;
              auVar62._4_12_ = auVar56._4_12_;
              auVar62._0_4_ = auVar56._8_4_;
              auVar35._0_8_ = auVar62._0_8_;
              auVar35._8_4_ = auVar56._12_4_;
              auVar35._12_4_ = auVar56._12_4_;
              auVar34._8_8_ = auVar35._8_8_;
              auVar34._4_4_ = auVar56._8_4_;
              auVar34._0_4_ = auVar56._8_4_;
              auVar36._0_12_ = auVar34._0_12_;
              auVar36._12_4_ = auVar56._12_4_;
              auVar37._4_12_ = auVar36._4_12_;
              auVar37._0_4_ = auVar56._12_4_;
              auVar39._0_8_ = auVar37._0_8_;
              auVar39._8_4_ = auVar56._12_4_;
              auVar39._12_4_ = auVar56._12_4_;
              auVar38._8_8_ = auVar39._8_8_;
              auVar38._4_4_ = fVar65;
              auVar38._0_4_ = auVar56._12_4_;
              auVar40._0_12_ = auVar38._0_12_;
              auVar40._12_4_ = fVar65;
              fVar68 = auVar66._0_4_;
              uVar30 = auVar66._4_4_;
              fVar31 = auVar66._8_4_;
              fVar32 = auVar66._12_4_;
              auVar41._4_12_ = auVar40._4_12_;
              auVar41._0_4_ = auVar56._12_4_;
              auVar43._0_8_ = auVar41._0_8_;
              auVar43._8_4_ = fVar65;
              auVar43._12_4_ = fVar65;
              auVar42._8_8_ = auVar43._8_8_;
              auVar42._4_4_ = fVar31;
              auVar42._0_4_ = auVar56._12_4_;
              auVar44._0_12_ = auVar42._0_12_;
              auVar44._12_4_ = fVar32;
              uVar67 = CONCAT44(auVar56._4_4_,fVar52);
              auVar45._4_12_ = auVar44._4_12_;
              auVar45._0_4_ = fVar54;
              auVar47._0_8_ = auVar45._0_8_;
              auVar47._8_4_ = 0;
              auVar47._12_4_ = fVar32;
              auVar46._8_8_ = auVar47._8_8_;
              auVar46._0_8_ = CONCAT44(fVar65,fVar54);
              auVar48._0_12_ = auVar46._0_12_;
              auVar48._12_4_ = fVar32;
              *(ulong *)(pfVar26 + 2) = (ulong)(uint)fVar68 << 0x20;
              uVar6 = CONCAT44(auVar56._0_4_,fVar55);
              *(undefined8 *)pfVar26 = uVar6;
              *(ulong *)(pfVar26 + 6) = (ulong)uVar30 << 0x20;
              *(ulong *)(pfVar26 + 4) = CONCAT44(fVar60,fVar55);
              *(ulong *)(pfVar26 + 10) = (ulong)(uint)fVar31 << 0x20;
              uVar6 = CONCAT44(auVar56._0_4_,fVar49);
              *(undefined8 *)(pfVar26 + 8) = uVar6;
              pfVar26[0xe] = 0.0;
              pfVar26[0xf] = fVar32;
              pfVar26[0xc] = fVar49;
              pfVar26[0xd] = fVar60;
              pfVar26[0x10] = fVar57;
              pfVar26[0x11] = auVar56._4_4_;
              pfVar26[0x12] = 0.0;
              pfVar26[0x13] = fVar68;
              *(ulong *)(pfVar26 + 0x16) = (ulong)uVar30 << 0x20;
              *(ulong *)(pfVar26 + 0x14) = CONCAT44(fVar63,fVar57);
              *(ulong *)(pfVar26 + 0x1a) = (ulong)(uint)fVar31 << 0x20;
              *(undefined8 *)(pfVar26 + 0x18) = uVar67;
              *(ulong *)(pfVar26 + 0x1e) = (ulong)(uint)fVar32 << 0x20;
              *(ulong *)(pfVar26 + 0x1c) = CONCAT44(fVar63,fVar52);
              *(ulong *)(pfVar26 + 0x22) = (ulong)(uint)fVar68 << 0x20;
              uVar6 = CONCAT44(auVar56._8_4_,fVar58);
              *(undefined8 *)(pfVar26 + 0x20) = uVar6;
              *(ulong *)(pfVar26 + 0x26) = (ulong)uVar30 << 0x20;
              *(ulong *)(pfVar26 + 0x24) = CONCAT44(fVar64,fVar58);
              *(ulong *)(pfVar26 + 0x2a) = (ulong)(uint)fVar31 << 0x20;
              uVar6 = CONCAT44(auVar56._8_4_,fVar53);
              *(undefined8 *)(pfVar26 + 0x28) = uVar6;
              *(ulong *)(pfVar26 + 0x2e) = (ulong)(uint)fVar32 << 0x20;
              *(ulong *)(pfVar26 + 0x2c) = CONCAT44(fVar64,fVar53);
              *(ulong *)(pfVar26 + 0x32) = (ulong)(uint)fVar68 << 0x20;
              uVar6 = CONCAT44(auVar56._12_4_,fVar59);
              *(undefined8 *)(pfVar26 + 0x30) = uVar6;
              *(ulong *)(pfVar26 + 0x36) = (ulong)uVar30 << 0x20;
              *(ulong *)(pfVar26 + 0x34) = CONCAT44(fVar65,fVar59);
              pfVar26[0x3a] = 0.0;
              pfVar26[0x3b] = fVar31;
              pfVar26[0x38] = fVar54;
              pfVar26[0x39] = auVar56._12_4_;
              *(long *)(pfVar26 + 0x3e) = auVar48._8_8_;
              *(undefined8 *)(pfVar26 + 0x3c) = auVar46._0_8_;
              pfVar26 = pfVar26 + 0x40;
            } while (uVar28 < uVar2);
            if (param_6 != uVar27) {
              pfVar26 = local_a8[0] + uVar2 * 0x40;
              pfVar29 = param_7 + uVar2 * 0x10;
              do {
                uVar27 = uVar27 + 1;
                *pfVar26 = (float)(uint)*pfVar29 - 0.015625;
                fVar68 = pfVar29[1];
                pfVar26[2] = 0.0;
                pfVar26[3] = 1.0;
                pfVar26[1] = (float)(uint)fVar68 - 0.015625;
                pfVar26[4] = (float)(uint)*pfVar29 - 0.015625;
                fVar68 = pfVar29[3];
                pfVar26[6] = 0.0;
                pfVar26[7] = 1.0;
                pfVar26[5] = (float)((int)fVar68 + 1) + 0.015625;
                pfVar26[8] = (float)((int)pfVar29[2] + 1) + 0.015625;
                fVar68 = pfVar29[1];
                pfVar26[10] = 0.0;
                pfVar26[0xb] = 1.0;
                pfVar26[9] = (float)(uint)fVar68 - 0.015625;
                pfVar26[0xc] = (float)((int)pfVar29[2] + 1) + 0.015625;
                fVar68 = pfVar29[3];
                pfVar26[0xe] = 0.0;
                pfVar26[0xf] = 1.0;
                pfVar26[0xd] = (float)((int)fVar68 + 1) + 0.015625;
                pfVar26 = pfVar26 + 0x10;
                pfVar29 = pfVar29 + 4;
              } while (uVar27 < param_6);
            }
          }
        }
        uStack_90 = 0;
        local_68 = 0;
        local_48 = 0;
        uStack_30 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        lStack_60 = param_6 << 0x20;
        local_58 = 0;
        uStack_50 = 0;
        local_38 = local_a8[0];
        local_40 = (ulong)param_5;
        local_28 = 0;
        uStack_20 = 0;
        local_98 = 2;
        local_18 = 0x100000000;
        local_10 = 0xd;
        local_8 = 0;
        iVar22 = FUN_0035cee0(param_1,&local_98,param_4);
        return iVar22;
      }
    }
  }
  return iVar22;
}

