// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00decf50
// address: 0xdecf50
// body: available
// range: 0xdecf50-0xded517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00decf50(long param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined1 auVar20 [12];
  long local_260;
  long local_258;
  long *local_250;
  long *local_248;
  undefined8 *local_240;
  uint local_238;
  uint local_234;
  undefined8 local_230 [16];
  undefined1 *local_1b0;
  undefined1 *local_1a8;
  uint local_1a0;
  uint local_19c;
  undefined4 local_198;
  undefined1 auStack_190 [128];
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  local_234 = 0x10;
  local_1a0 = 0x10;
  uVar13 = 1;
  local_238 = 1;
  local_230[0] = param_2;
  local_110 = auStack_100;
  local_108 = 0;
  local_104 = 0x20;
  local_1b0 = auStack_190;
  local_1a8 = auStack_190;
  local_19c = 0;
  local_198 = 0;
  local_240 = local_230;
  do {
    local_238 = (int)uVar13 - 1;
    local_260 = local_240[(uVar13 & 0xffffffff) - 1];
    FUN_00de616c(param_1 + 0x1c0);
    FUN_00de616c(param_1 + 0x1d8,local_260);
    if (*(int *)(param_1 + 0x350) == 0) {
      uVar13 = (ulong)*(uint *)(param_1 + 0x358);
      lVar7 = *(long *)(param_1 + 0x348);
      plVar14 = (long *)(lVar7 + uVar13 * 0x40);
      plVar15 = plVar14;
    }
    else {
      local_250 = *(long **)(param_1 + 0x348);
      local_248 = local_250 + (ulong)*(uint *)(param_1 + 0x358) * 8;
      FUN_00de6ad0(&local_250);
      lVar7 = *(long *)(param_1 + 0x348);
      uVar13 = (ulong)*(uint *)(param_1 + 0x358);
      plVar14 = local_250;
      plVar15 = local_248;
    }
    lVar8 = local_260;
LAB_00ded06c:
    plVar9 = plVar14;
    if (plVar14 != (long *)(lVar7 + uVar13 * 0x40)) {
      while( true ) {
        plVar14 = plVar9;
        if (plVar9[1] == lVar8) break;
        do {
          while( true ) {
            plVar14 = plVar9 + 8;
            if (plVar15 == plVar14) goto LAB_00ded06c;
            if (*plVar14 == -8) break;
            if (*plVar14 != -0x10) goto LAB_00ded06c;
            plVar18 = plVar9 + 9;
            plVar9 = plVar14;
            if (*plVar18 != -0x10) goto LAB_00ded06c;
          }
          plVar18 = plVar9 + 9;
          plVar9 = plVar14;
        } while (*plVar18 == -8);
        if (plVar14 == (long *)(lVar7 + uVar13 * 0x40)) goto LAB_00ded0b4;
      }
      while (plVar14 = plVar14 + 8, plVar15 != plVar14) {
        while (*plVar14 != -8) {
          if (((*plVar14 != -0x10) || (plVar14[1] != -0x10)) ||
             (plVar14 = plVar14 + 8, plVar15 == plVar14)) goto LAB_00ded2f8;
        }
        if (plVar14[1] != -8) break;
      }
LAB_00ded2f8:
      if ((long *)plVar9[3] != plVar9 + 5) {
        free((long *)plVar9[3]);
      }
      *plVar9 = -0x10;
      plVar9[1] = -0x10;
      lVar7 = *(long *)(param_1 + 0x348);
      *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + -1;
      *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x354) + 1;
      uVar13 = (ulong)*(uint *)(param_1 + 0x358);
      lVar8 = local_260;
      goto LAB_00ded06c;
    }
