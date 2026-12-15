// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006a2504
// address: 0x6a2504
// body: available
// range: 0x6a2504-0x6a27bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006a2504(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  if (param_1 != param_2) {
    uVar3 = *(uint *)(param_2 + 1);
    uVar4 = *(uint *)(param_1 + 1);
    uVar9 = (ulong)uVar3;
    uVar5 = (ulong)uVar4;
    if (uVar5 < uVar9) {
      if (*(uint *)((long)param_1 + 0xc) < uVar9) {
        puVar10 = (undefined8 *)*param_1;
        puVar8 = puVar10 + (ulong)uVar4 * 3;
        while (puVar10 != puVar8) {
          puVar8 = puVar8 + -3;
          operator_delete((void *)*puVar8);
        }
        *(undefined4 *)(param_1 + 1) = 0;
        lVar7 = 0;
        FUN_006a0864(param_1,uVar9);
        uVar9 = (ulong)*(uint *)(param_2 + 1);
      }
      else {
        lVar7 = 0;
        if (uVar5 != 0) {
          puVar8 = (undefined8 *)*param_1;
          puVar10 = (undefined8 *)*param_2;
          lVar7 = (ulong)uVar4 * 0x18;
          puVar2 = puVar8 + (ulong)uVar4 * 3;
          do {
            if (puVar10 != puVar8) {
              operator_delete((void *)*puVar8);
              uVar4 = *(uint *)(puVar10 + 2);
              *(uint *)(puVar8 + 2) = uVar4;
              if (uVar4 == 0) {
                *puVar8 = 0;
                *(undefined4 *)(puVar8 + 1) = 0;
                *(undefined4 *)((long)puVar8 + 0xc) = 0;
              }
              else {
                pvVar6 = operator_new((ulong)uVar4 << 4);
                *puVar8 = pvVar6;
                *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar10 + 1);
                *(undefined4 *)((long)puVar8 + 0xc) = *(undefined4 *)((long)puVar10 + 0xc);
                memcpy(pvVar6,(void *)*puVar10,(ulong)*(uint *)(puVar8 + 2) << 4);
              }
            }
            puVar8 = puVar8 + 3;
            puVar10 = puVar10 + 3;
          } while (puVar8 != puVar2);
          uVar9 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      puVar2 = (undefined8 *)(*param_2 + uVar9 * 0x18);
      puVar10 = (undefined8 *)(*param_1 + lVar7);
      for (puVar8 = (undefined8 *)(*param_2 + lVar7); puVar8 != puVar2; puVar8 = puVar8 + 3) {
        while (puVar10 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar10 + 2) = 0;
          *puVar10 = 0;
          *(undefined4 *)(puVar10 + 1) = 0;
          *(undefined4 *)((long)puVar10 + 0xc) = 0;
          operator_delete((void *)0x0);
          uVar4 = *(uint *)(puVar8 + 2);
          *(uint *)(puVar10 + 2) = uVar4;
          if (uVar4 == 0) {
            *puVar10 = 0;
            *(undefined4 *)(puVar10 + 1) = 0;
            *(undefined4 *)((long)puVar10 + 0xc) = 0;
            break;
          }
          puVar11 = puVar8 + 3;
          pvVar6 = operator_new((ulong)uVar4 << 4);
          *puVar10 = pvVar6;
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar8 + 1);
          *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar8 + 0xc);
          memcpy(pvVar6,(void *)*puVar8,(ulong)*(uint *)(puVar10 + 2) << 4);
          puVar10 = puVar10 + 3;
          puVar8 = puVar11;
          if (puVar2 == puVar11) goto LAB_006a25f8;
        }
        puVar10 = puVar10 + 3;
      }
    }
    else {
      if (uVar9 == 0) {
        puVar8 = (undefined8 *)*param_1;
        puVar11 = puVar8;
      }
      else {
        puVar11 = (undefined8 *)*param_1;
        puVar2 = (undefined8 *)*param_2 + (ulong)uVar3 * 3;
        puVar10 = puVar11;
        puVar8 = (undefined8 *)*param_2;
LAB_006a26cc:
        do {
          if (puVar8 != puVar10) {
            operator_delete((void *)*puVar10);
            uVar4 = *(uint *)(puVar8 + 2);
            *(uint *)(puVar10 + 2) = uVar4;
            if (uVar4 != 0) {
              puVar1 = puVar8 + 3;
              pvVar6 = operator_new((ulong)uVar4 << 4);
              *puVar10 = pvVar6;
              *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar8 + 1);
              *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar8 + 0xc);
              memcpy(pvVar6,(void *)*puVar8,(ulong)*(uint *)(puVar10 + 2) << 4);
              puVar10 = puVar10 + 3;
              puVar8 = puVar1;
              if (puVar1 == puVar2) break;
              goto LAB_006a26cc;
            }
            *puVar10 = 0;
            *(undefined4 *)(puVar10 + 1) = 0;
            *(undefined4 *)((long)puVar10 + 0xc) = 0;
          }
          puVar8 = puVar8 + 3;
          puVar10 = puVar10 + 3;
        } while (puVar8 != puVar2);
        puVar11 = puVar11 + (ulong)uVar3 * 3;
        puVar8 = (undefined8 *)*param_1;
        uVar5 = (ulong)*(uint *)(param_1 + 1);
      }
      puVar8 = puVar8 + uVar5 * 3;
      if (puVar11 != puVar8) {
        do {
          puVar8 = puVar8 + -3;
          operator_delete((void *)*puVar8);
        } while (puVar11 != puVar8);
        *(uint *)(param_1 + 1) = uVar3;
        return param_1;
      }
    }
LAB_006a25f8:
    *(uint *)(param_1 + 1) = uVar3;
  }
  return param_1;
}

