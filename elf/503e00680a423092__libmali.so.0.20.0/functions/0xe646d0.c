// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、std::string::string 的调用。
// rea decompile_all
// name: FUN_00e646d0
// address: 0xe646d0
// body: available
// range: 0xe646d0-0xe64867 inclusive
// range: 0xe64a30-0xe64a4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e64a40) */
/* WARNING: Removing unreachable block (ram,0x00e64a30) */

string * FUN_00e646d0(string *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  string *psVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 *local_40;
  long local_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  string *local_8;
  
  local_10 = 1;
  local_8 = (string *)&local_40;
  local_18 = 0;
  local_20 = 0;
  pcVar6 = *(code **)(*param_2 + 0x10);
  local_40 = &DAT_0140e830;
  local_28 = 0;
  local_30 = &PTR_FUN_01396850;
  if (pcVar6 == FUN_00e64c4c) {
    pcVar6 = *(code **)(*param_2 + 0x18);
    if (pcVar6 == FUN_00e64a50) {
                    /* WARNING: Could not recover jumptable at 0x00e64764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      psVar4 = (string *)
               (*(code *)((long)*(short *)(&DAT_012b66d0 + (ulong)*(uint *)(param_2 + 1) * 2) * 4 +
                         0xe64768))();
      return psVar4;
    }
    (*pcVar6)(&local_38);
    FUN_0101f278(&local_30,local_38,*(undefined8 *)(local_38 + -0x18));
    if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(local_38 + -8);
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
        std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
      }
    }
  }
  else {
    (*pcVar6)(param_2,&local_30);
  }
  if (local_18 != local_28) {
    FUN_0101f120(&local_30);
  }
  std::string::string(param_1,local_8);
  FUN_0101eb04(&local_30);
  if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_40 + -8);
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
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
    }
  }
  return param_1;
}

