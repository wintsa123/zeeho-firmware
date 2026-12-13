// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e9822c
// address: 0xe9822c
// body: available
// range: 0xe9822c-0xe983f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e9822c(uint param_1,undefined8 *param_2)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined8 local_100 [32];
  
  if (((byte)(*(char *)(param_2 + 2) - 0xdU) < 2) && (cVar2 = FUN_00e8f908(*param_2), cVar2 != '\0')
     ) {
    uVar4 = FUN_00e99780(param_1,param_2);
    return uVar4;
  }
  uVar7 = (ulong)param_1;
  local_110 = local_100;
  local_108 = 0;
  local_104 = 0x20;
  if (0x20 < uVar7) {
    FUN_00ffe354(&local_110,local_110,uVar7,8);
  }
  if (local_110 == local_110 + uVar7) goto LAB_00e98360;
  puVar6 = local_110 + 1;
  uVar3 = (ulong)local_110 >> 3 & 1;
  uVar8 = (ulong)((long)(local_110 + uVar7) - (long)puVar6) >> 3;
  uVar7 = uVar8 + 1;
  if (uVar7 < uVar3) {
    uVar3 = uVar7;
  }
  if (uVar7 < 7) {
    uVar3 = uVar7;
LAB_00e982b4:
    *local_110 = param_2;
    if (uVar3 != 1) {
      local_110[1] = param_2;
      puVar6 = local_110 + 2;
      if (uVar3 != 2) {
        local_110[2] = param_2;
        puVar6 = local_110 + 3;
        if (uVar3 != 3) {
          local_110[3] = param_2;
          puVar6 = local_110 + 4;
          if (uVar3 != 4) {
            local_110[4] = param_2;
            puVar6 = local_110 + 5;
            if (uVar3 == 6) {
              local_110[5] = param_2;
              puVar6 = local_110 + 6;
            }
          }
        }
      }
    }
    if (uVar7 == uVar3) goto LAB_00e98360;
  }
  else {
    if (uVar3 != 0) goto LAB_00e982b4;
    puVar6 = local_110;
  }
  uVar1 = ((uVar7 - uVar3) - 2 >> 1) + 1;
  if (uVar8 != uVar3) {
    uVar8 = 0;
    puVar5 = local_110 + uVar3;
    do {
      puVar5[1] = param_2;
      *puVar5 = param_2;
      uVar8 = uVar8 + 1;
      puVar5 = puVar5 + 2;
    } while (uVar8 < uVar1);
    puVar6 = puVar6 + uVar1 * 2;
    if (uVar7 - uVar3 == uVar1 * 2) goto LAB_00e98360;
  }
  *puVar6 = param_2;
LAB_00e98360:
  local_108 = param_1;
  uVar4 = FUN_00e98150(local_110,param_1);
  if (local_110 != local_100) {
    free(local_110);
  }
  return uVar4;
}

