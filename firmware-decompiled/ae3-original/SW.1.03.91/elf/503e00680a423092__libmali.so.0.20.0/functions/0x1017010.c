// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01017010
// address: 0x1017010
// body: available
// range: 0x1017010-0x101725b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0101724c) */

undefined8 FUN_01017010(long param_1,char param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  long lVar5;
  void *pvVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  size_t __size;
  uint uVar11;
  undefined1 *local_8;
  
  uVar11 = *(uint *)(param_1 + 0xf0);
  if ((uVar11 != 0) &&
     (*(int *)(param_1 + 0x44) == *(int *)(*(long *)(param_1 + 0xe8) + (ulong)uVar11 * 0x18 + -8)))
  {
    *(uint *)(param_1 + 0xf0) = uVar11 - 1;
  }
  *(undefined1 *)(param_1 + 0x49) = 0;
  lVar8 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar8 + 1;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  uVar4 = 0xd;
  if (param_2 == '\0') {
    uVar4 = 0xf;
  }
  *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 0x30;
  lVar9 = *(long *)(param_1 + 0x50);
  local_8 = &DAT_0140e830;
  lVar5 = (lVar9 + 0xfU & 0xfffffffffffffff0) - lVar9;
  if ((ulong)(*(long *)(param_1 + 0x58) - lVar9) < lVar5 + 0x30U) {
    uVar11 = *(uint *)(param_1 + 0x68);
    __size = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    pvVar6 = malloc(__size);
    if (pvVar6 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_1 + 0x68);
    }
    if (*(uint *)(param_1 + 0x6c) <= uVar11) {
      FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
      uVar11 = *(uint *)(param_1 + 0x68);
    }
    plVar10 = (long *)((long)pvVar6 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x60) + (ulong)uVar11 * 8) = pvVar6;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    *(size_t *)(param_1 + 0x58) = (long)pvVar6 + __size;
    *(long **)(param_1 + 0x50) = plVar10 + 6;
  }
  else {
    plVar10 = (long *)(lVar9 + lVar5);
    *(long **)(param_1 + 0x50) = plVar10 + 6;
  }
  *plVar10 = 0;
  plVar10[1] = 0;
  *(undefined4 *)(plVar10 + 2) = uVar4;
  plVar10[3] = lVar8;
  plVar10[4] = 1;
  std::string::string((string *)(plVar10 + 5),(string *)&local_8);
  lVar8 = *(long *)(param_1 + 0xb8);
  plVar10[1] = param_1 + 0xb8;
  *plVar10 = lVar8;
  *(long **)(lVar8 + 8) = plVar10;
  *(long **)(param_1 + 0xb8) = plVar10;
  if (*(int *)(param_1 + 0x44) != 0) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return 1;
}