LAB_00ded0b4:
    local_258 = lVar8;
    cVar5 = FUN_00de7be8(param_1 + 0x330,&local_258,&local_250);
    plVar14 = local_250;
    if ((cVar5 != '\0') &&
       (local_250 != (long *)(*(long *)(param_1 + 0x330) + (ulong)*(uint *)(param_1 + 0x340) * 0x38)
       )) {
      uVar2 = *(uint *)(local_250 + 2);
      plVar15 = (long *)local_250[1];
      if (plVar15 != plVar15 + uVar2) {
        plVar9 = plVar15;
        do {
          plVar18 = plVar9 + 1;
          FUN_00de9330(param_1,*plVar9);
          plVar9 = plVar18;
        } while (plVar15 + uVar2 != plVar18);
        plVar15 = (long *)plVar14[1];
      }
      if (plVar15 != plVar14 + 3) {
        free(plVar15);
      }
      *plVar14 = -0x10;
      *(int *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) + -1;
      *(int *)(param_1 + 0x33c) = *(int *)(param_1 + 0x33c) + 1;
    }
    FUN_00de0d4c(local_260,&local_110);
    while (local_108 != 0) {
      while( true ) {
        uVar13 = (ulong)local_108;
        local_108 = local_108 - 1;
        plVar15 = *(long **)(local_110 + uVar13 * 8 + -8);
        auVar20 = FUN_005deaf0(&local_1b0,plVar15);
        plVar14 = auVar20._0_8_;
        if (local_1b0 == local_1a8) {
          plVar9 = (long *)(local_1b0 + (ulong)local_19c * 8);
        }
        else {
          plVar9 = (long *)(local_1a8 + (ulong)local_1a0 * 8);
        }
        if (plVar14 != plVar9) {
          lVar7 = *plVar14;
          while ((lVar7 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar9))) {
            lVar7 = *plVar14;
          }
        }
        if ((auVar20._8_4_ & 0xff) == 0) break;
        local_250 = plVar15;
        lVar7 = FUN_00de568c(param_1 + 0x68,&local_250);
        if (lVar7 != *(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x78) * 0x30) {
          FUN_00dec560(param_1,*(undefined8 *)(lVar7 + 0x18));
          FUN_00de9330(param_1,*(undefined8 *)(lVar7 + 0x28));
          if ((char)plVar15[2] == 'N') {
            local_250 = plVar15;
            FUN_00de599c(param_1 + 0x1f0,&local_250);
          }
        }
        FUN_00de0ca4(plVar15,&local_110);
        if (local_108 == 0) goto LAB_00ded1ac;
      }
    }
LAB_00ded1ac:
    cVar5 = FUN_00de7a90(param_1 + 0x238,&local_260,&local_250);
    if (cVar5 != '\0') {
      *local_250 = -0x10;
      *(int *)(param_1 + 0x240) = *(int *)(param_1 + 0x240) + -1;
      *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + 1;
    }
    uVar13 = (ulong)local_238;
    puVar17 = *(undefined8 **)(local_260 + 8);
    uVar16 = *(long *)(local_260 + 0x10) - (long)puVar17 >> 3;
    if (local_234 - uVar13 < uVar16) {
      FUN_00ffe354(&local_240,local_230,uVar16 + uVar13,8);
      uVar13 = (ulong)local_238;
    }
    puVar11 = local_240 + uVar13;
    if (0 < (long)uVar16) {
      if ((puVar17 < local_240 + uVar13 + 2 && puVar11 < puVar17 + 2) || (uVar16 < 0xe)) {
        uVar13 = 0;
        do {
          puVar11[uVar13] = puVar17[uVar13];
          uVar13 = uVar13 + 1;
        } while (uVar16 != uVar13);
      }
      else {
        uVar6 = (ulong)puVar17 >> 3 & 1;
        uVar1 = uVar16;
        if (uVar6 < uVar16) {
          uVar1 = uVar6;
        }
        puVar12 = puVar17;
        if (uVar1 != 0) {
          puVar12 = puVar17 + 1;
          puVar11 = puVar11 + 1;
          local_240[uVar13] = *puVar17;
        }
        uVar6 = ((uVar16 - uVar1) - 2 >> 1) + 1;
        lVar7 = 0;
        uVar10 = 0;
        do {
          puVar3 = (undefined8 *)((long)puVar17 + lVar7 + uVar1 * 8);
          uVar19 = *puVar3;
          uVar10 = uVar10 + 1;
          puVar4 = (undefined8 *)((long)local_240 + lVar7 + uVar1 * 8 + uVar13 * 8);
          puVar4[1] = puVar3[1];
          *puVar4 = uVar19;
          lVar7 = lVar7 + 0x10;
        } while (uVar10 < uVar6);
        if (uVar6 * 2 != uVar16 - uVar1) {
          puVar11[uVar6 * 2] = puVar12[uVar6 * 2];
        }
      }
      uVar13 = (ulong)local_238;
    }
    uVar13 = uVar13 + uVar16;
    local_238 = (int)uVar13;
    if ((int)uVar13 == 0) {
      if (local_1b0 != local_1a8) {
        free(local_1a8);
      }
      if (local_110 != auStack_100) {
        free(local_110);
      }
      if (local_240 != local_230) {
        free(local_240);
      }
      return;
    }
  } while( true );
}

