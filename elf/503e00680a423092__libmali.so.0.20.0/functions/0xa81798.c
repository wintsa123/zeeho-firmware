// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00a81798
// address: 0xa81798
// body: available
// range: 0xa81798-0xa8197f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a81880) */
/* WARNING: Removing unreachable block (ram,0x00a81924) */
/* WARNING: Removing unreachable block (ram,0x00a81900) */
/* WARNING: Removing unreachable block (ram,0x00a81914) */
/* WARNING: Removing unreachable block (ram,0x00a8191c) */

void FUN_00a81798(long *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long *__ptr;
  allocator *paVar6;
  ulong uVar7;
  long *plVar8;
  int *piVar9;
  long *plVar10;
  undefined4 uVar11;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar7 = uVar1 | uVar1 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar1 = (uVar7 | uVar7 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar11 = (undefined4)uVar1;
    plVar5 = malloc(uVar1 << 3);
  }
  else {
    uVar11 = 0xffffffff;
    plVar5 = malloc(0x7fffffff8);
  }
  if (plVar5 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  plVar10 = __ptr + *(uint *)(param_1 + 1);
  if (__ptr != plVar10) {
    plVar8 = plVar5;
    do {
      if (plVar8 != (long *)0x0) {
        *plVar8 = *__ptr;
        *__ptr = (long)&DAT_0140e830;
      }
      __ptr = __ptr + 1;
      plVar8 = plVar8 + 1;
    } while (plVar10 != __ptr);
    __ptr = (long *)*param_1;
    plVar10 = __ptr + *(uint *)(param_1 + 1);
    if (__ptr != plVar10) {
      do {
        while( true ) {
          plVar10 = plVar10 + -1;
          paVar6 = (allocator *)(*plVar10 + -0x18);
          if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00a81884:
          if (plVar10 == __ptr) goto LAB_00a818d0;
        }
        piVar9 = (int *)(*plVar10 + -8);
        do {
          iVar2 = *piVar9;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar4) {
            *piVar9 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar2) goto LAB_00a81884;
        std::string::_Rep::_M_destroy(paVar6);
      } while (plVar10 != __ptr);
LAB_00a818d0:
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar5;
  *(undefined4 *)((long)param_1 + 0xc) = uVar11;
  return;
}

