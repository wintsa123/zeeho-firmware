// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00c15380
// address: 0xc15380
// body: available
// range: 0xc15380-0xc1559f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c15380(long param_1,long param_2,ulong param_3,long *param_4)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 local_8;
  
  puVar9 = *(undefined8 **)(param_2 + 0x18);
  cVar1 = FUN_00780fb8(puVar9,0);
  if (cVar1 == '\0') {
    return (undefined8 *)0x0;
  }
  uVar2 = FUN_00ea1d7c(*(undefined8 *)(param_1 + 0x40),param_2);
  lVar3 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),puVar9);
  lVar8 = 0;
  if (lVar3 != 0) {
    lVar8 = 0;
    if (lVar3 != 0) {
      lVar8 = (long)param_3 / lVar3;
    }
    param_3 = param_3 - lVar8 * lVar3;
    if ((long)param_3 < 0) {
      param_3 = param_3 + lVar3;
      lVar8 = lVar8 + -1;
    }
  }
  local_8 = FUN_00e985c8(uVar2,lVar8,0);
  FUN_00771b00(param_4,&local_8);
  if (param_3 != 0) {
    do {
      while( true ) {
        uVar4 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x40),puVar9);
        if (uVar4 <= param_3 * 8) {
          return (undefined8 *)0x0;
        }
        if (*(char *)(puVar9 + 1) == '\r') break;
        if (*(char *)(puVar9 + 1) != '\x0e') {
          return (undefined8 *)0x0;
        }
        uVar5 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),puVar9[3]);
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = param_3 / uVar5;
        }
        local_8 = FUN_00e985c8(uVar2,uVar4,0);
        uVar7 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar7) {
          FUN_00ffe354(param_4,param_4 + 2,0,8);
          uVar7 = *(uint *)(param_4 + 1);
        }
        param_3 = param_3 - uVar4 * uVar5;
        *(undefined8 *)(*param_4 + (ulong)uVar7 * 8) = local_8;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
        puVar9 = (undefined8 *)puVar9[3];
        if (param_3 == 0) {
          return puVar9;
        }
      }
      lVar8 = FUN_00ea0920(*(undefined8 *)(param_1 + 0x40),puVar9);
      uVar4 = FUN_00e9dfe0(lVar8,param_3);
      uVar4 = uVar4 & 0xffffffff;
      uVar6 = FUN_00f04f3c(*puVar9);
      local_8 = FUN_00e9566c(uVar6,uVar4,0);
      uVar7 = *(uint *)(param_4 + 1);
      if (*(uint *)((long)param_4 + 0xc) <= uVar7) {
        FUN_00ffe354(param_4,param_4 + 2,0,8);
        uVar7 = *(uint *)(param_4 + 1);
      }
      *(undefined8 *)(*param_4 + (ulong)uVar7 * 8) = local_8;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      param_3 = param_3 - *(long *)(lVar8 + (uVar4 + 2) * 8);
      puVar9 = *(undefined8 **)(puVar9[2] + uVar4 * 8);
    } while (param_3 != 0);
  }
  return puVar9;
}

