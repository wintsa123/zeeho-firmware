// 功能：功能未能确认；可见对 NEON_sshr、NEON_shl 的调用。
// rea decompile_all
// name: FUN_005eea4c
// address: 0x5eea4c
// body: available
// range: 0x5eea4c-0x5eecef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005eea4c(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long local_30;
  undefined8 *local_28;
  long local_20;
  long local_18;
  long local_10;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      puVar6 = param_2;
      local_30 = param_5;
      local_28 = param_1;
      if (param_4 <= param_5) goto LAB_005eebb0;
      do {
        local_18 = param_4 / 2;
        lVar5 = param_3 - (long)puVar6 >> 3;
        puVar3 = local_28 + local_18;
        param_2 = puVar6;
        if (lVar5 < 1) {
          local_20 = 0;
          local_10 = 0;
        }
        else {
          do {
            while( true ) {
              lVar4 = lVar5 >> 1;
              uVar7 = *puVar3;
              uVar1 = FUN_0071a00c(param_6,param_2[lVar4]);
              uVar2 = FUN_0071a00c(param_6,uVar7);
              if (uVar1 < uVar2) break;
              lVar5 = lVar4;
              if (lVar4 < 1) goto LAB_005eeb1c;
            }
            lVar5 = (lVar5 - lVar4) + -1;
            param_2 = param_2 + lVar4 + 1;
          } while (0 < lVar5);
LAB_005eeb1c:
          local_20 = (long)param_2 - (long)puVar6;
          local_10 = NEON_sshr(local_20,3);
          if (puVar6 != param_2 && puVar6 != puVar3) goto LAB_005eec64;
        }
        while( true ) {
          param_1 = (undefined8 *)((long)puVar3 + local_20);
          param_4 = param_4 - local_18;
          FUN_005eea4c(local_28,puVar3,param_1,local_18,local_10,param_6);
          local_30 = local_30 - local_10;
          if (local_30 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + local_30 == 2) goto LAB_005eec80;
          puVar6 = param_2;
          local_28 = param_1;
          if (local_30 < param_4) break;
LAB_005eebb0:
          local_10 = local_30 / 2;
          lVar5 = (long)puVar6 - (long)local_28 >> 3;
          local_20 = NEON_shl(local_10,3);
          param_2 = (undefined8 *)((long)puVar6 + local_20);
          puVar3 = local_28;
          if (lVar5 < 1) {
            local_18 = 0;
          }
          else {
            do {
              while( true ) {
                lVar4 = lVar5 >> 1;
                uVar7 = puVar3[lVar4];
                uVar1 = FUN_0071a00c(param_6,*param_2);
                uVar2 = FUN_0071a00c(param_6,uVar7);
                if (uVar2 <= uVar1) break;
                lVar5 = lVar4;
                if (lVar4 < 1) goto LAB_005eec38;
              }
              lVar5 = (lVar5 - lVar4) + -1;
              puVar3 = puVar3 + lVar4 + 1;
            } while (0 < lVar5);
LAB_005eec38:
            local_18 = (long)puVar3 - (long)local_28 >> 3;
          }
          if (puVar6 != puVar3 && puVar6 != param_2) {
LAB_005eec64:
            FUN_005ee650(puVar3,puVar6,param_2);
          }
        }
      } while( true );
    }
LAB_005eec80:
    uVar7 = *param_1;
    uVar1 = FUN_0071a00c(param_6,*param_2);
    uVar2 = FUN_0071a00c(param_6,uVar7);
    if (uVar1 < uVar2) {
      uVar7 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar7;
    }
  }
  return;
}

