// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00b37528
// address: 0xb37528
// body: available
// range: 0xb37528-0xb375fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b37528(long param_1,long *param_2,long *param_3,char param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  
  if (param_2 == param_3) {
    return param_2;
  }
  if ((param_2 != (long *)0x0) && (param_3 != (long *)0x0)) {
    uVar3 = (uint)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 3);
    if (uVar3 != 0) {
      lVar5 = 0;
      uVar6 = 0;
      do {
        uVar1 = *(uint *)(param_3[1] + lVar5) & *(uint *)(param_2[1] + lVar5);
        if (uVar1 != 0) {
          uVar1 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
          uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
          uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          plVar7 = *(long **)(*(long *)(param_1 + 0xf0) +
                             (ulong)((int)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) + uVar6) * 8);
          if (param_4 == -1) {
            return plVar7;
          }
          pcVar4 = *(char **)(*(long *)(param_1 + 0x108) +
                              (ulong)((uint)*(ushort *)(*plVar7 + 0x18) +
                                     uVar3 * *(int *)(param_1 + 0x110)) * 0x18 + 0x10);
          cVar2 = *pcVar4;
          while (cVar2 != '\x01') {
            if (param_4 == cVar2) {
              return plVar7;
            }
            pcVar4 = pcVar4 + 1;
            cVar2 = *pcVar4;
          }
        }
        uVar6 = uVar6 + 0x20;
        lVar5 = lVar5 + 4;
      } while (uVar6 < uVar3);
    }
  }
  return (long *)0x0;
}

