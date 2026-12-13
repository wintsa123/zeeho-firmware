// 功能：功能未能确认；可见对 std::string::reserve、std::string::append 的调用。
// rea decompile_all
// name: FUN_00f3631c
// address: 0xf3631c
// body: available
// range: 0xf3631c-0xf36507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f36448) */
/* WARNING: Removing unreachable block (ram,0x00f364e8) */
/* WARNING: Removing unreachable block (ram,0x00f364c4) */
/* WARNING: Removing unreachable block (ram,0x00f364d8) */
/* WARNING: Removing unreachable block (ram,0x00f364e0) */

string * FUN_00f3631c(string *param_1,ulong *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  string *psVar4;
  allocator *paVar5;
  int *piVar6;
  string *psVar7;
  string *psVar8;
  string **local_38;
  ulong local_30;
  undefined1 auStack_28 [8];
  string *local_20;
  uint local_18;
  undefined4 local_14;
  string asStack_10 [16];
  
  local_38 = &local_20;
  local_30 = *param_2;
  *param_2 = 0;
  local_20 = asStack_10;
  local_30 = local_30 | 1;
  local_18 = 0;
  local_14 = 2;
  FUN_00f35e98(auStack_28,&local_30,&local_38);
  if ((long *)(local_30 & 0xfffffffffffffffe) != (long *)0x0) {
    (**(code **)(*(long *)(local_30 & 0xfffffffffffffffe) + 8))();
  }
  psVar4 = local_20;
  psVar8 = local_20 + (ulong)local_18 * 8;
  *(undefined1 **)param_1 = &DAT_0140e830;
  if (local_20 == psVar8) {
    psVar8 = local_20;
  }
  else {
    psVar7 = local_20 + 8;
    std::string::reserve
              (param_1,((long)((ulong)local_18 * 8) >> 3) + -1 +
                       *(long *)(*(long *)local_20 + -0x18) +
                       ((ulong)((long)psVar8 - (long)psVar7) >> 3) *
                       *(long *)(*(long *)local_20 + -0x18));
    std::string::append(param_1,psVar4);
    psVar4 = local_20;
    for (; local_20 = psVar4, psVar8 != psVar7; psVar7 = psVar7 + 8) {
      std::string::append(param_1,"\n",1);
      std::string::append(param_1,psVar7);
      psVar4 = local_20;
    }
    psVar8 = psVar4 + (ulong)local_18 * 8;
    if (psVar8 != psVar4) {
      do {
        while( true ) {
          psVar8 = psVar8 + -8;
          paVar5 = (allocator *)(*(long *)psVar8 + -0x18);
          if (paVar5 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f3644c:
          if (psVar8 == psVar4) goto LAB_00f36498;
        }
        piVar6 = (int *)(*(long *)psVar8 + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (0 < iVar1) goto LAB_00f3644c;
        std::string::_Rep::_M_destroy(paVar5);
      } while (psVar8 != psVar4);
LAB_00f36498:
      psVar8 = local_20;
    }
  }
  if (psVar8 != asStack_10) {
    free(psVar8);
  }
  return param_1;
}

