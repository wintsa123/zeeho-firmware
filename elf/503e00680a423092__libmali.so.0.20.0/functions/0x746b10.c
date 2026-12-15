// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00746b10
// address: 0x746b10
// body: available
// range: 0x746b10-0x746c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00746b10(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  size_t __n;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long local_18;
  long lStack_10;
  long local_8;
  
  if ((param_1 != param_2) && (plVar6 = param_1 + 3, param_2 != plVar6)) {
    do {
      while (*param_1 <= *plVar6) {
        local_18 = *plVar6;
        lStack_10 = plVar6[1];
        local_8 = plVar6[2];
        plVar5 = plVar6;
        plVar2 = plVar6;
        while( true ) {
          plVar4 = plVar2 + -3;
          cVar3 = FUN_007465bc(&local_18,plVar4);
          if (cVar3 == '\0') break;
          lVar1 = plVar2[-2];
          *plVar5 = *plVar4;
          plVar5[1] = lVar1;
          plVar5[2] = plVar2[-1];
          plVar5 = plVar5 + -3;
          plVar2 = plVar4;
        }
        plVar6 = plVar6 + 3;
        plVar5[2] = local_8;
        *plVar5 = local_18;
        plVar5[1] = lStack_10;
        if (param_2 == plVar6) {
          return;
        }
      }
      __n = (long)plVar6 - (long)param_1;
      local_8 = plVar6[2];
      local_18 = *plVar6;
      lStack_10 = plVar6[1];
      if (((long)__n >> 3) * -0x5555555555555555 != 0) {
        memmove((void *)((long)plVar6 + (0x18 - __n)),param_1,__n);
      }
      plVar6 = plVar6 + 3;
      param_1[2] = local_8;
      *param_1 = local_18;
      param_1[1] = lStack_10;
    } while (param_2 != plVar6);
  }
  return;
}

