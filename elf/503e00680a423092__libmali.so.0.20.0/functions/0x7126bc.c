// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_007126bc
// address: 0x7126bc
// body: available
// range: 0x7126bc-0x7127df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00712760) */
/* WARNING: Removing unreachable block (ram,0x00712770) */
/* WARNING: Removing unreachable block (ram,0x007127c0) */
/* WARNING: Removing unreachable block (ram,0x007127d4) */
/* WARNING: Removing unreachable block (ram,0x00712784) */
/* WARNING: Removing unreachable block (ram,0x00712790) */

void FUN_007126bc(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (*(void **)(param_1 + 0xa8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xa8));
  }
  if (*(void **)(param_1 + 0x90) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x90));
  }
  if (*(uint *)(param_1 + 0x80) != 0) {
    piVar6 = *(int **)(param_1 + 0x70);
    piVar7 = piVar6 + (ulong)*(uint *)(param_1 + 0x80) * 4;
    if (piVar6 == piVar7) goto LAB_00712748;
    do {
      if (1 < *piVar6 + 2U) {
        paVar4 = (allocator *)(*(long *)(piVar6 + 2) + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar5 = (int *)(*(long *)(piVar6 + 2) + -8);
          do {
            iVar1 = *piVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar3) {
              *piVar5 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
      }
      piVar6 = piVar6 + 4;
    } while (piVar7 != piVar6);
  }
  piVar7 = *(int **)(param_1 + 0x70);
LAB_00712748:
  operator_delete(piVar7);
  return;
}

