// 功能：功能未能确认；通过 *plVar8 + 0x620 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009d3fa0
// address: 0x9d3fa0
// body: available
// range: 0x9d3fa0-0x9d40c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009d3fa0(undefined8 param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  
  plVar8 = (long *)0x0;
  pcVar3 = *(code **)(**(long **)(param_2 + 0x10) + 0x38);
  if (pcVar3 != (code *)&LAB_005c4100) {
    plVar8 = (long *)(*pcVar3)();
  }
  lVar7 = *(long *)(param_2 + 0x148);
  uVar6 = 0;
joined_r0x009d3fe8:
  if (param_2 + 0x140 == lVar7) {
    FUN_00a81200(*(undefined8 *)(param_2 + 0x28),param_2);
    return uVar6;
  }
LAB_009d3fec:
  puVar4 = *(undefined8 **)(lVar7 + 0x20);
LAB_009d3ff8:
  puVar5 = puVar4;
  if ((undefined8 *)(lVar7 + 0x18) != puVar4) {
    do {
      puVar4 = puVar5;
      if ((puVar5 == (undefined8 *)0x0) || (((uint)*puVar5 >> 2 & 1) == 0)) {
        if ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
          do {
            puVar4 = (undefined8 *)puVar4[1];
          } while ((*(ushort *)((long)puVar4 + 0x36) >> 3 & 1) != 0);
          goto LAB_009d4028;
        }
        puVar4 = (undefined8 *)puVar5[1];
        uVar1 = (uint)*(undefined8 *)(puVar5[3] + 8);
      }
      else {
LAB_009d4028:
        puVar4 = (undefined8 *)puVar4[1];
        uVar1 = (uint)*(undefined8 *)(puVar5[3] + 8);
      }
      if ((uVar1 >> 0x18 & 1) != 0) goto LAB_009d408c;
      puVar5 = puVar4;
      if ((undefined8 *)(lVar7 + 0x18) == puVar4) break;
    } while( true );
  }
  lVar7 = *(long *)(lVar7 + 8);
  goto joined_r0x009d3fe8;
LAB_009d408c:
  uVar6 = 1;
  lVar2 = (**(code **)(*plVar8 + 0x620))(plVar8,puVar5,lVar7);
  if (lVar2 != lVar7) goto code_r0x009d40b4;
  goto LAB_009d3ff8;
code_r0x009d40b4:
  lVar7 = lVar2;
  goto LAB_009d3fec;
}

