// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01017764
// address: 0x1017764
// body: available
// range: 0x1017764-0x1017a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010179f4) */

undefined8 FUN_01017764(long param_1,char param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  long lVar7;
  void *pvVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  size_t __size;
  uint uVar13;
  undefined4 uStack_24;
  undefined1 *local_8;
  
  lVar10 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar10 + 1;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  uVar6 = 0xc;
  if (param_2 == '\0') {
    uVar6 = 0xe;
  }
  *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 0x30;
  local_8 = &DAT_0140e830;
  lVar11 = *(long *)(param_1 + 0x50);
  lVar7 = (lVar11 + 0xfU & 0xfffffffffffffff0) - lVar11;
  if ((ulong)(*(long *)(param_1 + 0x58) - lVar11) < lVar7 + 0x30U) {
    uVar13 = *(uint *)(param_1 + 0x68);
    __size = 0x40000000000;
    if (uVar13 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
    }
    pvVar8 = malloc(__size);
    if (pvVar8 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar13 = *(uint *)(param_1 + 0x68);
    }
    if (*(uint *)(param_1 + 0x6c) <= uVar13) {
      FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
      uVar13 = *(uint *)(param_1 + 0x68);
    }
    plVar12 = (long *)((long)pvVar8 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x60) + (ulong)uVar13 * 8) = pvVar8;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    *(size_t *)(param_1 + 0x58) = (long)pvVar8 + __size;
    *(long **)(param_1 + 0x50) = plVar12 + 6;
  }
  else {
    plVar12 = (long *)(lVar11 + lVar7);
    *(long **)(param_1 + 0x50) = plVar12 + 6;
  }
  *plVar12 = 0;
  plVar12[1] = 0;
  *(undefined4 *)(plVar12 + 2) = uVar6;
  plVar12[3] = lVar10;
  plVar12[4] = 1;
  std::string::string((string *)(plVar12 + 5),(string *)&local_8);
  lVar10 = *(long *)(param_1 + 0xb8);
  plVar12[1] = param_1 + 0xb8;
  *plVar12 = lVar10;
  *(long **)(lVar10 + 8) = plVar12;
  *(long **)(param_1 + 0xb8) = plVar12;
  iVar2 = *(int *)(param_1 + 0x3c);
  if (*(char *)(param_1 + 0x49) != '\0') {
    uVar13 = *(uint *)(param_1 + 0xf0);
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0xf4) <= uVar13) {
      FUN_00ffe354(param_1 + 0xe8,param_1 + 0xf8,0,0x18);
      uVar13 = *(uint *)(param_1 + 0xf0);
    }
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0xe8) + (ulong)uVar13 * 0x18);
    *puVar1 = plVar12;
    puVar1[1] = CONCAT44(uVar6,iVar2 + -1);
    puVar1[2] = CONCAT44(uStack_24,uVar3) & 0xffffff00ffffffff;
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  }
  *(undefined1 *)(param_1 + 0x49) = 1;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return 1;
}

