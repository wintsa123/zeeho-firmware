// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_00f5133c
// address: 0xf5133c
// body: available
// range: 0xf5133c-0xf5188f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f51860) */
/* WARNING: Removing unreachable block (ram,0x00f517f4) */
/* WARNING: Removing unreachable block (ram,0x00f51804) */
/* WARNING: Removing unreachable block (ram,0x00f51814) */
/* WARNING: Removing unreachable block (ram,0x00f51880) */
/* WARNING: Removing unreachable block (ram,0x00f51870) */

undefined1 FUN_00f5133c(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  allocator aaStack_68 [8];
  undefined8 local_60;
  long local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long *local_18;
  undefined8 *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_48 = 0;
  local_40 = 0;
  cVar4 = (**(code **)(**(long **)(param_1 + 0x18) + 0x90))(*(long **)(param_1 + 0x18),&local_48);
  if (cVar4 != '\0') {
    local_18 = (long *)0x1302078;
    local_7 = 1;
    local_8 = 3;
    uVar5 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_18,0,0);
    return uVar5;
  }
  uVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  local_8 = 5;
  local_7 = 1;
  local_18 = &local_48;
  uVar6 = FUN_00f70f50(uVar6,&local_18);
  if (**(int **)(*(long *)(param_1 + 0x20) + 8) == 0x19) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  }
  else {
    std::string::string((string *)&local_50,"Expected ",(allocator *)&local_60);
    plVar7 = (long *)std::string::append((string *)&local_50,",",1);
    local_58 = *plVar7;
    *plVar7 = (long)&DAT_0140e830;
    plVar7 = (long *)std::string::append((string *)&local_58,", instead got: ",0xf);
    lVar10 = *plVar7;
    *plVar7 = (long)&DAT_0140e830;
    local_30 = *(undefined8 *)(lVar10 + -0x18);
    uVar11 = *(undefined8 *)(param_1 + 0x18);
    lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 8);
    local_38 = lVar10;
    uVar8 = FUN_00f4ff4c(lVar12);
    local_20 = *(undefined8 *)(lVar12 + 0x10);
    local_28 = *(undefined8 *)(lVar12 + 8);
    local_18 = &local_38;
    local_10 = &local_28;
    local_8 = 5;
    local_7 = 5;
    cVar4 = FUN_00f5035c(uVar11,uVar8,&local_18,0,0);
    if ((allocator *)(lVar10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(lVar10 + -8);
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
        std::string::_Rep::_M_destroy((allocator *)(lVar10 + -0x18));
      }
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
    if (cVar4 != '\0') {
      return 1;
    }
  }
  cVar4 = FUN_00f5010c(*(undefined8 *)(param_1 + 0x18),&local_60);
  if (cVar4 != '\0') {
    return 1;
  }
  if (**(int **)(*(long *)(param_1 + 0x20) + 8) == 9) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  }
  else {
    std::string::string((string *)&local_50,"Expected ",aaStack_68);
    plVar7 = (long *)std::string::append((string *)&local_50,"eol",3);
    local_58 = *plVar7;
    *plVar7 = (long)&DAT_0140e830;
    plVar7 = (long *)std::string::append((string *)&local_58,", instead got: ",0xf);
    lVar10 = *plVar7;
    *plVar7 = (long)&DAT_0140e830;
    local_30 = *(undefined8 *)(lVar10 + -0x18);
    uVar11 = *(undefined8 *)(param_1 + 0x18);
    lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 8);
    local_38 = lVar10;
    uVar8 = FUN_00f4ff4c(lVar12);
    local_20 = *(undefined8 *)(lVar12 + 0x10);
    local_28 = *(undefined8 *)(lVar12 + 8);
    local_18 = &local_38;
    local_10 = &local_28;
    local_8 = 5;
    local_7 = 5;
    cVar4 = FUN_00f5035c(uVar11,uVar8,&local_18,0,0);
    if ((allocator *)(lVar10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(lVar10 + -8);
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
        std::string::_Rep::_M_destroy((allocator *)(lVar10 + -0x18));
      }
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
    if (cVar4 != '\0') {
      return 1;
    }
  }
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar7 + 0x158))(plVar7,uVar6,local_60);
  return 0;
}

