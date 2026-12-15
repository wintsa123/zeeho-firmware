// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_010190dc
// address: 0x10190dc
// body: available
// range: 0x10190dc-0x1019237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01019228) */

undefined4 * FUN_010190dc(undefined4 *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  undefined4 *puVar6;
  long *plVar7;
  allocator *paVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  undefined8 *puVar12;
  
  puVar6 = (undefined4 *)FUN_01018e54();
  *param_1 = *puVar6;
  uVar3 = *(undefined8 *)(puVar6 + 4);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(puVar6 + 2);
  *(undefined8 *)(param_1 + 4) = uVar3;
  std::string::string((string *)(param_1 + 6),(string *)(puVar6 + 6));
  if (param_2 + 0xb8 != *(long *)(param_2 + 0xb8)) {
    plVar7 = *(long **)(param_2 + 0xc0);
    plVar11 = (long *)plVar7[1];
    lVar9 = *plVar7;
    *plVar11 = lVar9;
    *(long **)(lVar9 + 8) = plVar11;
    *plVar7 = 0;
    plVar7[1] = 0;
    paVar8 = (allocator *)(plVar7[5] + -0x18);
    if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar10 = (int *)(plVar7[5] + -8);
      do {
        iVar2 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar8);
      }
    }
    if (param_2 + 0xb8 != *(long *)(param_2 + 0xb8)) {
      return param_1;
    }
  }
  puVar12 = *(undefined8 **)(param_2 + 0x90);
  puVar1 = puVar12 + (ulong)*(uint *)(param_2 + 0x98) * 2;
  for (; puVar12 != puVar1; puVar12 = puVar12 + 2) {
    free((void *)*puVar12);
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  if (*(uint *)(param_2 + 0x68) != 0) {
    plVar11 = *(long **)(param_2 + 0x60);
    *(undefined8 *)(param_2 + 0xa0) = 0;
    plVar7 = plVar11 + *(uint *)(param_2 + 0x68);
    lVar9 = *plVar11;
    *(long *)(param_2 + 0x50) = lVar9;
    *(long *)(param_2 + 0x58) = lVar9 + 0x1000;
    while (plVar11 = plVar11 + 1, plVar11 != plVar7) {
      free((void *)*plVar11);
    }
    *(undefined4 *)(param_2 + 0x68) = 1;
  }
  return param_1;
}

