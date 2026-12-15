// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00f52fec
// address: 0xf52fec
// body: available
// range: 0xf52fec-0xf531d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f531c8) */

undefined4 * FUN_00f52fec(undefined4 *param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  undefined8 uVar9;
  int *piVar10;
  long lVar11;
  allocator aaStack_18 [16];
  long local_8;
  
  pcVar8 = *(char **)(param_2 + 0x70);
  if (*pcVar8 == '*') {
    pcVar1 = pcVar8 + 1;
    *(undefined1 *)(param_2 + 0x89) = 0;
    *(char **)(param_2 + 0x70) = pcVar1;
    pcVar5 = pcVar1;
    pcVar8 = pcVar8 + 2;
    while (pcVar5 != (char *)(*(long *)(param_2 + 0x78) + *(long *)(param_2 + 0x80))) {
      *(char **)(param_2 + 0x70) = pcVar8;
      if ((pcVar8[-1] == '*') && (pcVar5[1] == '/')) {
        plVar7 = *(long **)(param_2 + 0x60);
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x10))(plVar7,pcVar1,pcVar1,(long)pcVar5 - (long)pcVar1);
          pcVar8 = *(char **)(param_2 + 0x70);
        }
        lVar6 = *(long *)(param_2 + 0x50);
        *(char **)(param_2 + 0x70) = pcVar8 + 1;
        *(long *)(param_1 + 2) = lVar6;
        *param_1 = 7;
        *(long *)(param_1 + 4) = (long)(pcVar8 + 1) - lVar6;
        param_1[8] = 0x40;
        *(undefined8 *)(param_1 + 6) = 0;
        return param_1;
      }
      pcVar5 = pcVar8;
      pcVar8 = pcVar8 + 1;
    }
    lVar11 = *(long *)(param_2 + 0x50);
    std::string::string((string *)&local_8,"unterminated comment",aaStack_18);
    *(long *)(param_2 + 0x40) = lVar11;
    std::string::assign((string *)(param_2 + 0x48),(string *)&local_8);
    lVar6 = *(long *)(param_2 + 0x70);
    *(long *)(param_1 + 2) = lVar11;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar6 - lVar11;
    *(undefined8 *)(param_1 + 6) = 0;
    param_1[8] = 0x40;
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar10 = (int *)(local_8 + -8);
      do {
        iVar2 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
  }
  else {
    if (*pcVar8 == '/') {
      *(char **)(param_2 + 0x70) = pcVar8 + 1;
      FUN_00f52ea4();
      return param_1;
    }
    *(undefined1 *)(param_2 + 0x89) = 0;
    uVar9 = *(undefined8 *)(param_2 + 0x50);
    *param_1 = 0xf;
    *(undefined8 *)(param_1 + 2) = uVar9;
    *(undefined8 *)(param_1 + 4) = 1;
    param_1[8] = 0x40;
    *(undefined8 *)(param_1 + 6) = 0;
  }
  return param_1;
}

