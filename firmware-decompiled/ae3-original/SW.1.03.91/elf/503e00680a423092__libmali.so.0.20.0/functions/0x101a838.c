// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0101a838
// address: 0x101a838
// body: available
// range: 0x101a838-0x101ab67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0101ab40) */

void FUN_0101a838(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  uint *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 auStack_48 [8];
  uint local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  char *local_20 [2];
  undefined1 local_10;
  undefined1 local_f;
  long local_8;
  
  lVar4 = **(long **)**(undefined8 **)(param_1 + 8);
  if (*(char *)(lVar4 + 0x4a) != '\0') {
LAB_0101a944:
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    return;
  }
  lVar11 = *(long *)(param_1 + 0x50);
  if (lVar11 != 0) {
    plVar5 = *(long **)(lVar11 + 0x48);
    if ((plVar5 != (long *)0x0) || (plVar5 = (long *)FUN_0101a220(lVar11), plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
      plVar5 = *(long **)(lVar11 + 0x50);
      if ((plVar5 != (long *)0x0) || (plVar5 = (long *)FUN_0101a468(lVar11), plVar5 != (long *)0x0))
      {
        (**(code **)(*plVar5 + 8))();
      }
    }
    if (*(int *)(param_1 + 0x48) == 2) goto LAB_0101a944;
    lVar4 = **(long **)**(undefined8 **)(param_1 + 8);
  }
  puVar6 = (uint *)FUN_01018e54(lVar4);
  local_40 = *puVar6;
  local_38 = *(undefined8 *)(puVar6 + 2);
  uStack_30 = *(undefined8 *)(puVar6 + 4);
  std::string::string((string *)&local_28,(string *)(puVar6 + 6));
  if ((local_40 & 0xfffffffd) == 0x10) {
    puVar7 = (undefined8 *)FUN_005c90c4(**(long **)(param_1 + 8) + 8,0x58,0x10);
    puVar10 = *(undefined8 **)(param_1 + 8);
    puVar7[1] = puVar10;
    *puVar7 = &PTR_LAB_013965d0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(undefined4 *)(puVar7 + 4) = 3;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    lVar4 = FUN_01018e54(**(undefined8 **)*puVar10);
    uVar8 = *(undefined8 *)(lVar4 + 8);
    puVar7[2] = uVar8;
    puVar7[3] = uVar8;
    *puVar7 = &PTR_LAB_01396650;
    puVar7[9] = 0;
    puVar7[10] = 0;
    *(undefined8 **)(param_1 + 0x50) = puVar7;
    goto LAB_0101a9a4;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    if (local_40 != 0) {
      if (local_40 == 8) goto LAB_0101a968;
      local_20[0] = "Unexpected token. Expected Key or Block End";
      local_f = 1;
      local_10 = 3;
      FUN_01013774(**(undefined8 **)**(undefined8 **)(param_1 + 8),local_20);
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
  }
  else {
    if (local_40 == 0xb) {
      FUN_010190dc(local_20,**(undefined8 **)**(undefined8 **)(param_1 + 8));
      if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_48);
      }
      FUN_0101a838(param_1);
      if ((undefined8 *)(local_28 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
        return;
      }
      FUN_0101372c((undefined8 *)(local_28 + -0x18),local_20);
      return;
    }
    if (local_40 == 0xf) {
LAB_0101a968:
      FUN_010190dc(local_20,**(undefined8 **)**(undefined8 **)(param_1 + 8));
      if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_48);
      }
    }
    else if (local_40 != 0) {
      local_20[0] = "Unexpected token. Expected Key, Flow Entry, or Flow Mapping End.";
      local_f = 1;
      local_10 = 3;
      FUN_01013774(**(undefined8 **)**(undefined8 **)(param_1 + 8),local_20);
      *(undefined1 *)(param_1 + 0x4d) = 1;
      *(undefined8 *)(param_1 + 0x50) = 0;
      goto LAB_0101a9a4;
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
  }
LAB_0101a9a4:
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_28 + -8);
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
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  return;
}

