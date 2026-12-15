// 功能：功能未能确认；可见对 memmove、NEON_fmov 的调用。
// rea decompile_all
// name: FUN_0053a660
// address: 0x53a660
// body: available
// range: 0x53a660-0x53accf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0053a660(float *param_1,float *param_2)

{
  undefined8 *__src;
  uint uVar1;
  float *pfVar2;
  int iVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
  float *__dest;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
  if (param_1 != param_2) {
    memmove(param_1,param_2,0x44);
  }
  uVar4 = 0;
  uVar8 = 1;
  pfVar7 = (float *)&local_50;
  uStack_38 = 0;
  local_40 = 0x3f80000000000000;
  local_10 = (float)((uint)local_10._2_2_ << 0x10);
  uStack_48 = 0;
  local_50 = 0x3f800000;
  uStack_28 = 0x3f800000;
  local_30 = 0;
  uStack_18 = 0x3f80000000000000;
  local_20 = 0;
  pfVar5 = param_1 + 0xc;
  auVar17 = NEON_fmov(0x3f800000,4);
  uVar10 = 2;
  iVar9 = 0;
  fVar15 = *param_1;
  __dest = pfVar7;
  pfVar6 = param_1;
  pfVar2 = param_1;
  do {
    fVar21 = pfVar2[4];
    fVar11 = ABS(fVar15);
    fVar14 = ABS(fVar21);
    iVar3 = (int)uVar4;
    if (fVar11 < fVar14) {
      uVar4 = (ulong)uVar8;
      if ((uint)uVar10 < 4) goto LAB_0053a728;
LAB_0053a764:
      if (iVar3 != (int)uVar4) {
        uVar4 = -(uVar4 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4;
        __src = (undefined8 *)((long)param_1 + uVar4);
        uVar12 = *(undefined8 *)pfVar6;
        uVar13 = *(undefined8 *)(pfVar6 + 2);
        memmove(pfVar6,__src,0x10);
        *__src = uVar12;
        __src[1] = uVar13;
        uVar12 = *(undefined8 *)__dest;
        uVar13 = *(undefined8 *)(__dest + 2);
        memmove(__dest,(undefined8 *)((long)pfVar7 + uVar4),0x10);
        fVar11 = ABS(*pfVar2);
        *(undefined8 *)((long)pfVar7 + uVar4) = uVar12;
        *(undefined8 *)((long)&uStack_48 + uVar4) = uVar13;
      }
    }
    else {
      fVar21 = fVar15;
      if ((uint)uVar10 < 4) {
        fVar14 = fVar11;
LAB_0053a728:
        fVar15 = ABS(param_1[(-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2) + (long)iVar3]);
        if (fVar14 < fVar15) {
          uVar4 = uVar10;
          fVar14 = fVar15;
          fVar21 = param_1[(-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2) + (long)iVar3];
        }
        if (iVar9 == 0) {
          uVar1 = (uint)uVar4;
          if (fVar14 < ABS(*pfVar5)) {
            uVar1 = 3;
            fVar21 = *pfVar5;
          }
          uVar4 = (ulong)uVar1;
        }
        goto LAB_0053a764;
      }
    }
    while( true ) {
      if (fVar11 < 1e-15) {
        return 3;
      }
      uVar13 = *(undefined8 *)(__dest + 2);
      uVar12 = *(undefined8 *)__dest;
      fVar15 = auVar17._0_4_ / fVar21;
      fVar14 = auVar17._4_4_ / fVar21;
      fVar11 = auVar17._8_4_ / fVar21;
      fVar21 = auVar17._12_4_ / fVar21;
      *(ulong *)(pfVar6 + 2) =
           CONCAT44(fVar21 * (float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20),
                    fVar11 * (float)*(undefined8 *)(pfVar6 + 2));
      *(ulong *)pfVar6 =
           CONCAT44(fVar14 * (float)((ulong)*(undefined8 *)pfVar6 >> 0x20),
                    fVar15 * (float)*(undefined8 *)pfVar6);
      *(ulong *)(__dest + 2) =
           CONCAT44((float)((ulong)uVar13 >> 0x20) * fVar21,(float)uVar13 * fVar11);
      *(ulong *)__dest = CONCAT44((float)((ulong)uVar12 >> 0x20) * fVar14,(float)uVar12 * fVar15);
      if (uVar8 == 4) {
        pfVar5 = param_1 + 3;
        pfVar2 = param_1;
        pfVar6 = param_1;
        iVar9 = 4;
        while (iVar3 = iVar9 + -1, iVar3 != 0) {
          fVar14 = pfVar6[0xb];
          fVar11 = pfVar2[0xc];
          fVar21 = pfVar7[0xc];
          fVar22 = pfVar2[0xd];
          fVar20 = pfVar7[0xd];
          fVar19 = pfVar2[0xe];
          fVar18 = pfVar7[0xe];
          fVar16 = pfVar2[0xf];
          fVar29 = pfVar7[0xf];
          fVar15 = pfVar7[8];
          fVar28 = pfVar2[9];
          fVar27 = pfVar7[9];
          fVar26 = pfVar2[10];
          fVar25 = pfVar7[10];
          fVar24 = pfVar2[0xb];
          fVar23 = pfVar7[0xb];
          pfVar2[8] = pfVar2[8] - fVar14 * fVar11;
          pfVar7[8] = fVar15 - fVar14 * fVar21;
          pfVar2[9] = fVar28 - fVar14 * fVar22;
          pfVar7[9] = fVar27 - fVar14 * fVar20;
          pfVar2[10] = fVar26 - fVar14 * fVar19;
          pfVar7[10] = fVar25 - fVar14 * fVar18;
          pfVar2[0xb] = fVar24 - fVar14 * fVar16;
          pfVar7[0xb] = fVar23 - fVar14 * fVar29;
          if (-1 < iVar9 + -3) {
            fVar15 = pfVar6[7];
            fVar28 = pfVar7[4];
            fVar27 = pfVar2[5];
            fVar26 = pfVar7[5];
            fVar25 = pfVar2[6];
            fVar24 = pfVar7[6];
            fVar23 = pfVar2[7];
            fVar14 = pfVar7[7];
            pfVar2[4] = pfVar2[4] - fVar15 * fVar11;
            pfVar7[4] = fVar28 - fVar15 * fVar21;
            pfVar2[5] = fVar27 - fVar15 * fVar22;
            pfVar7[5] = fVar26 - fVar15 * fVar20;
            pfVar2[6] = fVar25 - fVar15 * fVar19;
            pfVar7[6] = fVar24 - fVar15 * fVar18;
            pfVar2[7] = fVar23 - fVar15 * fVar16;
            pfVar7[7] = fVar14 - fVar15 * fVar29;
            if (iVar3 == 3) {
              fVar15 = *pfVar5;
              fVar14 = (float)local_50 - fVar15 * fVar21;
              *param_1 = *param_1 - fVar15 * fVar11;
              local_50 = CONCAT44(local_50._4_4_,fVar14);
              fVar21 = pfVar7[0xd];
              param_1[1] = param_1[1] - fVar15 * pfVar2[0xd];
              local_50 = CONCAT44(local_50._4_4_ - fVar15 * fVar21,fVar14);
              uStack_48._0_4_ = (float)uStack_48 - fVar15 * pfVar7[0xe];
              param_1[2] = param_1[2] - fVar15 * pfVar2[0xe];
              fVar14 = pfVar7[0xf];
              param_1[3] = param_1[3] - fVar15 * pfVar2[0xf];
              uStack_48 = CONCAT44(uStack_48._4_4_ - fVar15 * fVar14,(float)uStack_48);
            }
          }
          pfVar5 = pfVar5 + -1;
          pfVar2 = pfVar2 + -4;
          pfVar7 = pfVar7 + -4;
          pfVar6 = pfVar6 + -5;
          iVar9 = iVar3;
        }
        param_1[0x10] = local_10;
        *(undefined8 *)param_1 = local_50;
        *(undefined8 *)(param_1 + 2) = uStack_48;
        *(undefined8 *)(param_1 + 4) = local_40;
        *(undefined8 *)(param_1 + 6) = uStack_38;
        *(undefined8 *)(param_1 + 8) = local_30;
        *(undefined8 *)(param_1 + 10) = uStack_28;
        *(undefined8 *)(param_1 + 0xc) = local_20;
        *(undefined8 *)(param_1 + 0xe) = uStack_18;
        return 0;
      }
      fVar15 = pfVar2[4];
      fVar14 = *pfVar6;
      pfVar6[4] = pfVar6[4] - fVar15 * fVar14;
      __dest[4] = __dest[4] - fVar15 * *__dest;
      pfVar6[5] = pfVar6[5] - fVar15 * pfVar6[1];
      __dest[5] = __dest[5] - fVar15 * __dest[1];
      pfVar6[6] = pfVar6[6] - fVar15 * pfVar6[2];
      __dest[6] = __dest[6] - fVar15 * __dest[2];
      pfVar6[7] = pfVar6[7] - fVar15 * pfVar6[3];
      __dest[7] = __dest[7] - fVar15 * __dest[3];
      if ((uint)uVar10 < 4) {
        fVar15 = pfVar2[8];
        pfVar6[8] = pfVar6[8] - fVar15 * fVar14;
        __dest[8] = __dest[8] - fVar15 * *__dest;
        pfVar6[9] = pfVar6[9] - fVar15 * pfVar6[1];
        __dest[9] = __dest[9] - fVar15 * __dest[1];
        pfVar6[10] = pfVar6[10] - fVar15 * pfVar6[2];
        __dest[10] = __dest[10] - fVar15 * __dest[2];
        pfVar6[0xb] = pfVar6[0xb] - fVar15 * pfVar6[3];
        __dest[0xb] = __dest[0xb] - fVar15 * __dest[3];
        if (iVar9 == 0) {
          fVar15 = *pfVar5;
          fVar21 = (float)local_20 - fVar15 * *__dest;
          param_1[0xc] = param_1[0xc] - fVar15 * fVar14;
          local_20 = CONCAT44(local_20._4_4_,fVar21);
          fVar14 = __dest[1];
          param_1[0xd] = param_1[0xd] - fVar15 * pfVar6[1];
          local_20 = CONCAT44(local_20._4_4_ - fVar15 * fVar14,fVar21);
          uStack_18._0_4_ = (float)uStack_18 - fVar15 * __dest[2];
          param_1[0xe] = param_1[0xe] - fVar15 * pfVar6[2];
          fVar14 = __dest[3];
          param_1[0xf] = param_1[0xf] - fVar15 * pfVar6[3];
          uStack_18 = CONCAT44(uStack_18._4_4_ - fVar15 * fVar14,(float)uStack_18);
        }
      }
      uVar4 = (ulong)uVar8;
      pfVar2 = pfVar2 + 5;
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + 1;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 4;
      __dest = __dest + 4;
      uVar10 = (ulong)((uint)uVar10 + 1);
      fVar15 = *pfVar2;
      if (uVar8 != 4) break;
      fVar11 = ABS(fVar15);
      fVar21 = fVar15;
    }
  } while( true );
}

