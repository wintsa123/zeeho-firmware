// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0101746c
// address: 0x101746c
// body: available
// range: 0x101746c-0x1017763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01017754) */

undefined8 FUN_0101746c(long param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  void *pvVar8;
  int *piVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t __size;
  uint uVar13;
  undefined1 *local_8;
  
  pbVar6 = *(byte **)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x48) = 0;
  uVar5 = (long)*(byte **)(param_1 + 0x30) - (long)pbVar6;
  lVar12 = 0;
  if (*(byte **)(param_1 + 0x30) == pbVar6) goto LAB_010174d0;
  bVar2 = *pbVar6;
  if (bVar2 == 0xef) {
    if (2 < uVar5) {
      lVar12 = 0;
      if ((pbVar6[1] == 0xbb) && (lVar12 = 0, pbVar6[2] == 0xbf)) {
        lVar12 = 3;
      }
      goto LAB_010174d0;
    }
  }
  else if (bVar2 < 0xf0) {
    if ((bVar2 == 0) && (3 < uVar5)) {
      lVar12 = 0;
      if ((pbVar6[1] == 0) && ((pbVar6[2] == 0xfe && (lVar12 = 4, pbVar6[3] != 0xff)))) {
        lVar12 = 0;
      }
      goto LAB_010174d0;
    }
  }
  else if (bVar2 == 0xfe) {
    if (uVar5 != 1) {
      lVar12 = 0;
      if (pbVar6[1] == 0xff) {
        lVar12 = 2;
      }
      goto LAB_010174d0;
    }
  }
  else if (bVar2 == 0xff) {
    if (3 < uVar5) {
      lVar12 = 0;
      if (((pbVar6[1] == 0xfe) && (lVar12 = 2, pbVar6[2] == 0)) && (lVar12 = 4, pbVar6[3] != 0)) {
        lVar12 = 2;
      }
      goto LAB_010174d0;
    }
    if (uVar5 != 1) {
      lVar12 = 0;
      if (pbVar6[1] == 0xfe) {
        lVar12 = 2;
      }
      goto LAB_010174d0;
    }
  }
  lVar12 = 0;
LAB_010174d0:
  *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 0x30;
  local_8 = &DAT_0140e830;
  lVar10 = *(long *)(param_1 + 0x50);
  lVar7 = (lVar10 + 0xfU & 0xfffffffffffffff0) - lVar10;
  if ((ulong)(*(long *)(param_1 + 0x58) - lVar10) < lVar7 + 0x30U) {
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
    plVar11 = (long *)((long)pvVar8 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x60) + (ulong)uVar13 * 8) = pvVar8;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    *(size_t *)(param_1 + 0x58) = (long)pvVar8 + __size;
    *(long **)(param_1 + 0x50) = plVar11 + 6;
  }
  else {
    plVar11 = (long *)(lVar10 + lVar7);
    *(long **)(param_1 + 0x50) = plVar11 + 6;
  }
  *plVar11 = 0;
  plVar11[1] = 0;
  *(undefined4 *)(plVar11 + 2) = 1;
  plVar11[3] = (long)pbVar6;
  plVar11[4] = lVar12;
  std::string::string((string *)(plVar11 + 5),(string *)&local_8);
  lVar7 = *(long *)(param_1 + 0xb8);
  plVar11[1] = param_1 + 0xb8;
  *plVar11 = lVar7;
  *(long **)(lVar7 + 8) = plVar11;
  *(long **)(param_1 + 0xb8) = plVar11;
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + lVar12;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return 1;
}

