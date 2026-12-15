// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f0b8e8
// address: 0xf0b8e8
// body: available
// range: 0xf0b8e8-0xf0b9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0b8e8(long param_1,long param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if ((param_2 != param_3) && (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffffff, uVar1 != 0)) {
    lVar3 = 0;
    lVar4 = ((ulong)(uVar1 - 1) + 1) * 0x18;
    do {
      while ((*(byte *)(param_1 + 0x17) >> 6 & 1) != 0) {
        plVar5 = (long *)(*(long *)(param_1 + -8) + lVar3);
        if (param_2 != *(long *)(*(long *)(param_1 + -8) + lVar3)) goto LAB_00f0b93c;
        lVar6 = param_2;
LAB_00f0b968:
        if (lVar6 != 0) {
          uVar2 = plVar5[2];
          *(long *)(uVar2 & 0xfffffffffffffffc) = plVar5[1];
          lVar6 = plVar5[1];
          if (lVar6 != 0) {
            *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
          }
        }
        *plVar5 = param_3;
        if (param_3 == 0) goto LAB_00f0b93c;
        lVar6 = *(long *)(param_3 + 8);
        plVar5[1] = lVar6;
        if (lVar6 != 0) {
          *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar5 + 1);
        }
        lVar3 = lVar3 + 0x18;
        plVar5[2] = param_3 + 8U | plVar5[2] & 3U;
        *(long **)(param_3 + 8) = plVar5;
        if (lVar3 == lVar4) {
          return;
        }
      }
      lVar6 = lVar3 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
      if (param_2 == *(long *)(param_1 + lVar6)) {
        plVar5 = (long *)(param_1 + lVar6);
        lVar6 = *(long *)(param_1 + lVar6);
        goto LAB_00f0b968;
      }
LAB_00f0b93c:
      lVar3 = lVar3 + 0x18;
    } while (lVar3 != lVar4);
  }
  return;
}

