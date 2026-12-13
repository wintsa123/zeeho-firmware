// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00b732e8
// address: 0xb732e8
// body: available
// range: 0xb732e8-0xb7343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b732e8(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  void *__s1;
  void *__s2;
  size_t __n;
  undefined8 uVar2;
  long *plVar3;
  int *piVar4;
  int *piVar5;
  long *plVar6;
  int *piVar7;
  long *plVar8;
  
  uVar2 = 0;
  piVar5 = (int *)*param_2;
  piVar4 = (int *)*param_1;
  piVar7 = (int *)param_1[1];
  if (((long)piVar7 - (long)piVar4 >> 4) * -0x5555555555555555 ==
      (param_2[1] - (long)piVar5 >> 4) * -0x5555555555555555) {
    if (piVar4 != piVar7) {
      if (*piVar4 != *piVar5) {
        return 0;
      }
      while( true ) {
        plVar3 = *(long **)(piVar4 + 6);
        plVar8 = *(long **)(piVar4 + 8);
        plVar6 = *(long **)(piVar5 + 6);
        if (((long)plVar8 - (long)plVar3 >> 3) * -0x5555555555555555 !=
            (*(long *)(piVar5 + 8) - (long)plVar6 >> 3) * -0x5555555555555555) {
          return 0;
        }
        if (plVar3 != plVar8) {
          __s1 = (void *)*plVar3;
          __s2 = (void *)*plVar6;
          __n = *(size_t *)((long)__s2 + -0x18);
          if (*(size_t *)((long)__s1 + -0x18) != __n) {
            return 0;
          }
          while( true ) {
            iVar1 = memcmp(__s1,__s2,__n);
            if (iVar1 != 0) {
              return 0;
            }
            plVar3 = plVar3 + 3;
            plVar6 = plVar6 + 3;
            if (plVar8 == plVar3) break;
            __s1 = (void *)*plVar3;
            __s2 = (void *)*plVar6;
            __n = *(size_t *)((long)__s1 + -0x18);
            if (__n != *(size_t *)((long)__s2 + -0x18)) {
              return 0;
            }
          }
        }
        piVar4 = piVar4 + 0xc;
        piVar5 = piVar5 + 0xc;
        if (piVar7 == piVar4) break;
        if (*piVar4 != *piVar5) {
          return 0;
        }
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

