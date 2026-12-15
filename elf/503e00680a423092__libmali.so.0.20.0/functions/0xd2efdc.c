// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00d2efdc
// address: 0xd2efdc
// body: available
// range: 0xd2efdc-0xd2f17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d2f140) */
/* WARNING: Removing unreachable block (ram,0x00d2f150) */

undefined8
FUN_00d2efdc(long param_1,uint param_2,undefined8 param_3,undefined8 param_4,char *param_5,
            ulong param_6)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  string *this;
  long lVar4;
  uint *puVar5;
  int *piVar6;
  uint local_24 [3];
  allocator aaStack_18 [8];
  undefined1 *local_10;
  undefined1 *local_8;
  
  local_10 = &DAT_0140e830;
  local_24[0] = param_2;
  if (param_5 == (char *)0x0) {
    local_8 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_8,param_5,param_6,aaStack_18);
  }
  std::string::swap((string *)&local_10,(string *)&local_8);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  this = *(string **)(param_1 + 0xa0);
  if (this == *(string **)(param_1 + 0xa8)) {
    std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string_const&>
              ((vector<std::string,std::allocator<std::string>> *)(param_1 + 0x98),
               (string *)&local_10);
  }
  else {
    lVar4 = 0;
    if (this != (string *)0x0) {
      std::string::string(this,(string *)&local_10);
      lVar4 = *(long *)(param_1 + 0xa0);
    }
    *(long *)(param_1 + 0xa0) = lVar4 + 8;
  }
  *(uint *)(param_1 + 0x10) = local_24[0];
  puVar5 = *(uint **)(param_1 + 0xb8);
  if (puVar5 == *(uint **)(param_1 + 0xc0)) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int_const&>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0xb0),local_24);
  }
  else {
    lVar4 = 0;
    if (puVar5 != (uint *)0x0) {
      *puVar5 = local_24[0];
      lVar4 = *(long *)(param_1 + 0xb8);
    }
    *(long *)(param_1 + 0xb8) = lVar4 + 4;
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_10 + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  return 0;
}

