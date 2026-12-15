// 功能：功能未能确认；函数体调用了 FUN_003f7480、FUN_00512fa0。
// rea decompile_all
// name: FUN_003fd040
// address: 0x3fd040
// body: available
// range: 0x3fd040-0x3fd493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003fd040(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined **ppuVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong unaff_x24;
  undefined *puVar12;
  
  puVar1 = param_1 + 0x21;
  ppuVar9 = (undefined **)&DAT_01351520;
  do {
    ppuVar2 = ppuVar9 + 3;
    unaff_x24 = unaff_x24 & 0xffffffff00000000 | (ulong)*(uint *)(ppuVar9 + -1);
    iVar5 = *(int *)ppuVar9;
    puVar12 = ppuVar9[-2];
    lVar6 = FUN_003f7480(param_1[0x1b],2,1);
    if (lVar6 == 0) {
LAB_003fd410:
      FUN_00512fa0(param_1[1]);
      goto LAB_003fd418;
    }
    lVar7 = FUN_003f50c0(*param_1,1);
    if (lVar7 == 0) goto LAB_003fd410;
    puVar11 = *(undefined8 **)(lVar7 + 0x38);
    *(long *)(lVar7 + 8) = lVar6;
    uVar8 = FUN_0041eda0((long)iVar5);
    *puVar11 = uVar8;
    iVar5 = FUN_003d4c00(puVar1,puVar12,unaff_x24,lVar7);
    uVar4 = DAT_01350eb8;
    puVar12 = PTR_s_gl_MaxShaderPixelLocalStorageFas_01350eb0;
    if (iVar5 == 0) goto LAB_003fd410;
    ppuVar9 = ppuVar2;
  } while (ppuVar2 != &PTR_s_gl_MaxTessControlInputComponents_01351628);
  if (*(int *)((long)param_1 + 0x6c) == 0) {
LAB_003fd200:
    if (*(int *)(param_1 + 0x10) != 0) {
      lVar6 = FUN_003f7480(param_1[0x1b],0x60,1);
      if ((lVar6 == 0) || (lVar7 = FUN_003f50c0(*param_1,1), lVar7 == 0)) {
LAB_003fd418:
        FUN_00512fa0(param_1[1]);
      }
      else {
        *(long *)(lVar7 + 8) = lVar6;
        puVar11 = param_1 + 0x1d;
        puVar10 = *(undefined8 **)(lVar7 + 0x38);
        uVar8 = FUN_0041eda0(0);
        *puVar10 = uVar8;
        uVar8 = DAT_01351278;
        puVar12 = PTR_s_itu_601_01351270;
        iVar5 = FUN_003d4c00(puVar11,PTR_s_itu_601_01351270,DAT_01351278,0x1b);
        if ((iVar5 != 0) && (iVar5 = FUN_003d4c00(puVar1,puVar12,uVar8,lVar7), iVar5 != 0)) {
          lVar7 = FUN_003f50c0(*param_1,1);
          if (lVar7 == 0) goto LAB_003fd418;
          *(long *)(lVar7 + 8) = lVar6;
          puVar10 = *(undefined8 **)(lVar7 + 0x38);
          uVar8 = FUN_0041eda0(1);
          *puVar10 = uVar8;
          uVar8 = DAT_013507b8;
          puVar12 = PTR_s_itu_601_full_range_013507b0;
          iVar5 = FUN_003d4c00(puVar11,PTR_s_itu_601_full_range_013507b0,DAT_013507b8,0x1b);
          if ((iVar5 != 0) && (iVar5 = FUN_003d4c00(puVar1,puVar12,uVar8,lVar7), iVar5 != 0)) {
            lVar7 = FUN_003f50c0(*param_1,1);
            if (lVar7 == 0) goto LAB_003fd418;
            puVar10 = *(undefined8 **)(lVar7 + 0x38);
            *(long *)(lVar7 + 8) = lVar6;
            uVar8 = FUN_0041eda0(2);
            *puVar10 = uVar8;
            iVar5 = FUN_003d4c00(puVar11,PTR_s_itu_709_01350420,DAT_01350428,0x1b);
            if ((iVar5 != 0) &&
               (iVar5 = FUN_003d4c00(puVar1,PTR_s_itu_709_01350420,DAT_01350428,lVar7), iVar5 != 0))
            goto LAB_003fd360;
          }
        }
        FUN_00512fa0(param_1[1]);
      }
      return 0;
    }
LAB_003fd360:
    uVar4 = DAT_01350448;
    puVar12 = PTR_s_gl_MaxSamples_01350440;
    if ((*(int *)((long)param_1 + 0x94) == 0) && ((*(uint *)(param_1 + 2) >> 3 & 1) == 0)) {
      return 1;
    }
    lVar6 = FUN_003f7480(param_1[0x1b],2,1);
    if ((lVar6 != 0) && (lVar7 = FUN_003f50c0(*param_1,1), lVar7 != 0)) {
      puVar11 = *(undefined8 **)(lVar7 + 0x38);
      *(long *)(lVar7 + 8) = lVar6;
      uVar8 = FUN_0041eda0(0x10);
      *puVar11 = uVar8;
      iVar5 = FUN_003d4c00(puVar1,puVar12,uVar4 & 0xffffffff,lVar7);
      if (iVar5 != 0) {
        iVar5 = FUN_003d4c00(param_1 + 0x1d,puVar12,uVar4,0x20);
        if (iVar5 != 0) {
          return 1;
        }
        goto LAB_003fd460;
      }
    }
  }
  else {
    uVar3 = DAT_01350eb8 & 0xffffffff;
    lVar6 = FUN_003f7480(param_1[0x1b],2,1);
    if ((lVar6 != 0) && (lVar7 = FUN_003f50c0(*param_1,1), lVar7 != 0)) {
      puVar11 = *(undefined8 **)(lVar7 + 0x38);
      *(long *)(lVar7 + 8) = lVar6;
      uVar8 = FUN_0041eda0(0x10);
      *puVar11 = uVar8;
      iVar5 = FUN_003d4c00(puVar1,puVar12,uVar3,lVar7);
      if (iVar5 != 0) {
        iVar5 = FUN_003d4c00(param_1 + 0x1d,puVar12,uVar4,0x16);
        uVar4 = DAT_01351858;
        puVar12 = PTR_s_gl_MaxShaderPixelLocalStorageSiz_01351850;
        if (iVar5 == 0) goto LAB_003fd460;
        lVar6 = FUN_003f7480(param_1[0x1b],2,1);
        if ((lVar6 != 0) && (lVar7 = FUN_003f50c0(*param_1,1), lVar7 != 0)) {
          puVar11 = *(undefined8 **)(lVar7 + 0x38);
          *(long *)(lVar7 + 8) = lVar6;
          uVar8 = FUN_0041eda0(0x10);
          *puVar11 = uVar8;
          iVar5 = FUN_003d4c00(puVar1,puVar12,uVar4 & 0xffffffff,lVar7);
          if (iVar5 != 0) {
            iVar5 = FUN_003d4c00(param_1 + 0x1d,puVar12,uVar4,0x16);
            if (iVar5 == 0) goto LAB_003fd460;
            goto LAB_003fd200;
          }
        }
      }
    }
  }
  FUN_00512fa0(param_1[1]);
  FUN_00512fa0(param_1[1]);
LAB_003fd460:
  FUN_00512fa0(param_1[1]);
  return 0;
}

