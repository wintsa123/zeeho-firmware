// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00e780c8
// address: 0xe780c8
// body: available
// range: 0xe780c8-0xe7823b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e780c8(undefined8 param_1,int *param_2,ulong param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  uVar6 = 0;
  if (param_3 != 0) {
    piVar3 = param_2 + param_3 * 4;
    iVar4 = piVar3[-4];
    if ((iVar4 == -1) && (1 < param_3)) {
      iVar4 = param_2[param_3 * 4 + -8];
    }
    if (iVar4 == -1) {
      local_30 = local_20;
      local_24 = 4;
      lVar5 = 8;
      uVar8 = 1;
    }
    else {
      uVar8 = iVar4 + 2;
      uVar7 = (ulong)uVar8;
      local_28 = 0;
      local_30 = local_20;
      local_24 = 4;
      if (uVar8 < 5) {
        lVar5 = uVar7 << 3;
      }
      else {
        FUN_00ffe354(&local_30,local_30,uVar7,8);
        lVar5 = uVar7 << 3;
      }
    }
    for (puVar2 = local_30; puVar2 != (undefined8 *)((long)local_30 + lVar5); puVar2 = puVar2 + 1) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 0;
      }
    }
    if (param_2 != piVar3) {
      do {
        while( true ) {
          iVar4 = *param_2;
          piVar1 = param_2 + 2;
          if (iVar4 != -1) break;
          param_2 = param_2 + 4;
          *local_30 = *(undefined8 *)piVar1;
          if (piVar3 == param_2) goto LAB_00e781bc;
        }
        param_2 = param_2 + 4;
        local_30[iVar4 + 1] = *(undefined8 *)piVar1;
      } while (piVar3 != param_2);
    }
LAB_00e781bc:
    local_28 = uVar8;
    uVar6 = FUN_00e77f5c(param_1,local_30,uVar8);
    if (local_30 != local_20) {
      free(local_30);
    }
  }
  return uVar6;
}

