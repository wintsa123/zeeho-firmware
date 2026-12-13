// 功能：功能未能确认；可见对 std::string::string、__errno_location 的调用。
// rea decompile_all
// name: FUN_00d1e588
// address: 0xd1e588
// body: available
// range: 0xd1e588-0xd1e707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d1e6f8) */

undefined8 FUN_00d1e588(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  char *__nptr;
  uint uVar4;
  int *piVar5;
  longlong lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_10;
  char *local_8;
  
  if ((0x22 < param_3 - 2U) && (param_3 != 0)) {
    return 0;
  }
  if ((char *)*param_2 == (char *)0x0) {
    local_8 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_8,(char *)*param_2,param_2[1],(allocator *)&local_10);
  }
  __nptr = local_8;
  piVar5 = __errno_location();
  uVar8 = 0;
  *piVar5 = 0;
  lVar6 = strtoll(__nptr,&local_10,(int)param_3);
  if ((*piVar5 == 0) && (*local_10 == '\0')) {
    uVar9 = *param_1;
    uVar4 = FUN_00f04b50(uVar9);
    if ((0x3f < uVar4) ||
       ((lVar7 = 1L << ((ulong)(uVar4 - 1) & 0x3f), -lVar7 <= lVar6 && (lVar6 <= lVar7 + -1)))) {
      uVar8 = FUN_00e985c8(uVar9,lVar6,0);
    }
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_8 + -8);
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
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return uVar8;
}

