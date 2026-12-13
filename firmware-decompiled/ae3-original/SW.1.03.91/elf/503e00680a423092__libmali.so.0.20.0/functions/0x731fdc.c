// 功能：功能未能确认；可见将 0x21 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00731fdc
// address: 0x731fdc
// body: available
// range: 0x731fdc-0x73212f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00731fdc(long *param_1,long param_2,uint *param_3,long param_4)

{
  uint uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0x21;
  puVar3 = malloc(8);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = (long)puVar3;
  param_1[1] = 1;
  *puVar3 = 0;
  lVar6 = *(long *)(param_2 + 0x20);
  if (lVar6 != param_2 + 0x18) {
    do {
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x73211c);
        (*pcVar2)();
      }
      if ((*(long *)(lVar6 + 0x10) != lVar6 + 0x10) && (param_3 != param_3 + param_4)) {
        puVar7 = param_3;
        do {
          uVar1 = *puVar7;
          FUN_00ec4f80(lVar6 + -0x38);
          FUN_00ed90f4();
          lVar4 = FUN_00efcee8(lVar6 + -0x38,"function_metadata",0x11);
          if (lVar4 != 0) {
            lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
            if (((lVar4 != 0) && (puVar5 = *(uint **)(lVar4 + 0x78), puVar5 != (uint *)0x0)) &&
               ((*puVar5 >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
              *(ulong *)(*param_1 + (ulong)(uVar1 >> 6) * 8) =
                   *(ulong *)(*param_1 + (ulong)(uVar1 >> 6) * 8) | 1L << (uVar1 & 0x3f);
            }
          }
          puVar7 = puVar7 + 1;
        } while (param_3 + param_4 != puVar7);
      }
      lVar6 = *(long *)(lVar6 + 8);
    } while (param_2 + 0x18 != lVar6);
  }
  return param_1;
}

