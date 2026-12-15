// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00eb5ba0
// address: 0xeb5ba0
// body: available
// range: 0xeb5ba0-0xeb5c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00eb5ba0(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  
  lVar2 = FUN_00e7d0bc();
  if (lVar2 == 0) {
    *param_1 = (long)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 8;
    return param_1;
  }
  iVar1 = FUN_00ecef9c();
  uVar8 = (ulong)iVar1;
  plVar5 = param_1 + 2;
  *param_1 = (long)plVar5;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 8;
  if (uVar8 < 9) {
    uVar6 = 0;
    lVar3 = 0;
  }
  else {
    FUN_00ffe354(param_1,plVar5,uVar8,8);
    uVar6 = *(uint *)(param_1 + 1);
    plVar5 = (long *)*param_1;
    lVar3 = (ulong)uVar6 << 3;
  }
  puVar7 = (undefined8 *)((long)plVar5 + lVar3);
  if (iVar1 != 0) {
    do {
      uVar6 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar6;
      uVar4 = FUN_00ecf01c(lVar2,uVar6);
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = uVar4;
      }
      puVar7 = puVar7 + 1;
    } while (uVar6 != 0);
    uVar6 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar6 + iVar1;
  return param_1;
}

