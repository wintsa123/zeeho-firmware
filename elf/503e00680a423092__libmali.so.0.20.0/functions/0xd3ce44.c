// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_00d3ce44
// address: 0xd3ce44
// body: available
// range: 0xd3ce44-0xd3cf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00d3ce44(long param_1,long param_2,long *param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auStack_28 [40];
  
  if ((&DAT_012a4551)[((ulong)(*(ushort *)(param_2 + 0x12) >> 7) & 7) * 8] != '\0') {
    return 7;
  }
  if (*param_3 != 0) {
    FUN_00dc5fe4(auStack_28,param_2);
    puVar5 = *(undefined8 **)(param_1 + 8);
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    if (puVar5 != puVar6) {
      do {
        plVar4 = (long *)*puVar5;
        puVar5 = puVar5 + 1;
        cVar1 = (**(code **)(*plVar4 + 0x18))(plVar4,auStack_28,param_3);
        if (cVar1 != '\x01') {
          if (cVar1 == '\0') {
            return 4;
          }
          puVar5 = *(undefined8 **)(param_1 + 8);
          puVar6 = *(undefined8 **)(param_1 + 0x10);
          if (puVar5 == puVar6) goto LAB_00d3cf3c;
          goto LAB_00d3cf0c;
        }
      } while (puVar6 != puVar5);
      puVar5 = *(undefined8 **)(param_1 + 8);
      puVar6 = *(undefined8 **)(param_1 + 0x10);
      if (puVar6 != puVar5) {
LAB_00d3cf0c:
        do {
          plVar4 = (long *)*puVar5;
          puVar5 = puVar5 + 1;
          cVar2 = (**(code **)(*plVar4 + 0x20))(plVar4,param_3,0);
          if (cVar2 != '\0') {
            return 4;
          }
        } while (puVar6 != puVar5);
LAB_00d3cf3c:
        uVar3 = 2;
        if (cVar1 != '\x03') {
          uVar3 = 6;
        }
        return uVar3;
      }
    }
  }
  return 6;
}

