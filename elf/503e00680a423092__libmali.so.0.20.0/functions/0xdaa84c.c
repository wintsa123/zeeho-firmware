// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00daa84c
// address: 0xdaa84c
// body: available
// range: 0xdaa84c-0xdaae7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00daa84c(undefined8 *param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_3b0;
  long local_3a8;
  long local_3a0;
  long local_398;
  long local_390;
  long local_388;
  long local_380;
  long local_378;
  long local_370;
  long lStack_368;
  long local_360;
  long local_358;
  long local_350;
  long local_348;
  long local_340;
  long local_338;
  long local_330;
  long local_328;
  long local_320;
  long local_318;
  long local_310;
  long local_308;
  long local_300;
  long local_2f8;
  long local_2f0;
  long lStack_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  long local_2b8;
  long local_2b0;
  long local_2a8;
  long local_2a0;
  long local_298;
  long local_290;
  long local_288;
  long local_280;
  long local_278;
  long local_270;
  long lStack_268;
  long local_260;
  long local_258;
  long local_250;
  long local_248;
  long local_240;
  long local_238;
  long local_230;
  long local_228;
  long local_220;
  long local_218;
  long local_210;
  long local_208;
  long local_200;
  long local_1f8;
  long local_1f0;
  long local_1e8;
  undefined8 local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  undefined8 local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  
  lVar11 = *param_2;
  lVar7 = param_2[3];
  lVar14 = param_2[2];
  lVar13 = param_2[4];
  local_398 = param_2[1];
  lVar15 = param_2[5];
  local_370 = param_2[6];
  lStack_368 = param_2[7];
  uVar2 = (uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9;
  local_3a0 = lVar11;
  local_390 = lVar14;
  local_388 = lVar7;
  local_380 = lVar13;
  local_378 = lVar15;
  local_320 = lVar11;
  local_318 = local_398;
  local_310 = lVar14;
  local_308 = lVar7;
  local_300 = lVar13;
  local_2f8 = lVar15;
  local_2f0 = local_370;
  lStack_2e8 = lStack_368;
  local_2a0 = lVar11;
  local_298 = local_398;
  local_290 = lVar14;
  local_288 = lVar7;
  local_280 = lVar13;
  local_278 = lVar15;
  local_270 = local_370;
  lStack_268 = lStack_368;
  local_260 = lVar11;
  local_258 = local_398;
  local_250 = lVar14;
  local_248 = lVar7;
  local_1d8 = lVar11;
  local_1d0 = local_398;
  local_1c8 = lVar14;
  local_1c0 = lVar7;
  local_1b8 = lVar13;
  local_1b0 = lVar15;
  local_1a8 = local_370;
  local_1a0 = lStack_368;
LAB_00daa93c:
  if (lVar13 != lVar11) {
    lVar7 = FUN_00f0b6b8(lVar11);
    lVar7 = *(long *)(lVar7 + 0x28);
    bVar3 = *(byte *)(lVar14 + 0xa8);
    if ((bVar3 & 1) == 0) {
      uVar9 = 0;
      lVar10 = *(long *)(lVar14 + 0xb0);
      uVar4 = 0;
      if (*(int *)(lVar14 + 0xb8) != 0) {
        uVar4 = *(int *)(lVar14 + 0xb8) - 1;
        uVar9 = (ulong)(uVar4 & uVar2);
        lVar5 = lVar10 + uVar9 * 0x28;
        uVar8 = *(ulong *)(lVar10 + uVar9 * 0x28);
        goto joined_r0x00daadf4;
      }
LAB_00daad88:
      lVar5 = lVar10 + uVar9 * 0x28;
LAB_00daa994:
      lVar10 = lVar10 + (ulong)uVar4 * 0x28;
    }
    else {
      uVar4 = 3;
      lVar10 = lVar14 + 0xb0;
      uVar9 = (ulong)(uVar2 & 3);
      lVar5 = lVar10 + uVar9 * 0x28;
      uVar8 = *(ulong *)(lVar10 + uVar9 * 0x28);
joined_r0x00daadf4:
      if (uVar8 != param_3) {
        if (uVar8 != 0xfffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar1 = (int)uVar9 + iVar6;
            iVar6 = iVar6 + 1;
            uVar9 = (ulong)(uVar1 & uVar4);
            lVar5 = lVar10 + uVar9 * 0x28;
            uVar8 = *(ulong *)(lVar10 + uVar9 * 0x28);
            if (uVar8 == param_3) goto LAB_00daa984;
          } while (uVar8 != 0xfffffffffffffff8);
        }
        lVar5 = lVar14 + 0x150;
        if ((bVar3 & 1) == 0) {
          uVar4 = *(uint *)(lVar14 + 0xb8);
          lVar10 = *(long *)(lVar14 + 0xb0);
          uVar9 = (ulong)uVar4;
          goto LAB_00daad88;
        }
      }
LAB_00daa984:
      lVar10 = lVar14 + 0x150;
      if ((bVar3 & 1) == 0) {
        lVar10 = *(long *)(lVar14 + 0xb0);
        uVar4 = *(uint *)(lVar14 + 0xb8);
        goto LAB_00daa994;
      }
    }
    local_3b0 = lVar7;
    if ((lVar5 == lVar10) ||
       (lVar10 = FUN_00da8214(lVar5 + 8,&local_3b0),
       lVar10 == *(long *)(lVar5 + 8) + (ulong)*(uint *)(lVar5 + 0x10) * 8)) goto LAB_00daa9c4;
    for (lVar11 = *(long *)(lVar11 + 8); lVar11 != 0; lVar11 = *(long *)(lVar11 + 8)) {
      lVar10 = FUN_00f0b6b8(lVar11);
      if ((byte)(*(char *)(lVar10 + 0x10) - 0x19U) < 10) goto LAB_00daa93c;
    }
    lVar11 = 0;
    goto LAB_00daa93c;
  }
