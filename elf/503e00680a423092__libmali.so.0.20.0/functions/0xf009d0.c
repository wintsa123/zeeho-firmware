// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_00f009d0
// address: 0xf009d0
// body: available
// range: 0xf009d0-0xf00daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f00d60) */
/* WARNING: Removing unreachable block (ram,0x00f00d90) */
/* WARNING: Removing unreachable block (ram,0x00f00d70) */
/* WARNING: Removing unreachable block (ram,0x00f00d80) */
/* WARNING: Removing unreachable block (ram,0x00f00da0) */
/* WARNING: Removing unreachable block (ram,0x00f00c38) */

undefined1 FUN_00f009d0(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 *local_28;
  undefined1 *local_20;
  long local_18;
  char *local_10;
  long local_8;
  
  uVar5 = 1;
  if (*(char *)(param_1 + 8) != '\0') {
    auVar10 = (**(code **)(*param_2 + 0x10))(param_2);
    auVar11 = FUN_00f0c9c8(param_3);
    if (auVar11._0_8_ == (char *)0x0) {
      local_20 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_20,auVar11._0_8_,auVar11._8_8_,(allocator *)&local_8);
    }
    plVar6 = (long *)std::string::insert((string *)&local_20,0,"basic block (",0xd);
    local_18 = *plVar6;
    *plVar6 = (long)&DAT_0140e830;
    puVar7 = (undefined8 *)std::string::append((string *)&local_18,") in function (",0xf);
    local_10 = (char *)*puVar7;
    *puVar7 = &DAT_0140e830;
    auVar11 = FUN_00f0c9c8(*(undefined8 *)(param_3 + 0x38));
    if (auVar11._0_8_ == (char *)0x0) {
      local_28 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_28,auVar11._0_8_,auVar11._8_8_,(allocator *)&local_8);
    }
    uVar1 = *(ulong *)(local_10 + -0x18) + *(long *)(local_28 + -0x18);
    if ((*(ulong *)(local_10 + -0x10) < uVar1) && (uVar1 <= *(ulong *)(local_28 + -0x10))) {
      plVar6 = (long *)std::string::insert((string *)&local_28,0,local_10,
                                           *(ulong *)(local_10 + -0x18));
    }
    else {
      plVar6 = (long *)std::string::append((string *)&local_10,(string *)&local_28);
    }
    local_8 = *plVar6;
    *plVar6 = (long)&DAT_0140e830;
    plVar6 = (long *)std::string::append((string *)&local_8,")",1);
    lVar8 = *plVar6;
    *plVar6 = (long)&DAT_0140e830;
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_8 + -8);
      do {
        iVar2 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_28 + -8);
      do {
        iVar2 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
      }
    }
    if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_10 + -8);
      do {
        iVar2 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
      }
    }
    if ((allocator *)(local_18 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_18 + -8);
      do {
        iVar2 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18 + -0x18));
      }
    }
    if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_20 + -8);
      do {
        iVar2 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
      }
    }
    uVar5 = FUN_00effeb0(param_1,auVar10._0_8_,auVar10._8_8_,lVar8,*(undefined8 *)(lVar8 + -0x18));
    if ((allocator *)(lVar8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(lVar8 + -8);
      do {
        iVar2 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(lVar8 + -0x18));
      }
    }
  }
  return uVar5;
}

