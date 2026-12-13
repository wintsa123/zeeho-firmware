// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_007fdf84
// address: 0x7fdf84
// body: available
// range: 0x7fdf84-0x7fe327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fdf84(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar7 = (long)param_2 - (long)param_1;
  if (0x2a7 < lVar7) {
    if (param_3 != 0) {
      puVar9 = param_2;
LAB_007fdfcc:
      uVar5 = *(uint *)(param_1 + 9);
      param_3 = param_3 + -1;
      puVar8 = param_1 + ((((long)puVar9 - (long)param_1 >> 3) * -0x3333333333333333) / 2) * 5;
      uVar4 = *(uint *)(puVar8 + 4);
      if (uVar4 == uVar5) {
        uVar6 = FUN_00fd9610(param_1[6] + 0x18,puVar8[1] + 0x18);
        uVar3 = (uint)(uVar6 >> 0x1f) & 1;
      }
      else {
        uVar3 = (uint)(uVar4 < uVar5);
      }
      uVar2 = *(uint *)(puVar9 + -1);
      if (uVar3 == 0) {
        if (uVar5 == uVar2) {
          uVar6 = FUN_00fd9610(param_1[6] + 0x18,puVar9[-4] + 0x18);
          uVar5 = (uint)(uVar6 >> 0x1f) & 1;
        }
        else {
          uVar5 = (uint)(uVar2 <= uVar5);
        }
        if (uVar5 == 0) {
          if (uVar4 == uVar2) {
            uVar6 = FUN_00fd9610(puVar8[1] + 0x18,puVar9[-4] + 0x18);
            uVar5 = (uint)(uVar6 >> 0x1f) & 1;
          }
          else {
            uVar5 = (uint)(uVar2 <= uVar4);
          }
          if (uVar5 != 0) goto LAB_007fe17c;
          goto LAB_007fe16c;
        }
      }
      else {
        if (uVar4 == uVar2) {
          uVar6 = FUN_00fd9610(puVar8[1] + 0x18,puVar9[-4] + 0x18);
          uVar4 = (uint)(uVar6 >> 0x1f) & 1;
        }
        else {
          uVar4 = (uint)(uVar2 <= uVar4);
        }
        if (uVar4 != 0) {
LAB_007fe16c:
          FUN_007fd930(param_1,puVar8);
          goto LAB_007fe038;
        }
        if (uVar5 == uVar2) {
          uVar6 = FUN_00fd9610(param_1[6] + 0x18,puVar9[-4] + 0x18);
          uVar5 = (uint)(uVar6 >> 0x1f) & 1;
        }
        else {
          uVar5 = (uint)(uVar2 <= uVar5);
        }
        if (uVar5 != 0) {
LAB_007fe17c:
          FUN_007fd930(param_1,puVar9 + -5);
          goto LAB_007fe038;
        }
      }
      FUN_007fd930(param_1,param_1 + 5);
LAB_007fe038:
      puVar8 = param_1 + 5;
      puVar11 = puVar9;
      do {
        uVar5 = *(uint *)(param_1 + 4);
        do {
          while( true ) {
            param_2 = puVar8;
            if (uVar5 == *(uint *)(param_2 + 4)) break;
            puVar8 = param_2 + 5;
            if (*(uint *)(param_2 + 4) <= uVar5) goto LAB_007fe084;
          }
          uVar6 = FUN_00fd9610(param_2[1] + 0x18,param_1[1] + 0x18);
          puVar8 = param_2 + 5;
        } while ((uVar6 >> 0x1f & 1) != 0);
LAB_007fe084:
        puVar8 = puVar11 + -5;
        do {
          while( true ) {
            puVar11 = puVar8;
            if (uVar5 != *(uint *)(puVar11 + 4)) break;
            uVar6 = FUN_00fd9610(param_1[1] + 0x18,puVar11[1] + 0x18);
            puVar8 = puVar11 + -5;
            if ((uVar6 >> 0x1f & 1) == 0) goto LAB_007fe0c8;
          }
          puVar8 = puVar11 + -5;
        } while (*(uint *)(puVar11 + 4) <= uVar5);
LAB_007fe0c8:
        if (puVar11 <= param_2) goto LAB_007fe11c;
        uVar1 = puVar11[1];
        local_28 = *param_2;
        uStack_20 = param_2[1];
        *param_2 = *puVar11;
        param_2[1] = uVar1;
        local_8 = param_2[4];
        uVar1 = puVar11[3];
        local_18 = param_2[2];
        uStack_10 = param_2[3];
        param_2[2] = puVar11[2];
        param_2[3] = uVar1;
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(puVar11 + 4);
        puVar8 = param_2 + 5;
        *(int *)(puVar11 + 4) = (int)local_8;
        *puVar11 = local_28;
        puVar11[1] = uStack_20;
        puVar11[2] = local_18;
        puVar11[3] = uStack_10;
      } while( true );
    }
LAB_007fe22c:
    lVar7 = (lVar7 >> 3) * -0x3333333333333333;
    lVar10 = lVar7 + -2 >> 1;
    puVar9 = param_1 + lVar10 * 5;
    while( true ) {
      local_40 = puVar9[4];
      local_60 = *puVar9;
      uStack_58 = puVar9[1];
      local_50 = puVar9[2];
      uStack_48 = puVar9[3];
      puVar9 = puVar9 + -5;
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_007ef8a0(param_1,lVar10,lVar7,&local_60);
      if (lVar10 == 0) break;
      lVar10 = lVar10 + -1;
    }
    do {
      puVar9 = param_2 + -5;
      uVar1 = param_1[1];
      local_60 = *puVar9;
      uStack_58 = param_2[-4];
      *puVar9 = *param_1;
      param_2[-4] = uVar1;
      local_50 = param_2[-3];
      uStack_48 = param_2[-2];
      uVar1 = param_1[3];
      param_2[-3] = param_1[2];
      param_2[-2] = uVar1;
      local_40 = param_2[-1];
      *(undefined4 *)(param_2 + -1) = *(undefined4 *)(param_1 + 4);
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_007ef8a0(param_1,0,((long)puVar9 - (long)param_1 >> 3) * -0x3333333333333333,&local_60);
      param_2 = puVar9;
    } while (0x4f < (long)puVar9 - (long)param_1);
  }
  return;
LAB_007fe11c:
  FUN_007fdf84(param_2,puVar9,param_3,param_4);
  lVar7 = (long)param_2 - (long)param_1;
  if (lVar7 < 0x2a8) {
    return;
  }
  if (param_3 == 0) goto LAB_007fe22c;
  puVar9 = param_2;
  goto LAB_007fdfcc;
}

