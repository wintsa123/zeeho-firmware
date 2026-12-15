// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006c1ab4
// address: 0x6c1ab4
// body: available
// range: 0x6c1ab4-0x6c1cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006c1ab4(long *param_1,long *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  if (param_1 != param_2) {
    uVar3 = *(uint *)(param_2 + 1);
    uVar4 = *(uint *)(param_1 + 1);
    uVar10 = (ulong)uVar3;
    uVar5 = (ulong)uVar4;
    if (uVar5 < uVar10) {
      if (*(uint *)((long)param_1 + 0xc) < uVar10) {
        lVar8 = *param_1;
        lVar12 = lVar8 + (ulong)uVar4 * 0x38;
        while (lVar7 = lVar12, lVar8 != lVar12) {
          while( true ) {
            lVar12 = lVar7 + -0x38;
            if (*(void **)(lVar7 + -0x30) == (void *)(lVar7 + -0x20)) break;
            free(*(void **)(lVar7 + -0x30));
            lVar7 = lVar12;
            if (lVar8 == lVar12) goto LAB_006c1c08;
          }
        }
LAB_006c1c08:
        *(undefined4 *)(param_1 + 1) = 0;
        lVar12 = 0;
        FUN_006c1588(param_1,uVar10);
        uVar10 = (ulong)*(uint *)(param_2 + 1);
      }
      else {
        lVar12 = 0;
        if (uVar5 != 0) {
          lVar11 = *param_2;
          lVar12 = (ulong)uVar4 * 0x38;
          lVar8 = lVar11 + 8;
          lVar7 = *param_1 + 8;
          do {
            *(undefined1 *)(lVar7 + -8) = *(undefined1 *)(lVar8 + -8);
            lVar1 = lVar8 + 0x38;
            FUN_006be118(lVar7,lVar8);
            lVar8 = lVar1;
            lVar7 = lVar7 + 0x38;
          } while (lVar1 != lVar11 + lVar12 + 8);
          uVar10 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      puVar9 = (undefined1 *)(*param_2 + lVar12);
      puVar6 = (undefined1 *)(*param_1 + lVar12);
      puVar2 = (undefined1 *)(*param_2 + uVar10 * 0x38);
      if (puVar9 != puVar2) {
        do {
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = *puVar9;
            *(undefined4 *)(puVar6 + 0x10) = 0;
            *(undefined4 *)(puVar6 + 0x14) = 2;
            *(undefined1 **)(puVar6 + 8) = puVar6 + 0x18;
            if (*(int *)(puVar9 + 0x10) != 0) {
              FUN_006be118(puVar6 + 8,puVar9 + 8);
            }
          }
          puVar9 = puVar9 + 0x38;
          puVar6 = puVar6 + 0x38;
        } while (puVar2 != puVar9);
        *(uint *)(param_1 + 1) = uVar3;
        return param_1;
      }
    }
    else {
      if (uVar10 == 0) {
        lVar8 = *param_1;
        lVar12 = lVar8;
      }
      else {
        lVar11 = *param_2;
        lVar12 = *param_1;
        lVar8 = lVar11 + 8;
        lVar7 = lVar12 + 8;
        do {
          *(undefined1 *)(lVar7 + -8) = *(undefined1 *)(lVar8 + -8);
          lVar1 = lVar8 + 0x38;
          FUN_006be118(lVar7,lVar8);
          lVar8 = lVar1;
          lVar7 = lVar7 + 0x38;
        } while (lVar1 != lVar11 + (ulong)uVar3 * 0x38 + 8);
        lVar12 = lVar12 + (ulong)uVar3 * 0x38;
        lVar8 = *param_1;
        uVar5 = (ulong)*(uint *)(param_1 + 1);
      }
      lVar8 = lVar8 + uVar5 * 0x38;
      while (lVar7 = lVar8, lVar12 != lVar8) {
        while( true ) {
          lVar8 = lVar7 + -0x38;
          if (*(void **)(lVar7 + -0x30) == (void *)(lVar7 + -0x20)) break;
          free(*(void **)(lVar7 + -0x30));
          lVar7 = lVar8;
          if (lVar12 == lVar8) goto LAB_006c1b30;
        }
      }
    }
LAB_006c1b30:
    *(uint *)(param_1 + 1) = uVar3;
  }
  return param_1;
}

