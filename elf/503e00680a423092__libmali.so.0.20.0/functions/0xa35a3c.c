// 功能：功能未能确认；可见将 0 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00a35a3c
// address: 0xa35a3c
// body: available
// range: 0xa35a3c-0xa35bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a35a3c(ulong *param_1)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  void *pvVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  
  uVar5 = (ulong)(uint)param_1[3];
  plVar11 = (long *)param_1[2];
  plVar4 = plVar11 + uVar5;
  if (plVar11 == plVar4) {
LAB_00a35af4:
    plVar4 = (long *)param_1[8];
    plVar11 = plVar4 + (ulong)(uint)param_1[9] * 2;
    if (plVar4 != plVar11) {
      do {
        uVar9 = *plVar4 + plVar4[1];
        uVar5 = (*plVar4 + 7U & 0xfffffffffffffff8) + 0x40;
        while (uVar5 <= uVar9) {
          while( true ) {
            puVar1 = (undefined8 *)(uVar5 - 0x40);
            pvVar6 = (void *)(uVar5 - 0x30);
            uVar5 = uVar5 + 0x40;
            if ((void *)*puVar1 == pvVar6) break;
            free((void *)*puVar1);
            if (uVar9 < uVar5) goto LAB_00a35b4c;
          }
        }
LAB_00a35b4c:
        plVar4 = plVar4 + 2;
      } while (plVar11 != plVar4);
      puVar10 = (undefined8 *)param_1[8];
      puVar1 = puVar10 + (ulong)(uint)param_1[9] * 2;
      for (; puVar1 != puVar10; puVar10 = puVar10 + 2) {
        free((void *)*puVar10);
      }
    }
    *(undefined4 *)(param_1 + 9) = 0;
    if ((uint)param_1[3] == 0) {
      return;
    }
    puVar7 = (ulong *)param_1[2];
    param_1[10] = 0;
    puVar2 = puVar7 + (uint)param_1[3];
    uVar5 = *puVar7;
    *param_1 = uVar5;
    param_1[1] = uVar5 + 0x1000;
    while (puVar7 = puVar7 + 1, puVar7 != puVar2) {
      free((void *)*puVar7);
    }
    *(undefined4 *)(param_1 + 3) = 1;
    return;
  }
  plVar12 = plVar11;
  do {
    lVar8 = 0x40000000000;
    uVar9 = (ulong)((long)plVar12 - (long)plVar11 >> 3) >> 7;
    if (((uint)uVar9 & 0x1ffffff) < 0x1e) {
      lVar8 = 0x1000L << (uVar9 & 0x3f);
    }
    lVar3 = *plVar12;
    uVar9 = lVar3 + lVar8;
    if (lVar3 == plVar11[uVar5 - 1]) {
      uVar9 = *param_1;
    }
    uVar5 = (lVar3 + 7U & 0xfffffffffffffff8) + 0x40;
    while (uVar5 <= uVar9) {
      while( true ) {
        puVar1 = (undefined8 *)(uVar5 - 0x40);
        pvVar6 = (void *)(uVar5 - 0x30);
        uVar5 = uVar5 + 0x40;
        if ((void *)*puVar1 == pvVar6) break;
        free((void *)*puVar1);
        if (uVar9 < uVar5) goto LAB_00a35ad4;
      }
    }
LAB_00a35ad4:
    plVar12 = plVar12 + 1;
    if (plVar12 == plVar4) goto LAB_00a35af4;
    plVar11 = (long *)param_1[2];
    uVar5 = (ulong)(uint)param_1[3];
  } while( true );
}

