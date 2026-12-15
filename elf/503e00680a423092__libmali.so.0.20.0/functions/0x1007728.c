// 功能：功能未能确认；可见对 std::string::assign、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01007728
// address: 0x1007728
// body: available
// range: 0x1007728-0x1007bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01007b64) */
/* WARNING: Removing unreachable block (ram,0x01007b94) */
/* WARNING: Removing unreachable block (ram,0x01007b00) */
/* WARNING: Removing unreachable block (ram,0x01007b74) */
/* WARNING: Removing unreachable block (ram,0x01007ba4) */
/* WARNING: Removing unreachable block (ram,0x01007b84) */

long FUN_01007728(string *param_1,string *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  size_t sVar4;
  long *plVar5;
  int *piVar6;
  char *pcVar7;
  long *plVar8;
  allocator aaStack_60 [16];
  long local_50;
  long local_48;
  long local_40;
  string *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  long local_20;
  undefined4 local_18;
  
  if (DAT_013fb278 == (long *)0x0) {
    std::string::assign(param_2,"Unable to find target for this triple (no targets are registered)",
                        0x41);
    return 0;
  }
  local_27 = 1;
  local_28 = 4;
  local_38[0] = param_1;
  FUN_0100e744((string *)&local_20,(string *)local_38);
  plVar5 = DAT_013fb278;
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_20 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar5 = DAT_013fb278;
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
      plVar5 = DAT_013fb278;
    }
  }
  while( true ) {
    if (plVar5 == (long *)0x0) {
      local_38[0] = (string *)&DAT_0140e830;
      std::string::reserve((string *)local_38,*(long *)(*(long *)param_1 + -0x18) + 0x31);
      std::string::append((string *)local_38,"No available targets are compatible with triple \"",
                          0x31);
      std::string::append((string *)local_38,param_1);
      plVar5 = (long *)std::string::append((string *)local_38,"\"",1);
      local_20 = *plVar5;
      *plVar5 = (long)&DAT_0140e830;
      std::string::swap(param_2,(string *)&local_20);
      if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_010076e0((undefined8 *)(local_20 + -0x18),&local_40);
      }
      if (local_38[0] + -0x18 != (string *)&std::string::_Rep::_S_empty_rep_storage) {
        FUN_010076e0(local_38[0] + -0x18,(string *)&local_20);
      }
      return 0;
    }
    cVar3 = (*(code *)plVar5[1])(local_18);
    if (cVar3 != '\0') break;
    plVar5 = (long *)*plVar5;
  }
  plVar8 = (long *)*plVar5;
  while( true ) {
    if (plVar8 == (long *)0x0) {
      return (long)plVar5;
    }
    cVar3 = (*(code *)plVar8[1])(local_18);
    if (cVar3 != '\0') break;
    plVar8 = (long *)*plVar8;
  }
  std::string::string((string *)&local_50,"Cannot choose between targets \"",aaStack_60);
  pcVar7 = (char *)plVar5[2];
  sVar4 = strlen(pcVar7);
  plVar5 = (long *)std::string::append((string *)&local_50,pcVar7,sVar4);
  local_48 = *plVar5;
  *plVar5 = (long)&DAT_0140e830;
  plVar5 = (long *)std::string::append((string *)&local_48,"\" and \"",7);
  local_40 = *plVar5;
  *plVar5 = (long)&DAT_0140e830;
  pcVar7 = (char *)plVar8[2];
  sVar4 = strlen(pcVar7);
  plVar5 = (long *)std::string::append((string *)&local_40,pcVar7,sVar4);
  local_38[0] = (string *)*plVar5;
  *plVar5 = (long)&DAT_0140e830;
  plVar5 = (long *)std::string::append((string *)local_38,"\"",1);
  local_20 = *plVar5;
  *plVar5 = (long)&DAT_0140e830;
  std::string::swap(param_2,(string *)&local_20);
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_20 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  if ((allocator *)((long)local_38[0] + -0x18) !=
      (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)((long)local_38[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)local_38[0] + -0x18));
    }
  }
  if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_40 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
    }
  }
  if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_48 + -8);
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
    }
  }
  if ((allocator *)(local_50 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    return 0;
  }
  piVar6 = (int *)(local_50 + -8);
  do {
    iVar1 = *piVar6;
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar2) {
      *piVar6 = iVar1 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
    return 0;
  }
  return 0;
}

