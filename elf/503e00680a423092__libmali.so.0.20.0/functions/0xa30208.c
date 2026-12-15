// 功能：功能未能确认；可见对 std::string::string、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00a30208
// address: 0xa30208
// body: available
// range: 0xa30208-0xa30733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a30704) */
/* WARNING: Removing unreachable block (ram,0x00a30724) */
/* WARNING: Removing unreachable block (ram,0x00a30714) */

long FUN_00a30208(long param_1,long *param_2,undefined1 param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 **ppuVar7;
  long lVar8;
  int *piVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  allocator aaStack_60 [8];
  undefined1 *local_58;
  undefined1 *local_50;
  long local_48;
  long local_40;
  long *local_38;
  undefined1 local_30;
  undefined8 local_28;
  undefined8 local_20;
  void *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0;
  local_8 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  local_28 = 0;
  local_40 = param_1;
  local_38 = param_2;
  local_30 = param_3;
  operator_delete((void *)0x0);
  local_8 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  operator_delete((void *)0x0);
  FUN_01010fb4(&local_58,param_4);
  if (*(long *)(*local_38 + 0x70) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(*(long *)(*local_38 + 0x70) + 0x70);
  }
  auVar11 = FUN_00a4f438(uVar5);
  if (auVar11._0_8_ == (char *)0x0) {
    local_50 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_50,auVar11._0_8_,auVar11._8_8_,(allocator *)&local_48);
  }
  lVar8 = local_40;
  if (*(long *)(local_58 + -0x18) == 0) {
    if (*(long *)(local_50 + -0x18) != 0) {
      if ((ulong)(*(long *)(local_40 + 0x10) - (long)*(char **)(local_40 + 0x18)) < 9) {
        lVar8 = FUN_0101f278(local_40,"digraph \"",9);
      }
      else {
        builtin_strncpy(*(char **)(local_40 + 0x18),"digraph \"",9);
        *(long *)(local_40 + 0x18) = *(long *)(local_40 + 0x18) + 9;
      }
      ppuVar7 = &local_50;
      goto LAB_00a3045c;
    }
    FUN_005debd0(local_40,"digraph unnamed {\n");
  }
  else {
    if ((ulong)(*(long *)(local_40 + 0x10) - (long)*(char **)(local_40 + 0x18)) < 9) {
      lVar8 = FUN_0101f278(local_40,"digraph \"",9);
    }
    else {
      builtin_strncpy(*(char **)(local_40 + 0x18),"digraph \"",9);
      *(long *)(local_40 + 0x18) = *(long *)(local_40 + 0x18) + 9;
    }
    ppuVar7 = &local_58;
LAB_00a3045c:
    FUN_00fee424((string *)&local_48,ppuVar7);
    uVar5 = FUN_0101f278(lVar8,local_48,*(undefined8 *)(local_48 + -0x18));
    FUN_005debd0(uVar5,&LAB_01213ee8);
    if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00a2bb90((undefined8 *)(local_48 + -0x18),aaStack_60);
    }
  }
  if (*(long *)(local_58 + -0x18) == 0) {
    if (*(long *)(local_50 + -0x18) == 0) goto LAB_00a302f0;
    lVar8 = FUN_005debd0(local_40,"\tlabel=\"");
    FUN_00fee424((string *)&local_48,&local_50);
  }
  else {
    if ((ulong)(*(long *)(local_40 + 0x10) - (long)*(char **)(local_40 + 0x18)) < 8) {
      lVar8 = FUN_0101f278(local_40,"\tlabel=\"",8);
    }
    else {
      builtin_strncpy(*(char **)(local_40 + 0x18),"\tlabel=\"",8);
      *(long *)(local_40 + 0x18) = *(long *)(local_40 + 0x18) + 8;
      lVar8 = local_40;
    }
    FUN_00fee424((string *)&local_48,&local_58);
  }
  uVar5 = FUN_0101f278(lVar8,local_48,*(undefined8 *)(local_48 + -0x18));
  FUN_005debd0(uVar5,&UNK_01213f18);
  if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00a2bb90((undefined8 *)(local_48 + -0x18),aaStack_60);
  }
LAB_00a302f0:
  lVar8 = local_40;
  std::string::string((string *)&local_48,"",aaStack_60);
  FUN_0101f278(lVar8,local_48,*(undefined8 *)(local_48 + -0x18));
  if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_48 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
    }
  }
  if (*(char **)(local_40 + 0x10) == *(char **)(local_40 + 0x18)) {
    FUN_0101f278(local_40,"\n",1);
  }
  else {
    **(char **)(local_40 + 0x18) = '\n';
    *(long *)(local_40 + 0x18) = *(long *)(local_40 + 0x18) + 1;
  }
  if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
    }
  }
  if (*(long *)(*local_38 + 0x70) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xa30670);
    (*pcVar4)();
  }
  lVar6 = *(long *)(*(long *)(*local_38 + 0x70) + 0x70);
  lVar8 = lVar6 + 0x140;
  lVar6 = *(long *)(lVar6 + 0x148);
  if (lVar8 != lVar6) {
    do {
      FUN_00a2eb78(&local_40,lVar6);
      lVar6 = *(long *)(lVar6 + 8);
    } while (lVar8 != lVar6);
  }
  pcVar10 = *(char **)(local_40 + 0x18);
  if ((ulong)(*(long *)(local_40 + 0x10) - (long)pcVar10) < 2) {
    FUN_0101f278(local_40,"}\n",2);
  }
  else {
    pcVar10[0] = '}';
    pcVar10[1] = '\n';
    *(long *)(local_40 + 0x18) = *(long *)(local_40 + 0x18) + 2;
  }
  if ((allocator *)(local_58 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_58 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_58 + -0x18));
    }
  }
  operator_delete(local_18);
  return param_1;
}

