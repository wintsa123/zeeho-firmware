// 功能：功能未能确认；函数体调用了 FUN_00b06578、FUN_00b06658。
// rea decompile_all
// name: FUN_00b0681c
// address: 0xb0681c
// body: available
// range: 0xb0681c-0xb06b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0681c(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  
  if ((param_4 <= param_7) && (param_4 <= param_5)) {
    lVar6 = (long)param_2 - (long)param_1 >> 3;
    if (0 < lVar6) {
      lVar4 = 0;
      do {
        param_6[lVar4] = param_1[lVar4];
        lVar4 = lVar4 + 1;
      } while (lVar4 != lVar6);
      puVar8 = (ulong *)((long)param_6 + ((long)param_2 - (long)param_1));
      if ((param_6 != puVar8) && (puVar10 = param_1, param_2 != param_3)) {
        do {
          uVar7 = *param_6;
          uVar9 = *param_2;
          if ((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <
              (*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3)) {
            param_2 = param_2 + 1;
            *puVar10 = uVar9;
          }
          else {
            *puVar10 = uVar7;
            param_6 = param_6 + 1;
          }
          param_1 = puVar10 + 1;
        } while ((param_3 != param_2) &&
                (param_1 = puVar10 + 1, puVar10 = param_1, param_6 != puVar8));
      }
      if ((param_6 != puVar8) && (lVar6 = (long)puVar8 - (long)param_6 >> 3, 0 < lVar6)) {
        lVar4 = 0;
        do {
          param_1[lVar4] = param_6[lVar4];
          lVar4 = lVar4 + 1;
        } while (lVar4 != lVar6);
      }
    }
    return;
  }
  if (param_5 <= param_7) {
    lVar6 = (long)param_3 - (long)param_2 >> 3;
    if (lVar6 < 1) {
      puVar8 = param_6;
    }
    else {
      lVar4 = 0;
      do {
        param_6[lVar4] = param_2[lVar4];
        lVar4 = lVar4 + 1;
      } while (lVar4 != lVar6);
      puVar8 = (ulong *)((long)param_6 + ((long)param_3 - (long)param_2));
    }
    FUN_00b06578(param_1,param_2,param_6,puVar8,param_3,0);
    return;
  }
  if (param_5 < param_4) {
    lVar4 = param_4 / 2;
    puVar8 = param_1 + lVar4;
    puVar10 = param_2;
    for (lVar6 = (long)param_3 - (long)param_2 >> 3; 0 < lVar6; lVar6 = (lVar6 - lVar2) + -1) {
      uVar1 = *(uint *)((puVar10[lVar6 >> 1] & 0xfffffffffffffff8) + 0x18) |
              (uint)(puVar10[lVar6 >> 1] >> 1) & 3;
      lVar3 = lVar6 >> 1;
      while (lVar2 = lVar3,
            (*(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar8 >> 1) & 3) <= uVar1)
      {
        if (lVar2 == 0) goto LAB_00b06adc;
        lVar3 = lVar2 >> 1;
        lVar6 = lVar2;
        uVar1 = *(uint *)((puVar10[lVar2 >> 1] & 0xfffffffffffffff8) + 0x18) |
                (uint)(puVar10[lVar2 >> 1] >> 1) & 3;
      }
      puVar10 = puVar10 + lVar2 + 1;
    }
LAB_00b06adc:
    lVar6 = (long)puVar10 - (long)param_2 >> 3;
  }
  else {
    lVar6 = param_5 / 2;
    puVar10 = param_2 + lVar6;
    puVar8 = param_1;
    for (lVar4 = (long)param_2 - (long)param_1 >> 3; 0 < lVar4; lVar4 = (lVar4 - lVar2) + -1) {
      uVar1 = *(uint *)((puVar8[lVar4 >> 1] & 0xfffffffffffffff8) + 0x18) |
              (uint)(puVar8[lVar4 >> 1] >> 1) & 3;
      lVar3 = lVar4 >> 1;
      while (lVar2 = lVar3,
            (*(uint *)((*puVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar10 >> 1) & 3) < uVar1)
      {
        if (lVar2 == 0) goto LAB_00b06b70;
        lVar3 = lVar2 >> 1;
        lVar4 = lVar2;
        uVar1 = *(uint *)((puVar8[lVar2 >> 1] & 0xfffffffffffffff8) + 0x18) |
                (uint)(puVar8[lVar2 >> 1] >> 1) & 3;
      }
      puVar8 = puVar8 + lVar2 + 1;
    }
LAB_00b06b70:
    lVar4 = (long)puVar8 - (long)param_1 >> 3;
  }
  uVar5 = FUN_00b06658(puVar8,param_2,puVar10,param_4 - lVar4,lVar6,param_6,param_7);
  FUN_00b0681c(param_1,puVar8,uVar5,lVar4,lVar6,param_6,param_7,0);
  FUN_00b0681c(uVar5,puVar10,param_3,param_4 - lVar4,param_5 - lVar6,param_6,param_7,0);
  return;
}

