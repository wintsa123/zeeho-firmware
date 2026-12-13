// 功能：功能未能确认；可见对 fegetround、fesetround 的调用。
// rea decompile_all
// name: FUN_00279f00
// address: 0x279f00
// body: available
// range: 0x279f00-0x27acaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00279f00(long param_1,ulong param_2,undefined1 param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  char local_112;
  char local_111;
  int local_110;
  int iStack_10c;
  undefined8 uStack_108;
  int local_100;
  int iStack_fc;
  undefined8 uStack_f8;
  int local_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [72];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_112 = '\0';
  local_111 = '\0';
  cVar10 = FUN_0027f960();
  if (cVar10 != '\0') {
    lVar20 = *(long *)(param_1 + 0xcd0);
    cVar10 = FUN_002f0d60(param_1,0,0);
    if (cVar10 != '\0') {
      uVar4 = *(uint *)(lVar20 + 0x254);
      lVar21 = *(long *)(param_1 + 0xcc8);
      if ((param_2 & 0x4000) == 0) {
        uVar4 = 0;
      }
      uVar6 = uVar4 | 1;
      if ((param_2 & 0x100) == 0) {
        uVar6 = uVar4;
      }
      uVar5 = *(uint *)(lVar21 + 0x25c);
      uVar4 = uVar6 | 2;
      if ((param_2 & 0x400) == 0) {
        uVar4 = uVar6;
      }
      uVar4 = uVar4 & *(uint *)(lVar20 + 0x1e8);
      if ((param_2 & 0x4000) == 0) {
        uVar5 = 0;
      }
      uVar6 = uVar5 | 1;
      if ((param_2 & 0x100) == 0) {
        uVar6 = uVar5;
      }
      uStack_f8._0_4_ = param_10;
      uStack_f8._4_4_ = param_11;
      iStack_fc = param_9;
      uVar5 = uVar6 | 2;
      if ((param_2 & 0x400) == 0) {
        uVar5 = uVar6;
      }
      uVar6 = *(uint *)(lVar21 + 0x1e8);
      local_110 = param_4;
      iStack_10c = param_5;
      uStack_108._0_4_ = param_6;
      uStack_108._4_4_ = param_7;
      local_100 = param_8;
      FUN_002794e0(lVar20,uVar4,&local_e0);
      iVar14 = local_110;
      iVar23 = (int)uStack_108;
      iVar19 = local_100;
      iVar11 = (int)uStack_f8;
      if (local_110 <= (int)uStack_108) {
        iVar14 = (int)uStack_108;
        iVar23 = local_110;
        iVar19 = (int)uStack_f8;
        iVar11 = local_100;
      }
      iVar17 = iStack_10c;
      iVar22 = uStack_108._4_4_;
      iVar18 = iStack_fc;
      iVar12 = uStack_f8._4_4_;
      if (iStack_10c <= uStack_108._4_4_) {
        iVar17 = uStack_108._4_4_;
        iVar22 = iStack_10c;
        iVar18 = uStack_f8._4_4_;
        iVar12 = iStack_fc;
      }
      iVar13 = iVar22;
      if (iVar22 < local_dc) {
        iVar13 = local_dc;
      }
      iVar1 = iVar14;
      if (local_d8 < iVar14) {
        iVar1 = local_d8;
      }
      iVar2 = iVar17;
      if (local_d4 < iVar17) {
        iVar2 = local_d4;
      }
      iVar3 = iVar23;
      if (iVar23 < local_e0) {
        iVar3 = local_e0;
      }
      fVar26 = (float)iVar11;
      iVar11 = fegetround();
      if (iVar11 != 0) {
        fesetround(0);
        fesetround(iVar11);
      }
      fVar27 = (float)iVar12;
      iVar11 = (int)(float)(int)(fVar26 + ((float)(iVar3 - iVar23) / (float)(iVar14 - iVar23)) *
                                          ((float)iVar19 - fVar26));
      iVar12 = fegetround();
      if (iVar12 != 0) {
        fesetround(0);
        fesetround(iVar12);
      }
      iVar12 = (int)(float)(int)(fVar27 + ((float)(iVar13 - iVar22) / (float)(iVar17 - iVar22)) *
                                          ((float)iVar18 - fVar27));
      iVar13 = fegetround();
      if (iVar13 != 0) {
        fesetround(0);
        fesetround(iVar13);
      }
      iVar23 = (int)(float)(int)(fVar26 + ((float)iVar19 - fVar26) *
                                          ((float)(iVar1 - iVar23) / (float)(iVar14 - iVar23)));
      iVar14 = fegetround();
      if (iVar14 != 0) {
        fesetround(0);
        fesetround(iVar14);
      }
      iVar19 = (int)(float)(int)(fVar27 + ((float)iVar18 - fVar27) *
                                          ((float)(iVar2 - iVar22) / (float)(iVar17 - iVar22)));
      iVar14 = iVar23;
      if (iVar11 <= iVar23) {
        iVar14 = iVar11;
        iVar11 = iVar23;
      }
      iVar23 = iVar19;
      if (iVar12 <= iVar19) {
        iVar23 = iVar12;
        iVar12 = iVar19;
      }
      if ((*(uint *)(param_1 + 0xc30) >> 8 & 1) != 0) {
        if (iVar14 < *(int *)(param_1 + 0x13a28)) {
          iVar14 = *(int *)(param_1 + 0x13a28);
        }
        if (iVar23 < *(int *)(param_1 + 0x13a2c)) {
          iVar23 = *(int *)(param_1 + 0x13a2c);
        }
        if (*(int *)(param_1 + 0x13a30) < iVar11) {
          iVar11 = *(int *)(param_1 + 0x13a30);
        }
        if (*(int *)(param_1 + 0x13a34) < iVar12) {
          iVar12 = *(int *)(param_1 + 0x13a34);
        }
        if (iVar12 <= iVar23) {
          return;
        }
        if (iVar11 <= iVar14) {
          return;
        }
      }
      uVar5 = uVar5 & uVar6;
      FUN_002794e0(lVar21,uVar5,&local_d0);
      iVar18 = iStack_fc;
      iVar22 = local_100;
      iVar17 = iStack_10c;
      iVar19 = local_110;
      if (iVar14 < local_d0) {
        iVar14 = local_d0;
      }
      if (iVar23 < local_cc) {
        iVar23 = local_cc;
      }
      if (local_c8 < iVar11) {
        iVar11 = local_c8;
      }
      if (local_c4 < iVar12) {
        iVar12 = local_c4;
      }
      if ((iVar14 < iVar11) && (iVar23 < iVar12)) {
        if ((int)uStack_f8 < local_100) {
          local_100 = (int)uStack_f8;
          local_110 = (int)uStack_108;
          uStack_108._0_4_ = iVar19;
          uStack_f8._0_4_ = iVar22;
        }
        if (uStack_f8._4_4_ < iStack_fc) {
          iStack_fc = uStack_f8._4_4_;
          iStack_10c = uStack_108._4_4_;
          uStack_108._4_4_ = iVar17;
          uStack_f8._4_4_ = iVar18;
        }
        fVar25 = (float)local_110;
        fVar24 = (float)iStack_10c;
        fVar27 = (float)(int)uStack_108;
        fVar26 = (float)uStack_108._4_4_;
        if (local_100 < iVar14) {
          fVar25 = fVar25 + ((float)(iVar14 - local_100) / (float)((int)uStack_f8 - local_100)) *
                            (fVar27 - fVar25);
          local_100 = iVar14;
        }
        if (iStack_fc < iVar23) {
          fVar24 = fVar24 + ((float)(iVar23 - iStack_fc) / (float)(uStack_f8._4_4_ - iStack_fc)) *
                            (fVar26 - fVar24);
          iStack_fc = iVar23;
        }
        if (iVar11 < (int)uStack_f8) {
          iVar11 = iVar11 - local_100;
          fVar27 = fVar25 + ((float)iVar11 / (float)((int)uStack_f8 - local_100)) *
                            (fVar27 - fVar25);
        }
        else {
          iVar11 = (int)uStack_f8 - local_100;
        }
        if (iVar12 < uStack_f8._4_4_) {
          iVar12 = iVar12 - iStack_fc;
          fVar26 = fVar24 + ((float)iVar12 / (float)(uStack_f8._4_4_ - iStack_fc)) *
                            (fVar26 - fVar24);
        }
        else {
          iVar12 = uStack_f8._4_4_ - iStack_fc;
        }
        uStack_a8 = CONCAT44(fVar26,fVar25);
        local_b0 = CONCAT44(fVar24,fVar25);
        uStack_98 = CONCAT44(fVar26,fVar27);
        local_a0 = CONCAT44(fVar24,fVar27);
        uStack_f8._0_4_ = iVar11;
        uStack_f8._4_4_ = iVar12;
        FUN_00280280(param_1,0,&local_100,&iStack_fc,&uStack_f8,(long)&uStack_f8 + 4);
        uStack_f8 = CONCAT44(uStack_f8._4_4_ + iStack_fc,(int)uStack_f8 + local_100);
        bVar8 = *(byte *)(lVar21 + 0x270);
        puVar15 = (undefined *)0x0;
        switch(*(undefined4 *)(lVar21 + 0x24c)) {
        case 0:
          puVar15 = &DAT_0108f840;
          break;
        case 1:
          puVar15 = &DAT_0108f820;
          break;
        case 2:
          puVar15 = &DAT_0108f810;
          break;
        case 3:
          puVar15 = &DAT_0108f830;
        }
        local_48 = local_b0;
        uStack_40 = uStack_a8;
        local_38 = local_a0;
        uStack_30 = uStack_98;
        local_b0._0_4_ =
             *(float *)(auStack_90 + (ulong)*(uint *)(puVar15 + (ulong)bVar8 * 4) * 8 + 0x48);
        local_b0._4_4_ =
             *(float *)(auStack_90 + (ulong)*(uint *)(puVar15 + (ulong)bVar8 * 4) * 8 + 0x4c);
        uStack_a8._0_4_ =
             *(float *)(auStack_90 + (ulong)*(uint *)(puVar15 + (ulong)(bVar8 ^ 1) * 4) * 8 + 0x48);
        local_a0._0_4_ =
             *(float *)(auStack_90 +
                       (ulong)*(uint *)(puVar15 + (long)(int)(bVar8 ^ 2) * 4) * 8 + 0x48);
        uStack_a8._4_4_ =
             *(float *)(auStack_90 + (ulong)*(uint *)(puVar15 + (ulong)(bVar8 ^ 1) * 4) * 8 + 0x4c);
        local_a0._4_4_ =
             *(float *)(auStack_90 +
                       (ulong)*(uint *)(puVar15 + (long)(int)(bVar8 ^ 2) * 4) * 8 + 0x4c);
        uStack_98._4_4_ =
             *(float *)(auStack_90 +
                       (ulong)*(uint *)(puVar15 + (long)(int)(bVar8 ^ 3) * 4) * 8 + 0x4c);
        uStack_98._0_4_ =
             *(float *)(auStack_90 +
                       (ulong)*(uint *)(puVar15 + (long)(int)(bVar8 ^ 3) * 4) * 8 + 0x48);
        iVar14 = local_110;
        if ((int)uStack_108 < local_110) {
          iVar14 = (int)uStack_108;
          uStack_108._0_4_ = local_110;
        }
        iVar23 = iStack_10c;
        if (uStack_108._4_4_ < iStack_10c) {
          iVar23 = uStack_108._4_4_;
          uStack_108._4_4_ = iStack_10c;
        }
        local_110 = iVar14;
        if (iVar14 < local_e0) {
          local_110 = local_e0;
        }
        iStack_10c = iVar23;
        if (iVar23 < local_dc) {
          iStack_10c = local_dc;
        }
        if (local_d4 < uStack_108._4_4_) {
          uStack_108._4_4_ = local_d4;
        }
        if (local_d8 < (int)uStack_108) {
          uStack_108._0_4_ = local_d8;
        }
        uStack_108._4_4_ = uStack_108._4_4_ - iStack_10c;
        uStack_108._0_4_ = (int)uStack_108 - local_110;
        uVar7 = *(undefined4 *)(lVar20 + 0x24c);
        cVar10 = *(char *)(lVar20 + 0x270);
        FUN_00280280(param_1,1,&local_110,&iStack_10c,&uStack_108,(long)&uStack_108 + 4);
        fVar25 = (float)uStack_98;
        fVar24 = (float)local_a0;
        fVar27 = uStack_a8._4_4_;
        fVar26 = (float)local_b0;
        uStack_108._0_4_ = local_110 + (int)uStack_108;
        uStack_108._4_4_ = iStack_10c + uStack_108._4_4_;
        switch(uVar7) {
        case 0:
          if (cVar10 != '\0') {
            local_b0._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - local_b0._4_4_;
            uStack_a8._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - uStack_a8._4_4_;
            local_a0._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - local_a0._4_4_;
            uStack_98._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - uStack_98._4_4_;
          }
          break;
        case 1:
          if (cVar10 == '\0') {
            fVar26 = (float)*(uint *)(lVar20 + 0x228) - local_b0._4_4_;
            local_b0._4_4_ = (float)local_b0;
            fVar25 = (float)*(uint *)(lVar20 + 0x228) - uStack_a8._4_4_;
            uStack_a8._4_4_ = (float)uStack_a8;
            fVar24 = (float)*(uint *)(lVar20 + 0x228) - local_a0._4_4_;
            local_a0._4_4_ = (float)local_a0;
            fVar27 = (float)*(uint *)(lVar20 + 0x228) - uStack_98._4_4_;
            uStack_98._4_4_ = (float)uStack_98;
            local_b0._0_4_ = fVar26;
            uStack_98._0_4_ = fVar27;
            uStack_a8._0_4_ = fVar25;
            local_a0._0_4_ = fVar24;
          }
          else {
            fVar26 = (float)*(uint *)(lVar20 + 0x228) - local_b0._4_4_;
            local_b0._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - (float)local_b0;
            fVar25 = (float)*(uint *)(lVar20 + 0x228) - uStack_a8._4_4_;
            uStack_a8._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - (float)uStack_a8;
            fVar24 = (float)*(uint *)(lVar20 + 0x228) - local_a0._4_4_;
            local_a0._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - (float)local_a0;
            fVar27 = (float)*(uint *)(lVar20 + 0x228) - uStack_98._4_4_;
            uStack_98._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - (float)uStack_98;
            local_b0._0_4_ = fVar26;
            uStack_98._0_4_ = fVar27;
            uStack_a8._0_4_ = fVar25;
            local_a0._0_4_ = fVar24;
          }
          break;
        case 2:
          if (cVar10 == '\0') {
            local_b0._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - local_b0._4_4_;
            uStack_a8._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - uStack_a8._4_4_;
            local_a0._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - local_a0._4_4_;
            uStack_98._4_4_ = (float)*(uint *)(lVar20 + 0x22c) - uStack_98._4_4_;
            local_b0._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)local_b0;
            uStack_98._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)uStack_98;
            uStack_a8._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)uStack_a8;
            local_a0._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)local_a0;
          }
          else {
            local_b0._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)local_b0;
            uStack_98._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)uStack_98;
            uStack_a8._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)uStack_a8;
            local_a0._0_4_ = (float)*(uint *)(lVar20 + 0x228) - (float)local_a0;
          }
          break;
        case 3:
          if (cVar10 == '\0') {
            fVar26 = (float)*(uint *)(lVar20 + 0x22c) - (float)local_b0;
            local_b0._0_4_ = local_b0._4_4_;
            fVar25 = (float)*(uint *)(lVar20 + 0x22c) - (float)uStack_a8;
            uStack_a8._0_4_ = uStack_a8._4_4_;
            fVar24 = (float)*(uint *)(lVar20 + 0x22c) - (float)local_a0;
            local_a0._0_4_ = local_a0._4_4_;
            fVar27 = (float)*(uint *)(lVar20 + 0x22c) - (float)uStack_98;
            uStack_98._0_4_ = uStack_98._4_4_;
            local_b0._4_4_ = fVar26;
            uStack_98._4_4_ = fVar27;
            uStack_a8._4_4_ = fVar25;
            local_a0._4_4_ = fVar24;
          }
          else {
            local_b0._0_4_ = local_b0._4_4_;
            local_b0._4_4_ = fVar26;
            uStack_a8._4_4_ = (float)uStack_a8;
            uStack_a8._0_4_ = fVar27;
            local_a0._0_4_ = local_a0._4_4_;
            local_a0._4_4_ = fVar24;
            uStack_98._0_4_ = uStack_98._4_4_;
            uStack_98._4_4_ = fVar25;
          }
        }
        bVar9 = *(int *)(lVar20 + 0x224) != 0;
        fVar26 = (float)uStack_98;
        fVar27 = (float)local_b0;
        if ((float)local_b0 < (float)uStack_98) {
          fVar26 = (float)local_b0;
          fVar27 = (float)uStack_98;
        }
        fVar24 = uStack_98._4_4_;
        fVar25 = local_b0._4_4_;
        if (local_b0._4_4_ < uStack_98._4_4_) {
          fVar24 = local_b0._4_4_;
          fVar25 = uStack_98._4_4_;
        }
        local_c0 = (int)fVar26;
        if ((int)fVar26 < local_110) {
          local_c0 = local_110;
        }
        local_bc = (int)fVar24;
        if ((int)fVar24 < iStack_10c) {
          local_bc = iStack_10c;
        }
        local_b8 = (int)fVar27;
        if ((int)uStack_108 < (int)fVar27) {
          local_b8 = (int)uStack_108;
        }
        local_b4 = (int)fVar25;
        if (uStack_108._4_4_ < (int)fVar25) {
          local_b4 = uStack_108._4_4_;
        }
        if (bVar9) {
          fVar26 = (float)local_bc;
          fVar27 = (float)local_c0;
          local_b0._0_4_ = (float)local_b0 - fVar27;
          local_b0._4_4_ = local_b0._4_4_ - fVar26;
          uStack_a8._0_4_ = (float)uStack_a8 - fVar27;
          uStack_a8._4_4_ = uStack_a8._4_4_ - fVar26;
          local_a0._0_4_ = (float)local_a0 - fVar27;
          local_a0._4_4_ = local_a0._4_4_ - fVar26;
          uStack_98._0_4_ = (float)uStack_98 - fVar27;
          uStack_98._4_4_ = uStack_98._4_4_ - fVar26;
        }
        uStack_e8 = uStack_f8;
        local_f0 = local_100;
        iStack_ec = iStack_fc;
        if (((!bVar9) ||
            (cVar10 = FUN_002798c0(lVar20,uVar4,&local_c0,auStack_90,&local_112), cVar10 != '\0'))
           && ((local_112 != '\0' || (iVar14 = FUN_002f12e0(lVar20,1,0), iVar14 == 0)))) {
          cVar10 = FUN_002798c0(lVar21,uVar5,&local_f0,&local_48,&local_111);
          if (cVar10 != '\0') {
            if ((local_f0 == 0) && (iStack_ec == 0)) {
              if ((*(uint *)(*(long *)(lVar21 + 0x278) + 0xdc) <= (uint)uStack_e8) &&
                 (*(uint *)(*(long *)(lVar21 + 0x278) + 0xe0) <= uStack_e8._4_4_)) {
                if ((uVar5 >> 5 & 1) != 0) {
                  puVar16 = (undefined4 *)FUN_00280fc0(lVar21,0x20);
                  FUN_0032af20(*(undefined8 *)(lVar21 + 0x278),*puVar16,puVar16[1],0);
                }
                if ((uVar5 >> 4 & 1) != 0) {
                  puVar16 = (undefined4 *)FUN_00280fc0(lVar21,0x10);
                  FUN_0032af20(*(undefined8 *)(lVar21 + 0x278),*puVar16,puVar16[1],0);
                }
                if ((uVar5 >> 3 & 1) != 0) {
                  puVar16 = (undefined4 *)FUN_00280fc0(lVar21,8);
                  FUN_0032af20(*(undefined8 *)(lVar21 + 0x278),*puVar16,puVar16[1],0);
                }
                if ((uVar5 >> 2 & 1) != 0) {
                  puVar16 = (undefined4 *)FUN_00280fc0(lVar21,4);
                  FUN_0032af20(*(undefined8 *)(lVar21 + 0x278),*puVar16,puVar16[1],0);
                }
                if ((uVar5 >> 1 & 1) != 0) {
                  puVar16 = (undefined4 *)FUN_00280fc0(lVar21,2);
                  FUN_0032af20(*(undefined8 *)(lVar21 + 0x278),*puVar16,puVar16[1],0);
                }
                if ((uVar5 & 1) != 0) {
                  puVar16 = (undefined4 *)FUN_00280fc0(lVar21,1);
                  FUN_0032af20(*(undefined8 *)(lVar21 + 0x278),*puVar16,puVar16[1],0);
                }
              }
            }
            FUN_002f19c0(param_1,uVar4,uVar5,&local_c0,&local_f0,&local_b0,param_3,bVar9);
          }
        }
        if (local_111 != '\0') {
          FUN_002796e0(lVar21,&local_48);
        }
        if (local_112 != '\0') {
          FUN_002796e0(lVar20,auStack_90);
        }
      }
    }
  }
  return;
}

