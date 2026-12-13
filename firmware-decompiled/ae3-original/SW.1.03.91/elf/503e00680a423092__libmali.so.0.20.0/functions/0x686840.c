// 功能：功能未能确认；函数体调用了 FUN_006864cc。
// rea decompile_all
// name: FUN_00686840
// address: 0x686840
// body: available
// range: 0x686840-0x686ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00686840(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined8 param_6)

{
  ulong uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 local_8;
  
  if (param_1 == param_2) {
LAB_006868e0:
    uVar8 = (long)param_4 - (long)param_3 >> 3;
    puVar5 = param_5;
    if (0 < (long)uVar8) {
      if ((param_3 < param_5 + 8 && param_5 < param_3 + 8) || (uVar8 < 6)) {
        do {
          puVar4 = puVar5 + 2;
          *puVar5 = *param_3;
          puVar5[1] = param_3[1];
          puVar5 = puVar4;
          param_3 = param_3 + 2;
        } while (puVar4 != param_5 + uVar8 * 2);
        puVar5 = param_5 + uVar8 * 2;
      }
      else {
        lVar6 = 0;
        uVar7 = 0;
        uVar1 = (uVar8 - 2 >> 1) + 1;
        do {
          uVar9 = *(undefined8 *)((long)param_3 + lVar6);
          uVar7 = uVar7 + 1;
          ((undefined8 *)((long)param_5 + lVar6))[1] = ((undefined8 *)((long)param_3 + lVar6))[1];
          *(undefined8 *)((long)param_5 + lVar6) = uVar9;
          lVar6 = lVar6 + 0x10;
        } while (uVar7 < uVar1);
        if (uVar1 * 2 == uVar8) {
          puVar5 = param_5 + uVar1 * 4;
        }
        else {
          param_5[uVar1 * 4] = param_3[uVar1 * 4];
          puVar5 = param_5 + uVar8 * 2;
          param_5[uVar1 * 4 + 1] = param_3[uVar1 * 4 + 1];
        }
      }
    }
  }
  else {
    puVar5 = param_5;
    local_8 = param_6;
    while (param_3 != param_4) {
      cVar3 = FUN_006864cc(&local_8,param_3,param_1);
      if (cVar3 == '\0') {
        puVar4 = param_1 + 2;
        *puVar5 = *param_1;
        puVar5[1] = param_1[1];
      }
      else {
        *puVar5 = *param_3;
        puVar5[1] = param_3[1];
        param_3 = param_3 + 2;
        puVar4 = param_1;
      }
      param_5 = puVar5 + 2;
      if (puVar4 == param_2) goto LAB_006868e0;
      puVar5 = puVar5 + 2;
      param_1 = puVar4;
    }
    uVar8 = (long)param_2 - (long)param_1 >> 3;
    if (0 < (long)uVar8) {
      if ((param_1 < puVar5 + 8 && puVar5 < param_1 + 8) || (uVar8 < 6)) {
        puVar4 = puVar5;
        do {
          puVar2 = puVar4 + 2;
          *puVar4 = *param_1;
          puVar4[1] = param_1[1];
          puVar4 = puVar2;
          param_1 = param_1 + 2;
        } while (puVar2 != puVar5 + uVar8 * 2);
        puVar4 = puVar5 + uVar8 * 2;
      }
      else {
        lVar6 = 0;
        uVar7 = 0;
        uVar1 = (uVar8 - 2 >> 1) + 1;
        do {
          uVar9 = *(undefined8 *)((long)param_1 + lVar6);
          uVar7 = uVar7 + 1;
          ((undefined8 *)((long)puVar5 + lVar6))[1] = ((undefined8 *)((long)param_1 + lVar6))[1];
          *(undefined8 *)((long)puVar5 + lVar6) = uVar9;
          lVar6 = lVar6 + 0x10;
        } while (uVar7 < uVar1);
        if (uVar8 == uVar1 * 2) {
          puVar4 = puVar5 + uVar1 * 4;
        }
        else {
          puVar5[uVar1 * 4] = param_1[uVar1 * 4];
          puVar4 = puVar5 + uVar8 * 2;
          puVar5[uVar1 * 4 + 1] = param_1[uVar1 * 4 + 1];
        }
      }
      return puVar4;
    }
  }
  return puVar5;
}

