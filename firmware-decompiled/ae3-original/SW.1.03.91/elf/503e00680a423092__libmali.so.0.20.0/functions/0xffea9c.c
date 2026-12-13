// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ffea9c
// address: 0xffea9c
// body: available
// range: 0xffea9c-0xffecaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffeba4) */
/* WARNING: Removing unreachable block (ram,0x00ffec4c) */
/* WARNING: Removing unreachable block (ram,0x00ffec28) */
/* WARNING: Removing unreachable block (ram,0x00ffec3c) */
/* WARNING: Removing unreachable block (ram,0x00ffec44) */

void FUN_00ffea9c(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  allocator *paVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar8 = uVar1 | uVar1 >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar1 = (uVar8 | uVar8 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar12 = (undefined4)uVar1;
    puVar6 = malloc(uVar1 * 0x18);
  }
  else {
    uVar12 = 0xffffffff;
    puVar6 = malloc(0x17ffffffe8);
  }
  if (puVar6 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (undefined8 *)*param_1;
  puVar11 = __ptr + (ulong)*(uint *)(param_1 + 1) * 3;
  if (__ptr != puVar11) {
    puVar9 = puVar6;
    do {
      if (puVar9 != (undefined8 *)0x0) {
        uVar3 = __ptr[1];
        *puVar9 = *__ptr;
        puVar9[1] = uVar3;
        puVar9[2] = __ptr[2];
        __ptr[2] = &DAT_0140e830;
      }
      __ptr = __ptr + 3;
      puVar9 = puVar9 + 3;
    } while (puVar11 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar11 = __ptr + (ulong)*(uint *)(param_1 + 1) * 3;
    if (__ptr != puVar11) {
      do {
        while( true ) {
          puVar9 = puVar11 + -3;
          paVar7 = (allocator *)(puVar11[-1] + -0x18);
          if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00ffeba8:
          puVar11 = puVar9;
          if (puVar9 == __ptr) goto LAB_00ffebf8;
        }
        piVar10 = (int *)(puVar11[-1] + -8);
        do {
          iVar2 = *piVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (0 < iVar2) goto LAB_00ffeba8;
        std::string::_Rep::_M_destroy(paVar7);
        puVar11 = puVar9;
      } while (puVar9 != __ptr);
LAB_00ffebf8:
      __ptr = (undefined8 *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar6;
  *(undefined4 *)((long)param_1 + 0xc) = uVar12;
  return;
}

