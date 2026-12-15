// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0053ce80
// address: 0x53ce80
// body: available
// range: 0x53ce80-0x53d01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0053ce80(int *param_1,long param_2,undefined1 *param_3,ulong param_4,undefined1 *param_5,
            uint param_6,int param_7,int param_8)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  uVar3 = param_2 + param_4;
  lVar7 = 0;
  if (param_4 < (ulong)(long)param_8) {
    lVar7 = (long)param_8 - param_4;
    uVar3 = uVar3 + lVar7;
  }
  uVar5 = (ulong)param_7;
  if (uVar3 < uVar5) {
    if ((param_6 >> 1 & 1) == 0) {
      lVar8 = uVar5 - uVar3;
      if (((param_6 >> 2 & 1) == 0) && (lVar8 != 0)) {
        lVar6 = 0;
        do {
          lVar6 = lVar6 + 1;
          uVar4 = (**(code **)(param_1 + 2))(0x20,*(undefined8 *)(param_1 + 4));
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          *param_1 = *param_1 + 1;
        } while (lVar6 != lVar8);
      }
    }
    else {
      lVar8 = 0;
      lVar7 = (lVar7 + uVar5) - uVar3;
    }
  }
  else {
    lVar8 = 0;
  }
  puVar1 = param_3 + param_2;
  if (param_2 != 0) {
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar4 = (**(code **)(param_1 + 2))(uVar2,*(undefined8 *)(param_1 + 4));
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      *param_1 = *param_1 + 1;
    } while (param_3 != puVar1);
  }
  lVar6 = 0;
  if (lVar7 != 0) {
    do {
      lVar6 = lVar6 + 1;
      uVar4 = (**(code **)(param_1 + 2))(0x30,*(undefined8 *)(param_1 + 4));
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      *param_1 = *param_1 + 1;
    } while (lVar6 != lVar7);
  }
  puVar1 = param_5 + param_4;
  if (param_4 != 0) {
    do {
      uVar2 = *param_5;
      param_5 = param_5 + 1;
      uVar4 = (**(code **)(param_1 + 2))(uVar2,*(undefined8 *)(param_1 + 4));
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      *param_1 = *param_1 + 1;
    } while (param_5 != puVar1);
  }
  if (((param_6 >> 2 & 1) != 0) && (lVar7 = 0, lVar8 != 0)) {
    do {
      lVar7 = lVar7 + 1;
      uVar4 = (**(code **)(param_1 + 2))(0x20,*(undefined8 *)(param_1 + 4));
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      *param_1 = *param_1 + 1;
    } while (lVar7 != lVar8);
  }
  return 0;
}

