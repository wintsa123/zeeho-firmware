// 功能：功能未能确认；通过 *plVar6 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006c3a8c
// address: 0x6c3a8c
// body: available
// range: 0x6c3a8c-0x6c3b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006c3a8c(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  lVar5 = *param_1;
  plVar6 = *(long **)(lVar5 + 0x10);
  if (plVar6 == (long *)0x0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar6 + 0x20))(plVar6);
    uVar4 = uVar4 & 0xffffffff;
    uVar3 = (**(code **)(**(long **)(*param_1 + 0x10) + 0x30))(*(long **)(*param_1 + 0x10));
    lVar5 = *param_1;
  }
  puVar8 = *(undefined8 **)(lVar5 + 0x18);
  puVar1 = puVar8 + (ulong)*(uint *)(lVar5 + 0x20) * 0x1a;
  if (puVar8 != puVar1) {
    puVar7 = puVar8;
    do {
      piVar2 = (int *)*puVar7;
      while (piVar2 != (int *)*puVar7 + (ulong)*(uint *)(puVar7 + 1) * 0xc) {
        if (*piVar2 == 2) {
          uVar3 = uVar3 + 1;
        }
        piVar2 = piVar2 + 0xc;
      }
      puVar7 = puVar7 + 0x1a;
    } while (puVar1 != puVar7);
    uVar4 = (ulong)(uint)((int)uVar4 + 1 +
                         (int)((ulong)((long)puVar1 - (long)(puVar8 + 0x1a)) >> 4) * -0x3b13b13b);
  }
  return uVar4 | (ulong)uVar3 << 0x20;
}

