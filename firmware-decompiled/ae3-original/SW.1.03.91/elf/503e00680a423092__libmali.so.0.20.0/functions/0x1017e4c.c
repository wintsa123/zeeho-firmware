// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01017e4c
// address: 0x1017e4c
// body: available
// range: 0x1017e4c-0x10180a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01018094) */

undefined8 FUN_01017e4c(long param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  size_t __size;
  uint uVar10;
  undefined1 *local_8;
  
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 == 0) {
    FUN_01017a04(param_1,*(undefined4 *)(param_1 + 0x3c),10,param_1 + 0xb8);
    iVar5 = *(int *)(param_1 + 0x44);
  }
  uVar10 = *(uint *)(param_1 + 0xf0);
  if ((uVar10 != 0) && (*(int *)(*(long *)(param_1 + 0xe8) + (ulong)uVar10 * 0x18 + -8) == iVar5)) {
    *(uint *)(param_1 + 0xf0) = uVar10 - 1;
  }
  lVar7 = *(long *)(param_1 + 0x28);
  *(bool *)(param_1 + 0x49) = iVar5 == 0;
  *(long *)(param_1 + 0x28) = lVar7 + 1;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  local_8 = &DAT_0140e830;
  *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 0x30;
  lVar8 = *(long *)(param_1 + 0x50);
  lVar3 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
  if ((ulong)(*(long *)(param_1 + 0x58) - lVar8) < lVar3 + 0x30U) {
    uVar10 = *(uint *)(param_1 + 0x68);
    __size = 0x40000000000;
    if (uVar10 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar10 >> 7) & 0x3f);
    }
    pvVar4 = malloc(__size);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar10 = *(uint *)(param_1 + 0x68);
    }
    if (*(uint *)(param_1 + 0x6c) <= uVar10) {
      FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
      uVar10 = *(uint *)(param_1 + 0x68);
    }
    plVar9 = (long *)((long)pvVar4 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x60) + (ulong)uVar10 * 8) = pvVar4;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    *(size_t *)(param_1 + 0x58) = (long)pvVar4 + __size;
    *(long **)(param_1 + 0x50) = plVar9 + 6;
  }
  else {
    plVar9 = (long *)(lVar8 + lVar3);
    *(long **)(param_1 + 0x50) = plVar9 + 6;
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  *(undefined4 *)(plVar9 + 2) = 0x10;
  plVar9[3] = lVar7;
  plVar9[4] = 1;
  std::string::string((string *)(plVar9 + 5),(string *)&local_8);
  lVar3 = *(long *)(param_1 + 0xb8);
  *plVar9 = lVar3;
  plVar9[1] = param_1 + 0xb8;
  *(long **)(lVar3 + 8) = plVar9;
  *(long **)(param_1 + 0xb8) = plVar9;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_8 + -8);
    do {
      iVar5 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return 1;
}

