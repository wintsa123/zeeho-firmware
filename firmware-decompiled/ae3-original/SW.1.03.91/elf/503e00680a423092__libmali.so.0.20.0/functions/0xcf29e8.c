// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cf29e8
// address: 0xcf29e8
// body: available
// range: 0xcf29e8-0xcf2b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00cf29e8(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  if (param_1 != param_2) {
    puVar5 = (undefined8 *)(*param_2 & 0xfffffffffffffff8);
    if (puVar5 != (undefined8 *)0x0) {
      if (((uint)*param_2 >> 2 & 1) == 0) {
        if (((uint)*param_1 >> 2 & 1) != 0) {
          *(undefined4 *)((*param_1 & 0xfffffffffffffff8) + 8) = 0;
          uVar2 = *param_2;
          plVar4 = (long *)(*param_1 & 0xfffffffffffffff8);
          if ((((uint)uVar2 >> 2 & 1) != 0) || (uVar3 = uVar2 & 0xfffffffffffffff8, uVar3 == 0)) {
            uVar3 = **(ulong **)(uVar2 & 0xfffffffffffffff8);
          }
          uVar1 = *(uint *)(plVar4 + 1);
          if (*(uint *)((long)plVar4 + 0xc) <= uVar1) {
            FUN_00ffe354(plVar4,plVar4 + 2,0,8);
            uVar1 = *(uint *)(plVar4 + 1);
          }
          *(ulong *)(*plVar4 + (ulong)uVar1 * 8) = uVar3;
          *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
          return param_1;
        }
LAB_00cf2ab8:
        *param_1 = (ulong)puVar5;
        return param_1;
      }
      if (*(int *)(puVar5 + 1) != 0) {
        if (((uint)*param_1 >> 2 & 1) != 0) {
          FUN_00cf2914(*param_1 & 0xfffffffffffffff8,puVar5);
          return param_1;
        }
        if (*(int *)(puVar5 + 1) != 1) {
          plVar4 = operator_new(0x30);
          *plVar4 = (long)(plVar4 + 2);
          *(undefined4 *)(plVar4 + 1) = 0;
          *(undefined4 *)((long)plVar4 + 0xc) = 4;
          if (*(int *)(puVar5 + 1) != 0) {
            FUN_00cf2914(plVar4,puVar5);
          }
          *param_1 = (ulong)plVar4 | 4;
          return param_1;
        }
        puVar5 = *(undefined8 **)*puVar5;
        goto LAB_00cf2ab8;
      }
    }
    if (((uint)*param_1 >> 2 & 1) == 0) {
      *param_1 = 0;
      return param_1;
    }
    uVar2 = *param_1 & 0xfffffffffffffff8;
    if (uVar2 != 0) {
      *(undefined4 *)(uVar2 + 8) = 0;
    }
  }
  return param_1;
}

