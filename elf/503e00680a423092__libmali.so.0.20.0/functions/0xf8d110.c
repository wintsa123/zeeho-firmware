// 功能：功能未能确认；可见将 0 写入 param_2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f8d110
// address: 0xf8d110
// body: available
// range: 0xf8d110-0xf8d20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8d110(long param_1,long *param_2,ulong param_3)

{
  ulong *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x120);
  if (uVar6 != 0) {
    if (param_2 == (long *)0x0) {
      param_2 = operator_new(0xe0);
      FUN_00f83f88(param_2,1,0,0);
      *(undefined1 *)(param_2 + 6) = 0;
      param_2[8] = (long)(param_2 + 10);
      *(undefined1 *)((long)param_2 + 0x31) = 0;
      param_2[0xe] = (long)(param_2 + 0x10);
      param_2[7] = 0;
      *(undefined4 *)(param_2 + 9) = 0;
      lVar5 = 0;
      *(undefined4 *)((long)param_2 + 0x4c) = 0x20;
      *(undefined4 *)(param_2 + 0xf) = 0;
      *(undefined4 *)((long)param_2 + 0x7c) = 4;
      if (*(uint *)(param_1 + 0x70) != 0) {
        lVar5 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 +
                         -0x20);
      }
      plVar2 = *(long **)(param_1 + 0x108);
      lVar3 = *plVar2;
      *param_2 = lVar3;
      param_2[1] = (long)plVar2;
      *(long **)(lVar3 + 8) = param_2;
      *plVar2 = (long)param_2;
      param_2[3] = lVar5;
      uVar6 = *(uint *)(param_1 + 0x120);
    }
    plVar4 = *(long **)(param_1 + 0x118);
    plVar2 = plVar4 + uVar6;
    for (; plVar4 != plVar2; plVar4 = plVar4 + 1) {
      puVar1 = (ulong *)*plVar4;
      puVar1[3] = param_3;
      *(byte *)((long)puVar1 + 9) =
           *(byte *)((long)puVar1 + 9) & 0xf0 | *(byte *)((long)puVar1 + 9) & 3 | 4;
      *puVar1 = (ulong)param_2 | *puVar1 & 7;
    }
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  return;
}

