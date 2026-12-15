// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00f2b40c
// address: 0xf2b40c
// body: available
// range: 0xf2b40c-0xf2b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf2b770 to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f2b6d4) */
/* WARNING: Removing unreachable block (ram,0x00f2b64c) */
/* WARNING: Removing unreachable block (ram,0x00f2b62c) */
/* WARNING: Removing unreachable block (ram,0x00f2b6c4) */
/* WARNING: Removing unreachable block (ram,0x00f2b63c) */

undefined8
FUN_00f2b40c(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,char *param_5,
            ulong param_6)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  void *pvVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined1 *local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined1 *local_8;
  
  local_28 = &DAT_0140e830;
  if (param_5 == (char *)0x0) {
    local_8 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_8,param_5,param_6,(allocator *)&local_10);
  }
  std::string::swap((string *)&local_28,(string *)&local_8);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar8;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  puVar9 = *(undefined8 **)(param_1 + 0x98);
  if (*(long *)(local_28 + -0x18) != 0) {
    pvVar6 = operator_new(0x10);
    FUN_00ffc408(pvVar6,local_28,*(undefined8 *)(local_28 + -0x18),0);
    puVar7 = operator_new(0x20);
    *(undefined4 *)(puVar7 + 1) = 1;
    *(undefined4 *)((long)puVar7 + 0xc) = 1;
    *puVar7 = &PTR_LAB_01395300;
    puVar7[3] = pvVar6;
    *puVar9 = pvVar6;
    plVar10 = (long *)puVar9[1];
    puVar9[1] = puVar7;
    if (plVar10 != (long *)0x0) {
      plVar1 = plVar10 + 1;
      do {
        lVar4 = *plVar1;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *(int *)plVar1 = (int)lVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar4 == 1) {
        if (*(code **)(*plVar10 + 0x10) == FUN_00f2b238) {
          pvVar6 = (void *)plVar10[3];
          FUN_00ffc498(pvVar6);
          operator_delete(pvVar6);
        }
        else {
          (**(code **)(*plVar10 + 0x10))(plVar10);
        }
        piVar8 = (int *)((long)plVar10 + 0xc);
        do {
          iVar2 = *piVar8;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
    }
    local_20 = &DAT_0140e830;
    cVar5 = FUN_00ffc4c4(*puVar9,(string *)&local_20);
    if (cVar5 == '\0') {
      local_18 = &DAT_0140e830;
      std::string::reserve((string *)&local_18,*(long *)(local_28 + -0x18) + 0x1c);
      std::string::append((string *)&local_18,"Invalid regular expression \'",0x1c);
      std::string::append((string *)&local_18,(string *)&local_28);
      puVar9 = (undefined8 *)std::string::append((string *)&local_18,"\' in -pass-remarks: ");
      local_10 = *puVar9;
      *puVar9 = &DAT_0140e830;
      puVar9 = (undefined8 *)std::string::append((string *)&local_10,(string *)&local_20);
      local_8 = (undefined1 *)*puVar9;
      *puVar9 = &DAT_0140e830;
                    /* WARNING: Subroutine does not return */
      FUN_00fec364((string *)&local_8,0);
    }
    if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar8 = (int *)(local_20 + -8);
      do {
        iVar2 = *piVar8;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_28 + -8);
    do {
      iVar2 = *piVar8;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  return 0;
}

