// 功能：功能未能确认；可见将 2 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00523ca0
// address: 0x523ca0
// body: available
// range: 0x523ca0-0x523e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00523ca0(undefined8 param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  
  if (*(uint *)(param_2 + 1) == 2) {
    puVar2 = (undefined4 *)*param_2;
  }
  else {
    uVar4 = 2;
    if (*(uint *)(param_2 + 1) < 2) {
      puVar2 = (undefined4 *)FUN_003d5880(param_1,8);
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = 0;
      if ((int)param_2[1] != 0) {
        do {
          puVar2[uVar4] = *(undefined4 *)(*param_2 + uVar4 * 4);
          uVar1 = (int)uVar4 + 1;
          uVar4 = (ulong)uVar1;
        } while (uVar1 < *(uint *)(param_2 + 1));
      }
      *param_2 = (long)puVar2;
    }
    else {
      do {
        *(undefined4 *)(*param_2 + uVar4 * 4) = 0;
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulong)uVar1;
      } while (uVar1 < *(uint *)(param_2 + 1));
      puVar2 = (undefined4 *)*param_2;
    }
    *(undefined4 *)(param_2 + 1) = 2;
  }
  uVar4 = 0;
  do {
    puVar2[uVar4] = 0;
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulong)uVar1;
    puVar2 = (undefined4 *)*param_2;
  } while (uVar1 < *(uint *)(param_2 + 1));
  *puVar2 = (int)param_3;
  *(int *)(*param_2 + 4) = (int)((ulong)param_3 >> 0x20);
  uVar1 = *(uint *)(param_2 + 1);
  uVar6 = uVar1 - 1;
  if ((int)uVar6 < 1) {
    return 1;
  }
  lVar5 = *param_2;
  uVar4 = 0;
  piVar3 = (int *)(lVar5 + (long)(int)uVar6 * 4 + -4);
  do {
    if (piVar3[1] == 0) {
      if (*piVar3 < 0) goto LAB_00523d70;
    }
    else if ((piVar3[1] != -1) || (-1 < *piVar3)) {
LAB_00523d70:
      if ((int)uVar4 == 0) {
        return 1;
      }
      goto LAB_00523d84;
    }
    uVar4 = (ulong)uVar6;
    uVar6 = uVar6 - 1;
    piVar3 = piVar3 + -1;
    if (uVar6 == 0) {
LAB_00523d84:
      uVar6 = (uint)uVar4;
      if (uVar1 != uVar6) {
        if (uVar1 < uVar6) {
          lVar5 = FUN_003d5880(param_1,uVar4 << 2);
          if (lVar5 == 0) {
            return 0;
          }
          uVar4 = 0;
          if ((int)param_2[1] != 0) {
            do {
              *(undefined4 *)(lVar5 + uVar4 * 4) = *(undefined4 *)(*param_2 + uVar4 * 4);
              uVar1 = (int)uVar4 + 1;
              uVar4 = (ulong)uVar1;
            } while (uVar1 < *(uint *)(param_2 + 1));
          }
          *param_2 = lVar5;
        }
        else if (uVar6 < uVar1) {
          while( true ) {
            *(undefined4 *)(lVar5 + uVar4 * 4) = 0;
            uVar1 = (int)uVar4 + 1;
            uVar4 = (ulong)uVar1;
            if (*(uint *)(param_2 + 1) <= uVar1) break;
            lVar5 = *param_2;
          }
        }
      }
      *(uint *)(param_2 + 1) = uVar6;
      return 1;
    }
  } while( true );
}

