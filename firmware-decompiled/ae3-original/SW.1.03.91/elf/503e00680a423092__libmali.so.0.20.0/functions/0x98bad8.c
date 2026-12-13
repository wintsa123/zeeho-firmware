// 功能：功能未能确认；函数体调用了 FUN_00f82444、FUN_0098b9c8。
// rea decompile_all
// name: FUN_0098bad8
// address: 0x98bad8
// body: available
// range: 0x98bad8-0x98bf87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098bad8(long param_1,long param_2,long param_3,long *param_4)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  long *plVar17;
  long local_240;
  long local_238;
  long *local_230;
  long *local_228;
  long local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  uint local_200;
  undefined4 uStack_1fc;
  long local_1f8;
  long local_1f0;
  long *local_1e8;
  long *local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  uint local_1b8;
  undefined4 uStack_1b4;
  long local_1b0;
  long lStack_1a8;
  long *local_1a0;
  long *plStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  long local_168;
  long lStack_160;
  long *local_158;
  long *local_150;
  long local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  long local_120;
  long local_118;
  long *local_110;
  long *local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  long *local_c8;
  long *plStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_90;
  long lStack_88;
  long *local_80;
  long *plStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  plVar1 = (long *)(param_2 + 0x140);
  if (plVar1 == *(long **)(param_2 + 0x148)) {
    return;
  }
  plVar14 = *(long **)(param_2 + 0x148);
  do {
    plVar17 = plVar14;
    do {
      plVar17 = (long *)plVar17[1];
      if (plVar1 == plVar17) {
        if ((char)plVar14[0x17] != '\0') {
          return;
        }
        plVar8 = *(long **)(param_2 + 0x148);
        plVar3 = plVar1;
        goto joined_r0x0098bb7c;
      }
    } while (*(char *)((long)plVar17 + 0xb7) == '\0');
    if ((char)plVar14[0x17] == '\0') {
      plVar8 = *(long **)(param_2 + 0x148);
      plVar3 = plVar17;
joined_r0x0098bb7c:
      if (plVar8 == plVar14) {
        lVar12 = *(long *)(param_1 + 8);
        uVar16 = 0xffffffff;
        lVar9 = *(long *)(lVar12 + 0x100);
        if (lVar9 != 0) goto LAB_0098bbd4;
LAB_0098bf0c:
        uVar10 = FUN_00f82444(0,*(undefined8 *)(lVar12 + 0x80));
        uVar4 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar4) {
LAB_0098bf28:
          FUN_0098b9c8(param_4,0);
          uVar4 = *(uint *)(param_4 + 1);
        }
      }
      else {
        uVar5 = FUN_00e7d184(plVar14[5]);
        uVar4 = *(uint *)(param_3 + 0x28);
        lVar9 = *(long *)(param_3 + 0x18);
        if (uVar4 == 0) {
LAB_0098bf7c:
          lVar12 = (ulong)uVar4 * 0x10;
        }
        else {
          uVar11 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar4 - 1);
          lVar12 = uVar11 * 0x10;
          if (uVar5 != *(ulong *)(lVar9 + lVar12)) {
            if (*(ulong *)(lVar9 + lVar12) != 0xfffffffffffffff8) {
              iVar13 = 1;
              do {
                uVar2 = (int)uVar11 + iVar13;
                iVar13 = iVar13 + 1;
                uVar11 = (ulong)(uVar2 & uVar4 - 1);
                lVar12 = uVar11 * 0x10;
                if (uVar5 == *(ulong *)(lVar9 + lVar12)) goto LAB_0098bbc0;
              } while (*(ulong *)(lVar9 + lVar12) != 0xfffffffffffffff8);
            }
            goto LAB_0098bf7c;
          }
        }
LAB_0098bbc0:
        uVar16 = *(undefined4 *)(lVar9 + lVar12 + 8);
        lVar9 = FUN_00988230(plVar14);
        lVar12 = *(long *)(param_1 + 8);
        if (lVar9 == 0) goto LAB_0098bf0c;
LAB_0098bbd4:
        uVar15 = 100;
        if (*(char *)(param_1 + 0x1b) == '\0') {
          uVar15 = 0;
        }
        uVar10 = FUN_00f827e8(lVar9,uVar15,*(undefined8 *)(lVar12 + 0x80),0);
        uVar4 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar4) goto LAB_0098bf28;
      }
      lVar9 = *param_4 + (ulong)uVar4 * 0x10;
      if (lVar9 != 0) {
        *(undefined8 *)(*param_4 + (ulong)uVar4 * 0x10) = uVar10;
        *(undefined4 *)(lVar9 + 8) = uVar16;
        uVar4 = *(uint *)(param_4 + 1);
      }
      *(uint *)(param_4 + 1) = uVar4 + 1;
      local_1d8 = plVar14[4];
      lVar9 = *plVar3;
      local_1f0 = 0;
      local_1b8 = local_1b8 & 0xffffff00;
      local_1d0 = 0;
      local_1c8 = 0;
      local_1f8 = param_3;
      local_1e8 = plVar14;
      local_1e0 = plVar3;
      local_1c0 = uVar16;
      uStack_1b4 = uVar16;
      FUN_0098857c(&local_1f8);
      local_238 = 0;
      local_200 = local_200 & 0xffffff00;
      local_218 = 0;
      local_210 = 0;
      local_240 = param_3;
      local_230 = plVar3;
      local_228 = plVar3;
      local_220 = lVar9 + 0x18;
      local_208 = uVar16;
      uStack_1fc = uVar16;
      FUN_0098857c(&local_240);
      lVar12 = local_220;
      plVar14 = local_230;
      lVar9 = local_238;
      local_170 = CONCAT44(uStack_1b4,local_1b8);
      local_1b0 = local_1f8;
      lStack_1a8 = local_1f0;
      uStack_178 = CONCAT44(uStack_1bc,local_1c0);
      local_1a0 = local_1e8;
      plStack_198 = local_1e0;
      uStack_130 = CONCAT44(uStack_204,local_208);
      local_190 = local_1d8;
      lStack_188 = local_1d0;
      local_128 = CONCAT44(uStack_1fc,local_200);
      local_180 = local_1c8;
      local_158 = local_230;
      local_150 = local_228;
      local_168 = local_240;
      lStack_160 = local_238;
      local_148 = local_220;
      local_140 = local_218;
      local_138 = local_210;
      local_110 = local_230;
      local_108 = local_228;
      local_d8 = local_1f8;
      lStack_d0 = local_1f0;
      local_100 = local_220;
      local_c8 = local_1e8;
      plStack_c0 = local_1e0;
      local_b8 = local_1d8;
      lStack_b0 = local_1d0;
      local_a8 = local_1c8;
      local_120 = local_240;
      local_118 = local_238;
      local_f8 = local_218;
      local_f0 = local_210;
      local_90 = local_1f8;
      lStack_88 = local_1f0;
      local_80 = local_1e8;
      plStack_78 = local_1e0;
      local_70 = local_1d8;
      lStack_68 = local_1d0;
      local_60 = local_1c8;
      uStack_e8 = uStack_130;
      local_e0 = local_128;
      uStack_a0 = uStack_178;
      local_98 = local_170;
      uStack_58 = uStack_178;
      local_50 = local_170;
      while (((local_1e8 != plVar14 || (lVar12 != local_1d8)) || (local_1f0 != lVar9))) {
        if (local_1c8 == 0) {
          lVar7 = local_1d0;
          if (*(char *)(param_1 + 0x1c) != '\0') goto LAB_0098be48;
          if (local_1d0 != 0) goto LAB_0098bd98;
          uVar10 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
LAB_0098bdb8:
          uVar6 = FUN_00f82444(1,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
          uVar10 = FUN_00f8256c(0,uVar10,uVar6,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
          uVar4 = *(uint *)(param_4 + 1);
          uVar16 = local_1c0;
          if (*(uint *)((long)param_4 + 0xc) <= uVar4) {
LAB_0098be74:
            uVar16 = local_1c0;
            FUN_0098b9c8(param_4,0);
            uVar4 = *(uint *)(param_4 + 1);
          }
        }
        else {
          lVar7 = local_1c8;
          if (*(char *)(param_1 + 0x1c) == '\0') {
LAB_0098bd98:
            uVar16 = 100;
            if (*(char *)(param_1 + 0x1b) == '\0') {
              uVar16 = 0;
            }
            uVar10 = FUN_00f827e8(lVar7,uVar16,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
            goto LAB_0098bdb8;
          }
LAB_0098be48:
          uVar10 = FUN_00f827e8(lVar7,100,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
          uVar4 = *(uint *)(param_4 + 1);
          uVar16 = local_1c0;
          if (*(uint *)((long)param_4 + 0xc) <= uVar4) goto LAB_0098be74;
        }
        lVar7 = *param_4 + (ulong)uVar4 * 0x10;
        if (lVar7 != 0) {
          *(undefined8 *)(*param_4 + (ulong)uVar4 * 0x10) = uVar10;
          *(undefined4 *)(lVar7 + 8) = uVar16;
          uVar4 = *(uint *)(param_4 + 1);
        }
        *(uint *)(param_4 + 1) = uVar4 + 1;
        FUN_0098857c(&local_1f8);
      }
      if (plVar1 == plVar3) {
        return;
      }
    }
    plVar14 = plVar17;
  } while( true );
}

