// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_00ec5998
// address: 0xec5998
// body: available
// range: 0xec5998-0xec5b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec5b24) */
/* WARNING: Removing unreachable block (ram,0x00ec5b14) */

string * FUN_00ec5998(string *param_1,ulong param_2,undefined8 *param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  int *piVar6;
  long local_10;
  long local_8;
  
  puVar1 = param_3 + param_4;
  std::string::string(param_1,(&PTR_s_not_intrinsic_01387280)[param_2 & 0xffffffff],
                      (allocator *)&local_8);
  if (puVar1 != param_3) {
    do {
      while( true ) {
        FUN_00ec3f94((string *)&local_10,*param_3);
        plVar5 = (long *)std::string::insert((string *)&local_10,0,".",1);
        local_8 = *plVar5;
        *plVar5 = (long)&DAT_0140e830;
        std::string::append(param_1,(string *)&local_8);
        if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar6 = (int *)(local_8 + -8);
          do {
            iVar2 = *piVar6;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar4) {
              *piVar6 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
          }
        }
        if ((allocator *)(local_10 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) break;
        piVar6 = (int *)(local_10 + -8);
        do {
          iVar2 = *piVar6;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar4) {
            *piVar6 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar2) break;
        param_3 = param_3 + 1;
        std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
        if (puVar1 == param_3) {
          return param_1;
        }
      }
      param_3 = param_3 + 1;
    } while (puVar1 != param_3);
  }
  return param_1;
}

