// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0099e0c0
// address: 0x99e0c0
// body: available
// range: 0x99e0c0-0x99e1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0099e12c) */
/* WARNING: Removing unreachable block (ram,0x0099e19c) */
/* WARNING: Removing unreachable block (ram,0x0099e178) */
/* WARNING: Removing unreachable block (ram,0x0099e18c) */
/* WARNING: Removing unreachable block (ram,0x0099e194) */

void FUN_0099e0c0(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  allocator *paVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  long *plVar10;
  
  uVar9 = *(uint *)(param_1 + 0x78);
  lVar1 = *(long *)(param_1 + 0x70) + (ulong)uVar9 * 0x20;
  if (*(ulong *)(lVar1 + -0x10) != (ulong)*(uint *)(param_1 + 0x488)) {
    return;
  }
  lVar7 = *(long *)(param_1 + 0x590);
  plVar2 = (long *)(lVar7 + *(long *)(lVar1 + -8) * 8);
  plVar10 = (long *)(lVar7 + (ulong)*(uint *)(param_1 + 0x598) * 8);
  if (plVar2 != plVar10) {
    do {
      plVar10 = plVar10 + -1;
      paVar6 = (allocator *)(*plVar10 + -0x18);
      if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar8 = (int *)(*plVar10 + -8);
        do {
          iVar3 = *piVar8;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar5) {
            *piVar8 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy(paVar6);
        }
      }
    } while (plVar2 != plVar10);
    uVar9 = *(uint *)(param_1 + 0x78);
    lVar7 = *(long *)(param_1 + 0x590);
  }
  *(uint *)(param_1 + 0x78) = uVar9 - 1;
  *(int *)(param_1 + 0x598) = (int)((long)plVar2 - lVar7 >> 3);
  return;
}

