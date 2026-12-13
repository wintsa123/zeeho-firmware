// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0xdc 处的操作。
// rea decompile_all
// name: FUN_007afcb8
// address: 0x7afcb8
// body: available
// range: 0x7afcb8-0x7afd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007afcb8(long param_1)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long *plVar6;
  long *plVar7;
  
  plVar6 = *(long **)(param_1 + 0x10);
  plVar7 = *(long **)(param_1 + 0x18);
  if (plVar6 == plVar7) {
    lVar3 = 0;
  }
  else {
    plVar2 = plVar6 + 1;
    if (plVar7 != plVar2) {
      do {
        while( true ) {
          bVar4 = *(byte *)(*plVar2 + 0xfd) >> 4 & 1;
          bVar5 = *(byte *)(*plVar6 + 0xfd) >> 4 & 1;
          if (bVar5 != bVar4) break;
          cVar1 = FUN_007af938(*plVar6,*plVar2,*(undefined8 *)(param_1 + 0xa8));
          if (cVar1 != '\0') {
            plVar6 = plVar2;
          }
          plVar2 = plVar2 + 1;
          if (plVar7 == plVar2) goto LAB_007afd40;
        }
        if (bVar5 < bVar4) {
          plVar6 = plVar2;
        }
        plVar2 = plVar2 + 1;
      } while (plVar7 != plVar2);
LAB_007afd40:
      plVar7 = *(long **)(param_1 + 0x18);
    }
    plVar2 = plVar7 + -1;
    lVar3 = *plVar6;
    if (plVar6 != plVar2) {
      *plVar6 = plVar7[-1];
      plVar7[-1] = lVar3;
      plVar2 = (long *)(*(long *)(param_1 + 0x18) + -8);
    }
    *(long **)(param_1 + 0x18) = plVar2;
    *(undefined4 *)(lVar3 + 0xdc) = 0;
  }
  return lVar3;
}

