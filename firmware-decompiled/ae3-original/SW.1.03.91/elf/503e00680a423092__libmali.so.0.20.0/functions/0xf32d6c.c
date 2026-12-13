// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f32d6c
// address: 0xf32d6c
// body: available
// range: 0xf32d6c-0xf32ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f32ee8) */

undefined1 FUN_00f32d6c(long *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  int *piVar5;
  long *plVar6;
  undefined1 uVar7;
  long lVar8;
  undefined1 *local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = *param_1;
  local_20 = &DAT_0140e830;
  if (*(char *)(lVar8 + 0x2c5) == '\0') {
    plVar6 = *(long **)(lVar8 + 0xc0);
    if ((*(uint *)(plVar6 + 0xe) != 0) &&
       (*(long *)(plVar6[0xd] + (ulong)*(uint *)(plVar6 + 0xe) * 0x20 + -0x20) != 0))
    goto LAB_00f32d98;
    (**(code **)(*plVar6 + 0xa8))(plVar6,0);
    FUN_00f50040(lVar8);
    uVar4 = FUN_00f4ff4c();
    local_18[0] = "expected section directive before assembly directive";
    local_7 = 1;
    local_8 = 3;
    cVar3 = FUN_00f5035c(lVar8,uVar4,local_18,0,0);
    if (cVar3 == '\0') {
      lVar8 = *param_1;
      goto LAB_00f32d98;
    }
  }
  else {
LAB_00f32d98:
    cVar3 = FUN_00f32804(lVar8,&local_20);
    if (cVar3 == '\0') {
      (**(code **)(**(long **)(*param_1 + 0xc0) + 400))
                (*(long **)(*param_1 + 0xc0),local_20,*(undefined8 *)(local_20 + -0x18));
      uVar7 = 0;
      if (*(char *)param_1[1] != '\0') {
        uVar7 = 0;
        (**(code **)(**(long **)(*param_1 + 0xc0) + 400))
                  (*(long **)(*param_1 + 0xc0),&DAT_01302010,1);
      }
      goto LAB_00f32dac;
    }
  }
  uVar7 = 1;
LAB_00f32dac:
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_20 + -8);
    do {
      iVar1 = *piVar5;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  return uVar7;
}

