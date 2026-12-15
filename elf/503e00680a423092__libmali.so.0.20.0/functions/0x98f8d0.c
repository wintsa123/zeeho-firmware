// 功能：功能未能确认；可见对 NEON_sshr、NEON_shl 的调用。
// rea decompile_all
// name: FUN_0098f8d0
// address: 0x98f8d0
// body: available
// range: 0x98f8d0-0x98fb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098f8d0(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 undefined1 param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long local_10;
  long local_8;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      plVar6 = (long *)*param_1;
      uVar1 = (**(code **)(*(long *)*param_2 + 0x10))((long *)*param_2);
      uVar2 = (**(code **)(*plVar6 + 0x10))(plVar6);
      if (uVar1 < uVar2) {
        uVar3 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar3;
      }
    }
    else {
      if (param_5 < param_4) {
        local_10 = param_4 / 2;
        lVar5 = param_3 - (long)param_2 >> 3;
        puVar8 = param_1 + local_10;
        puVar9 = param_2;
        if (lVar5 < 1) {
          local_8 = 0;
          lVar4 = 0;
        }
        else {
          do {
            while( true ) {
              lVar4 = lVar5 >> 1;
              plVar6 = (long *)*puVar8;
              uVar1 = (**(code **)(*(long *)puVar9[lVar4] + 0x10))((long *)puVar9[lVar4]);
              uVar2 = (**(code **)(*plVar6 + 0x10))(plVar6);
              if (uVar1 < uVar2) break;
              lVar5 = lVar4;
              if (lVar4 < 1) goto LAB_0098f9a8;
            }
            lVar5 = (lVar5 - lVar4) + -1;
            puVar9 = puVar9 + lVar4 + 1;
          } while (0 < lVar5);
LAB_0098f9a8:
          lVar4 = (long)puVar9 - (long)param_2;
          local_8 = NEON_sshr(lVar4,3);
        }
      }
      else {
        local_8 = param_5 / 2;
        lVar5 = (long)param_2 - (long)param_1 >> 3;
        lVar4 = NEON_shl(local_8,3);
        puVar9 = (undefined8 *)((long)param_2 + lVar4);
        puVar8 = param_1;
        if (lVar5 < 1) {
          local_10 = 0;
        }
        else {
          do {
            while( true ) {
              lVar7 = lVar5 >> 1;
              plVar6 = (long *)puVar8[lVar7];
              uVar1 = (**(code **)(*(long *)*puVar9 + 0x10))((long *)*puVar9);
              uVar2 = (**(code **)(*plVar6 + 0x10))(plVar6);
              if (uVar2 <= uVar1) break;
              lVar5 = lVar7;
              if (lVar7 < 1) goto LAB_0098fac8;
            }
            lVar5 = (lVar5 - lVar7) + -1;
            puVar8 = puVar8 + lVar7 + 1;
          } while (0 < lVar5);
LAB_0098fac8:
          local_10 = (long)puVar8 - (long)param_1 >> 3;
        }
      }
      FUN_0098f4c4(puVar8,param_2,puVar9,0);
      FUN_0098f8d0(param_1,puVar8,(long)puVar8 + lVar4,local_10,local_8,param_6);
      FUN_0098f8d0((long)puVar8 + lVar4,puVar9,param_3,param_4 - local_10,param_5 - local_8,param_6)
      ;
    }
  }
  return;
}

