// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b32024
// address: 0xb32024
// body: available
// range: 0xb32024-0xb324af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b324a0) */

void FUN_00b32024(long *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  int *piVar6;
  allocator aaStack_18 [16];
  long local_8;
  
  if (DAT_013f0098 == 2) {
    uVar4 = FUN_00d634a4();
LAB_00b3243c:
    FUN_00b31c58(param_1,uVar4,1);
  }
  else {
    if (DAT_013f0098 == 3) {
      uVar4 = FUN_00d634a4();
      FUN_00b31c58(param_1,uVar4,1);
      uVar4 = FUN_00d6b200();
      goto LAB_00b3243c;
    }
    if (DAT_013f0098 == 1) {
      uVar4 = FUN_00d6b200();
      FUN_00b31c58(param_1,uVar4,1,1);
    }
  }
  uVar4 = FUN_00e409c0();
  FUN_00b31c58(param_1,uVar4,1);
  uVar4 = FUN_00e31b68();
  FUN_00b31c58(param_1,uVar4,1);
  uVar4 = FUN_00d45000();
  FUN_00b31c58(param_1,uVar4,1);
  if (*(char *)((long)param_1 + 0x89) == '\0') {
    uVar4 = FUN_00f14bc0(1);
    FUN_00b31c58(param_1,uVar4,1);
  }
  iVar3 = FUN_00babe50(param_1[0xf]);
  if ((iVar3 != 0) && (DAT_013ef900 == '\0')) {
    uVar4 = FUN_00be1c58();
    FUN_00b31c58(param_1,uVar4,1);
    if (DAT_013effe0 != '\0') {
      uVar4 = thunk_FUN_010210a8();
      std::string::string((string *)&local_8,"\n\n*** Code after LSR ***\n",aaStack_18);
      uVar4 = FUN_00ecaf28(uVar4,(string *)&local_8);
      FUN_00b31c58(param_1,uVar4,1);
      if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar6 = (int *)(local_8 + -8);
        do {
          iVar3 = *piVar6;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar1) {
            *piVar6 = iVar3 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        }
      }
    }
  }
  iVar3 = FUN_00babe50(param_1[0xf]);
  if (iVar3 == 0) {
    pcVar5 = *(code **)(*param_1 + 0x98);
    if (pcVar5 == (code *)&LAB_00b2fc50) goto LAB_00b320dc;
LAB_00b3240c:
    cVar2 = (*pcVar5)(param_1);
    if (cVar2 == '\0') goto LAB_00b320dc;
  }
  else {
    if (((*(code **)(*param_1 + 0xc0) == (code *)&LAB_00b2fc70) ||
        (cVar2 = (**(code **)(*param_1 + 0xc0))(param_1), cVar2 == '\0')) && (DAT_013ef848 == '\0'))
    {
      uVar4 = FUN_00bf7154();
      FUN_00b31c58(param_1,uVar4,1);
    }
    uVar4 = FUN_009d6984();
    FUN_00b31c58(param_1,uVar4,1);
    pcVar5 = *(code **)(*param_1 + 0x98);
    if (pcVar5 != (code *)&LAB_00b2fc50) goto LAB_00b3240c;
LAB_00b320dc:
    uVar4 = FUN_00b5b57c();
    FUN_00b31c58(param_1,uVar4,1);
    uVar4 = FUN_00ba1614();
    FUN_00b31c58(param_1,uVar4,1);
  }
  uVar4 = FUN_00b425c8();
  FUN_00b31c58(param_1,uVar4,1);
  iVar3 = FUN_00babe50(param_1[0xf]);
  if ((iVar3 == 0) || (DAT_013f0740 != '\0')) {
    iVar3 = FUN_00babe50(param_1[0xf]);
  }
  else {
    uVar4 = FUN_00bb2238();
    FUN_00b31c58(param_1,uVar4,1);
    iVar3 = FUN_00babe50(param_1[0xf]);
  }
  if (iVar3 != 0) {
    cVar2 = DAT_013ef620;
    if (*(code **)(*param_1 + 0xa0) != (code *)&LAB_00b2fccc) {
      cVar2 = (**(code **)(*param_1 + 0xa0))(param_1);
    }
    if (cVar2 == '\0') {
      uVar4 = FUN_00bf9138();
      FUN_00b31c58(param_1,uVar4,1);
      pcVar5 = *(code **)(*param_1 + 0xb8);
      goto joined_r0x00b3215c;
    }
  }
  pcVar5 = *(code **)(*param_1 + 0xb8);
joined_r0x00b3215c:
  if ((pcVar5 == (code *)&LAB_00b2fc68) || (cVar2 = (*pcVar5)(param_1), cVar2 == '\0')) {
    uVar4 = FUN_00cca528();
    FUN_00b31c58(param_1,uVar4,1);
    pcVar5 = *(code **)(*param_1 + 0xa8);
  }
  else {
    pcVar5 = *(code **)(*param_1 + 0xa8);
  }
  if ((pcVar5 == (code *)&LAB_00b2fc58) || (cVar2 = (*pcVar5)(param_1), cVar2 == '\0')) {
    uVar4 = FUN_00ba0688();
    FUN_00b31c58(param_1,uVar4,1);
    pcVar5 = *(code **)(*param_1 + 0xb0);
  }
  else {
    pcVar5 = *(code **)(*param_1 + 0xb0);
  }
  if ((pcVar5 == (code *)&LAB_00b2fc60) || (cVar2 = (*pcVar5)(param_1), cVar2 == '\0')) {
    uVar4 = FUN_00b5aa84();
    FUN_00b31c58(param_1,uVar4,1);
    return;
  }
  return;
}

