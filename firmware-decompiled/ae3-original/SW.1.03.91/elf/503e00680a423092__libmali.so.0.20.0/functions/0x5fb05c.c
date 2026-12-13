// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_005fb05c
// address: 0x5fb05c
// body: available
// range: 0x5fb05c-0x5fb273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005fb05c(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  void *__dest;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  size_t __size;
  
  if (param_1 != param_2) {
    uVar3 = *(uint *)(param_2 + 1);
    uVar5 = (ulong)*(uint *)(param_1 + 1);
    uVar9 = (ulong)uVar3;
    if (uVar5 < uVar9) {
      if (*(uint *)((long)param_1 + 0xc) < uVar9) {
        lVar7 = *param_1;
        for (lVar12 = lVar7 + uVar5 * 0x20; lVar7 != lVar12; lVar12 = lVar12 + -0x20) {
          free(*(void **)(lVar12 + -0x18));
        }
        *(undefined4 *)(param_1 + 1) = 0;
        lVar12 = 0;
        FUN_005f9a88(param_1,uVar9);
        uVar9 = (ulong)*(uint *)(param_2 + 1);
      }
      else {
        lVar12 = 0;
        if (uVar5 != 0) {
          lVar11 = *param_1;
          lVar12 = uVar5 * 0x20;
          lVar7 = lVar11 + 8;
          lVar10 = *param_2 + 8;
          do {
            *(undefined8 *)(lVar7 + -8) = *(undefined8 *)(lVar10 + -8);
            lVar1 = lVar7 + 0x20;
            FUN_005f5b10(lVar7,lVar10);
            lVar7 = lVar1;
            lVar10 = lVar10 + 0x20;
          } while (lVar1 != lVar11 + lVar12 + 8);
          uVar9 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      puVar8 = (undefined8 *)(*param_2 + lVar12);
      puVar2 = (undefined8 *)(*param_2 + uVar9 * 0x20);
      puVar6 = (undefined8 *)(*param_1 + lVar12);
      if (puVar8 != puVar2) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = *puVar8;
            puVar6[1] = 0;
            puVar6[2] = 0;
            iVar4 = *(int *)(puVar8 + 3);
            *(int *)(puVar6 + 3) = iVar4;
            if (iVar4 != 0) {
              uVar5 = (ulong)(*(int *)(puVar8 + 3) + 0x3fU >> 6);
              __size = uVar5 << 3;
              __dest = malloc(__size);
              if (__dest == (void *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
              }
              puVar6[1] = __dest;
              puVar6[2] = uVar5;
              memcpy(__dest,(void *)puVar8[1],__size);
            }
          }
          puVar8 = puVar8 + 4;
          puVar6 = puVar6 + 4;
        } while (puVar2 != puVar8);
        *(uint *)(param_1 + 1) = uVar3;
        return param_1;
      }
    }
    else {
      if (uVar9 == 0) {
        lVar7 = *param_1;
        lVar12 = lVar7;
      }
      else {
        lVar12 = *param_1;
        lVar7 = lVar12 + 8;
        lVar10 = *param_2 + 8;
        do {
          *(undefined8 *)(lVar7 + -8) = *(undefined8 *)(lVar10 + -8);
          lVar11 = lVar7 + 0x20;
          FUN_005f5b10(lVar7,lVar10);
          lVar7 = lVar11;
          lVar10 = lVar10 + 0x20;
        } while (lVar11 != lVar12 + uVar9 * 0x20 + 8);
        lVar12 = lVar12 + uVar9 * 0x20;
        lVar7 = *param_1;
        uVar5 = (ulong)*(uint *)(param_1 + 1);
      }
      for (lVar7 = lVar7 + uVar5 * 0x20; lVar12 != lVar7; lVar7 = lVar7 + -0x20) {
        free(*(void **)(lVar7 + -0x18));
      }
    }
    *(uint *)(param_1 + 1) = uVar3;
  }
  return param_1;
}

