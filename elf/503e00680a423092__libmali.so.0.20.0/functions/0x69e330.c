// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_0069e330
// address: 0x69e330
// body: available
// range: 0x69e330-0x69e463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0069e330(long param_1,ulong param_2)

{
  short sVar1;
  ulong uVar2;
  byte bVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  
  uVar6 = *(ulong *)(param_1 + 0xe8);
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = param_2 / uVar6;
  }
  lVar9 = param_2 - uVar7 * uVar6;
  plVar4 = *(long **)(*(long *)(param_1 + 0xe0) + lVar9 * 8);
  if (plVar4 != (long *)0x0) {
    plVar4 = (long *)*plVar4;
    uVar7 = plVar4[1];
    do {
      if (param_2 == uVar7) goto LAB_0069e3b4;
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) break;
      uVar7 = plVar4[1];
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
    } while (lVar9 == uVar7 - uVar2 * uVar6);
  }
  puVar5 = operator_new(0x10);
  *puVar5 = 0;
  puVar5[1] = param_2;
  FUN_0069e17c(param_1 + 0xe0,lVar9,param_2,puVar5);
LAB_0069e3b4:
  FUN_0069cfb8(param_1 + 0x70,*(undefined8 *)(param_1 + 0x80));
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(long *)(param_1 + 0x88) = param_1 + 0x78;
  *(long *)(param_1 + 0x90) = param_1 + 0x78;
  puVar5 = *(undefined8 **)(param_2 + 0x20);
  if (puVar5 == (undefined8 *)(param_2 + 0x18)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 0;
    sVar1 = *(short *)puVar5[3];
    while ((sVar1 == 0 || (sVar1 == 0x2d))) {
      bVar3 = FUN_0069de88(param_1,puVar5);
      bVar8 = bVar3 | bVar8;
      if (((uint)*puVar5 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
          puVar5 = (undefined8 *)puVar5[1];
        }
      }
      puVar5 = (undefined8 *)puVar5[1];
      if ((undefined8 *)(param_2 + 0x18) == puVar5) {
        return bVar8;
      }
      sVar1 = *(short *)puVar5[3];
    }
  }
  return bVar8;
}