LAB_00daa9c4:
  lVar12 = param_2[6];
  lVar5 = param_2[7];
  lVar10 = lVar13;
  local_360 = lVar13;
  local_358 = lVar15;
  local_350 = lVar12;
  local_348 = lVar5;
  local_340 = lVar13;
  local_338 = lVar15;
  local_330 = lVar12;
  local_328 = lVar5;
  local_2e0 = lVar13;
  local_2d8 = lVar15;
  local_2d0 = lVar12;
  local_2c8 = lVar5;
  local_2c0 = lVar13;
  local_2b8 = lVar15;
  local_2b0 = lVar12;
  local_2a8 = lVar5;
  local_240 = lVar13;
  local_238 = lVar15;
  local_230 = lVar12;
  local_228 = lVar5;
  local_220 = lVar13;
  local_218 = lVar15;
  local_210 = lVar12;
  local_208 = lVar5;
  local_200 = lVar13;
  local_1f8 = lVar15;
  local_1f0 = lVar12;
  local_1e8 = lVar5;
  local_188 = lVar13;
  local_180 = lVar15;
  local_178 = lVar12;
  local_170 = lVar5;
  local_168 = lVar13;
  local_160 = lVar15;
  local_158 = lVar12;
  local_150 = lVar5;
LAB_00daaa74:
  do {
    if (lVar13 == lVar10) {
LAB_00daab04:
      *param_1 = local_1e0;
      param_1[1] = lVar11;
      param_1[4] = lVar7;
      param_1[5] = lVar13;
      param_1[6] = local_1b0;
      param_1[7] = local_1a8;
      param_1[8] = local_1a0;
      param_1[9] = param_3;
      param_1[10] = local_190;
      param_1[0xb] = lVar10;
      param_1[2] = local_1d0;
      param_1[3] = lVar14;
      param_1[0xc] = local_180;
      param_1[0xd] = lVar12;
      param_1[0xe] = lVar5;
      param_1[0xf] = lVar13;
      param_1[0x12] = local_150;
      param_1[0x13] = param_3;
      param_1[0x10] = local_160;
      param_1[0x11] = local_158;
      return param_1;
    }
    lVar15 = FUN_00f0b6b8(lVar10);
    lVar5 = *(long *)(lVar15 + 0x28);
    bVar3 = *(byte *)(lVar12 + 0xa8);
    if ((bVar3 & 1) == 0) {
      uVar9 = 0;
      lVar15 = *(long *)(lVar12 + 0xb0);
      uVar4 = 0;
      if (*(int *)(lVar12 + 0xb8) != 0) {
        uVar4 = *(int *)(lVar12 + 0xb8) - 1;
        uVar9 = (ulong)(uVar2 & uVar4);
        lVar16 = lVar15 + uVar9 * 0x28;
        uVar8 = *(ulong *)(lVar15 + uVar9 * 0x28);
        goto joined_r0x00daadb4;
      }
LAB_00daad64:
      lVar16 = lVar15 + uVar9 * 0x28;
LAB_00daaad0:
      lVar15 = lVar15 + (ulong)uVar4 * 0x28;
    }
    else {
      uVar4 = 3;
      lVar15 = lVar12 + 0xb0;
      uVar9 = (ulong)(uVar2 & 3);
      lVar16 = lVar15 + uVar9 * 0x28;
      uVar8 = *(ulong *)(lVar15 + uVar9 * 0x28);
joined_r0x00daadb4:
      if (param_3 != uVar8) {
        if (uVar8 != 0xfffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar9 = (ulong)((int)uVar9 + iVar6 & uVar4);
            iVar6 = iVar6 + 1;
            lVar16 = lVar15 + uVar9 * 0x28;
            uVar8 = *(ulong *)(lVar15 + uVar9 * 0x28);
            if (uVar8 == param_3) goto LAB_00daaac0;
          } while (uVar8 != 0xfffffffffffffff8);
        }
        lVar16 = lVar12 + 0x150;
        if ((bVar3 & 1) == 0) {
          uVar4 = *(uint *)(lVar12 + 0xb8);
          lVar15 = *(long *)(lVar12 + 0xb0);
          uVar9 = (ulong)uVar4;
          goto LAB_00daad64;
        }
      }
LAB_00daaac0:
      lVar15 = lVar12 + 0x150;
      if ((bVar3 & 1) == 0) {
        lVar15 = *(long *)(lVar12 + 0xb0);
        uVar4 = *(uint *)(lVar12 + 0xb8);
        goto LAB_00daaad0;
      }
    }
    if (lVar16 == lVar15) goto LAB_00daab04;
    local_3a8 = lVar5;
    lVar15 = FUN_00da8214(lVar16 + 8,&local_3a8);
    if (lVar15 == *(long *)(lVar16 + 8) + (ulong)*(uint *)(lVar16 + 0x10) * 8) goto LAB_00daab04;
    lVar10 = *(long *)(lVar10 + 8);
    if (lVar10 != 0) {
      do {
        lVar15 = FUN_00f0b6b8(lVar10);
        if ((byte)(*(char *)(lVar15 + 0x10) - 0x19U) < 10) goto LAB_00daaa74;
        lVar10 = *(long *)(lVar10 + 8);
      } while (lVar10 != 0);
    }
    lVar10 = 0;
  } while( true );
}

