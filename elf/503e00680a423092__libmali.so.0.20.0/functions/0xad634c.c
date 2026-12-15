// 功能：功能未能确认；通过 *plVar6 + 0xe8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ad634c
// address: 0xad634c
// body: available
// range: 0xad634c-0xad645f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad634c(long *param_1,long *param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  code *pcVar4;
  ulong uVar5;
  long *plVar6;
  
  if ((param_5 == 0) && (param_4 != 0)) {
    plVar6 = (long *)0x0;
    pcVar4 = *(code **)(**(long **)(*param_2 + 0x10) + 0x70);
    if (pcVar4 != (code *)&LAB_005bb30c) {
      plVar6 = (long *)(*pcVar4)();
    }
    if ((int)param_3 < 0) {
      uVar5 = *(ulong *)(param_2[3] + ((ulong)param_3 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
      puVar2 = (uint *)(**(code **)(*plVar6 + 0xe8))(plVar6,uVar5);
      piVar3 = (int *)(**(code **)(*plVar6 + 0xc0))(plVar6,uVar5);
      iVar1 = *piVar3;
    }
    else {
      puVar2 = (uint *)(**(code **)(*plVar6 + 0xf0))(plVar6,param_3);
      iVar1 = (**(code **)(*plVar6 + 200))(plVar6,(ulong)param_3);
    }
    if (*puVar2 != 0xffffffff) {
      do {
        *(int *)(*param_1 + (ulong)*puVar2 * 4) = *(int *)(*param_1 + (ulong)*puVar2 * 4) - iVar1;
        if (puVar2[1] == 0xffffffff) {
          return;
        }
        puVar2 = puVar2 + 1;
      } while (puVar2 != (uint *)0x0);
    }
  }
  return;
}

