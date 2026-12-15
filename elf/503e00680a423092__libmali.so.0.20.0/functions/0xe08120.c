// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e08120
// address: 0xe08120
// body: available
// range: 0xe08120-0xe0827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e08120(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 local_28;
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  if (*(uint *)(param_2 + 1) == 1) {
    return *(undefined8 *)*param_2;
  }
  puVar7 = (undefined8 *)*param_2;
  puVar1 = puVar7 + *(uint *)(param_2 + 1);
  if (puVar7 == puVar1) {
    local_20 = auStack_10;
    local_18 = 0;
    local_14 = 2;
  }
  else {
    lVar6 = 0;
    do {
      while (lVar6 != 0) {
        lVar2 = FUN_00de26a4(*puVar7);
        puVar7 = puVar7 + 1;
        uVar3 = FUN_00de34b0(param_1,lVar6);
        uVar4 = FUN_00de34b0(param_1,lVar2);
        if (uVar3 < uVar4) {
          lVar6 = lVar2;
        }
        if (puVar1 == puVar7) goto LAB_00e081b0;
      }
      lVar6 = FUN_00de26a4(*puVar7);
      puVar7 = puVar7 + 1;
    } while (puVar1 != puVar7);
LAB_00e081b0:
    puVar7 = (undefined8 *)*param_2;
    local_20 = auStack_10;
    local_18 = 0;
    puVar1 = puVar7 + *(uint *)(param_2 + 1);
    local_14 = 2;
    for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      local_28 = FUN_00dfd07c(param_1,*puVar7,lVar6);
      FUN_00be1d30(&local_20,&local_28);
    }
  }
  uVar5 = FUN_00e07fe0(param_1,&local_20);
  if (local_20 != auStack_10) {
    free(local_20);
  }
  return uVar5;
}

