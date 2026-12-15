// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_005ec814
// address: 0x5ec814
// body: available
// range: 0x5ec814-0x5ec943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005ec814(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__src;
  void *pvVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (param_1 != param_2) {
    uVar5 = *(uint *)(param_2 + 1);
    uVar6 = *(uint *)(param_1 + 1);
    uVar8 = (ulong)uVar5;
    if (uVar6 < uVar8) {
      if (*(uint *)((long)param_1 + 0xc) < uVar8) {
        *(undefined4 *)(param_1 + 1) = 0;
        FUN_00ffe354(param_1,param_1 + 2,uVar8,0x30);
        uVar8 = (ulong)*(uint *)(param_2 + 1);
        lVar7 = 0;
      }
      else {
        lVar7 = 0;
        if ((ulong)uVar6 != 0) {
          lVar10 = *param_2;
          lVar11 = *param_1;
          lVar9 = 0;
          lVar7 = (ulong)uVar6 * 0x30;
          do {
            puVar1 = (undefined8 *)(lVar10 + lVar9);
            puVar2 = (undefined8 *)(lVar11 + lVar9);
            lVar9 = lVar9 + 0x30;
            uVar4 = puVar1[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            uVar4 = puVar1[3];
            puVar2[2] = puVar1[2];
            puVar2[3] = uVar4;
            uVar4 = puVar1[5];
            puVar2[4] = puVar1[4];
            puVar2[5] = uVar4;
          } while (lVar9 != lVar7);
          uVar8 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      __src = (void *)(*param_2 + lVar7);
      pvVar3 = (void *)(*param_2 + uVar8 * 0x30);
      if (__src != pvVar3) {
        memcpy((void *)(*param_1 + lVar7),__src,(long)pvVar3 - (long)__src);
        *(uint *)(param_1 + 1) = uVar5;
        return param_1;
      }
    }
    else if (uVar8 != 0) {
      lVar11 = *param_2;
      lVar9 = *param_1;
      lVar7 = 0;
      do {
        puVar1 = (undefined8 *)(lVar11 + lVar7);
        puVar2 = (undefined8 *)(lVar9 + lVar7);
        lVar7 = lVar7 + 0x30;
        uVar4 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        uVar4 = puVar1[3];
        puVar2[2] = puVar1[2];
        puVar2[3] = uVar4;
        uVar4 = puVar1[5];
        puVar2[4] = puVar1[4];
        puVar2[5] = uVar4;
      } while (lVar7 != (ulong)uVar5 * 0x30);
    }
    *(uint *)(param_1 + 1) = uVar5;
  }
  return param_1;
}

