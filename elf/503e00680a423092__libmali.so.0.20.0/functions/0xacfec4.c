// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00acfec4
// address: 0xacfec4
// body: available
// range: 0xacfec4-0xad0167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acfec4(long *param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  size_t __size;
  long lVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int *local_20;
  
  if (param_1 != param_2) {
    plVar13 = (long *)param_2[8];
    plVar2 = plVar13 + *(uint *)(param_2 + 9);
    if (plVar13 != plVar2) {
      iVar12 = (int)param_1[9];
      do {
        lVar4 = *param_3;
        lVar7 = (lVar4 + 0xfU & 0xfffffffffffffff0) - lVar4;
        lVar10 = *plVar13;
        param_3[10] = param_3[10] + 0x10;
        if ((ulong)(param_3[1] - lVar4) < lVar7 + 0x10U) {
          uVar11 = *(uint *)(param_3 + 3);
          __size = 0x40000000000;
          if (uVar11 >> 7 < 0x1e) {
            __size = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
          }
          pvVar3 = malloc(__size);
          if (pvVar3 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar11 = *(uint *)(param_3 + 3);
            if (*(uint *)((long)param_3 + 0x1c) <= uVar11) goto LAB_00ad0144;
          }
          else if (*(uint *)((long)param_3 + 0x1c) <= uVar11) {
LAB_00ad0144:
            FUN_00ffe354(param_3 + 2,param_3 + 4,0,8);
            uVar11 = *(uint *)(param_3 + 3);
          }
          local_20 = (int *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
          *(void **)(param_3[2] + (ulong)uVar11 * 8) = pvVar3;
          *param_3 = (long)(local_20 + 4);
          param_3[1] = (long)pvVar3 + __size;
          *(int *)(param_3 + 3) = (int)param_3[3] + 1;
          *local_20 = iVar12;
          *(undefined8 *)(local_20 + 2) = *(undefined8 *)(lVar10 + 8);
          uVar11 = *(uint *)(param_1 + 9);
          if (*(uint *)((long)param_1 + 0x4c) <= uVar11) goto LAB_00ad0040;
        }
        else {
          local_20 = (int *)(lVar4 + lVar7);
          *param_3 = (long)(local_20 + 4);
          *local_20 = iVar12;
          *(undefined8 *)(local_20 + 2) = *(undefined8 *)(lVar10 + 8);
          uVar11 = *(uint *)(param_1 + 9);
          if (*(uint *)((long)param_1 + 0x4c) <= uVar11) {
LAB_00ad0040:
            FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
            uVar11 = *(uint *)(param_1 + 9);
          }
        }
        plVar13 = plVar13 + 1;
        *(int **)(param_1[8] + (ulong)uVar11 * 8) = local_20;
        iVar12 = (int)param_1[9] + 1;
        *(int *)(param_1 + 9) = iVar12;
      } while (plVar2 != plVar13);
    }
    uVar11 = *(uint *)(param_2 + 1);
    puVar8 = (undefined8 *)*param_2;
    if (puVar8 != puVar8 + (ulong)uVar11 * 3) {
      uVar6 = *(uint *)(param_1 + 1);
      puVar9 = puVar8;
      do {
        puVar1 = puVar9 + 3;
        uVar15 = puVar9[1];
        uVar14 = *puVar9;
        uVar5 = *(undefined8 *)(param_1[8] + (ulong)*(uint *)puVar9[2] * 8);
        if (*(uint *)((long)param_1 + 0xc) <= uVar6) {
          FUN_00ffe354(param_1,param_1 + 2,0,0x18);
          uVar6 = *(uint *)(param_1 + 1);
        }
        puVar9 = (undefined8 *)(*param_1 + (ulong)uVar6 * 0x18);
        *puVar9 = uVar14;
        puVar9[1] = uVar15;
        puVar9[2] = uVar5;
        uVar6 = (int)param_1[1] + 1;
        *(uint *)(param_1 + 1) = uVar6;
        puVar9 = puVar1;
      } while (puVar1 != puVar8 + (ulong)uVar11 * 3);
    }
  }
  return;
}

