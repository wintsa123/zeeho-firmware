// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01019dec
// address: 0x1019dec
// body: available
// range: 0x1019dec-0x101a11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0101a0cc) */

void FUN_01019dec(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_48 [8];
  int local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  char *local_20 [2];
  undefined1 local_10;
  undefined1 local_f;
  long local_8;
  
  lVar5 = **(long **)**(undefined8 **)(param_1 + 8);
  if (*(char *)(lVar5 + 0x4a) != '\0') {
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    return;
  }
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x50) + 8))();
    lVar5 = **(long **)**(undefined8 **)(param_1 + 8);
  }
  piVar4 = (int *)FUN_01018e54(lVar5);
  local_40 = *piVar4;
  local_38 = *(undefined8 *)(piVar4 + 2);
  uStack_30 = *(undefined8 *)(piVar4 + 4);
  std::string::string((string *)&local_28,(string *)(piVar4 + 6));
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    if (local_40 == 7) goto LAB_01019fa4;
    if (local_40 != 8) {
      if (local_40 != 0) {
        local_20[0] = "Unexpected token. Expected Block Entry or Block End.";
        local_f = 1;
        local_10 = 3;
        FUN_01013774(**(undefined8 **)**(undefined8 **)(param_1 + 8),local_20);
      }
      goto LAB_01019ec8;
    }
switchD_0101a048_caseD_d:
    FUN_010190dc(local_20,**(undefined8 **)**(undefined8 **)(param_1 + 8));
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_48);
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 1) goto LAB_01019ed8;
      switch(local_40) {
      case 0:
        goto LAB_01019fe8;
      default:
        if (*(char *)(param_1 + 0x4e) != '\0') {
          lVar5 = FUN_010193cc(**(undefined8 **)(param_1 + 8));
          *(long *)(param_1 + 0x50) = lVar5;
          if (lVar5 == 0) {
            *(undefined1 *)(param_1 + 0x4d) = 1;
          }
          *(undefined1 *)(param_1 + 0x4e) = 0;
          goto LAB_01019ed8;
        }
        puVar6 = *(undefined8 **)(param_1 + 8);
        local_20[0] = "Expected , between entries!";
        break;
      case 2:
      case 5:
      case 6:
        puVar6 = *(undefined8 **)(param_1 + 8);
        local_20[0] = "Could not find closing ]!";
        break;
      case 0xb:
        FUN_010190dc(local_20,**(undefined8 **)**(undefined8 **)(param_1 + 8));
        if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_48);
        }
        *(undefined1 *)(param_1 + 0x4e) = 1;
        FUN_01019dec(param_1);
        if ((undefined8 *)(local_28 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
          return;
        }
        FUN_0101372c((undefined8 *)(local_28 + -0x18),local_20);
        return;
      case 0xd:
        goto switchD_0101a048_caseD_d;
      }
      local_f = 1;
      local_10 = 3;
      FUN_01013774(**(undefined8 **)*puVar6,local_20);
      *(undefined1 *)(param_1 + 0x4d) = 1;
      *(undefined8 *)(param_1 + 0x50) = 0;
      goto LAB_01019ed8;
    }
    if (local_40 != 7) {
LAB_01019ec8:
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined1 *)(param_1 + 0x4d) = 1;
      goto LAB_01019ed8;
    }
LAB_01019fa4:
    FUN_010190dc(local_20,**(undefined8 **)**(undefined8 **)(param_1 + 8));
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_48);
    }
    lVar5 = FUN_010193cc(**(undefined8 **)(param_1 + 8));
    *(long *)(param_1 + 0x50) = lVar5;
    if (lVar5 != 0) goto LAB_01019ed8;
  }
LAB_01019fe8:
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 1;
LAB_01019ed8:
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_28 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  return;
}

