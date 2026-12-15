// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b87138
// address: 0xb87138
// body: available
// range: 0xb87138-0xb874d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b87138(long *param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  void *pvVar13;
  void *pvVar14;
  void *local_30;
  void *local_28;
  long local_20;
  long local_18;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if ((param_1 != param_2) && (plVar10 = param_1 + 6, param_2 != plVar10)) {
    plVar11 = param_1 + 0xc;
    do {
      local_30 = (void *)*plVar10;
      local_28 = (void *)plVar10[1];
      local_10 = (int)plVar10[4];
      uVar3 = local_10 * (int)((long)local_28 - (long)local_30 >> 7);
      if (local_30 == local_28) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0;
        pvVar7 = local_30;
        do {
          piVar1 = (int *)((long)pvVar7 + 0x20);
          pvVar7 = (void *)((long)pvVar7 + 0x80);
          iVar9 = iVar9 + *piVar1;
        } while (local_28 != pvVar7);
      }
      local_c = *(int *)((long)plVar10 + 0x24);
      lVar8 = *param_1;
      uVar2 = local_c + local_10 + iVar9;
      uVar4 = uVar3 - uVar2;
      if (uVar3 < uVar2) {
        uVar4 = 0;
      }
      iVar9 = 0;
      uVar3 = (int)param_1[4] * (int)(param_1[1] - lVar8 >> 7);
      for (; lVar8 != param_1[1]; lVar8 = lVar8 + 0x80) {
        iVar9 = iVar9 + *(int *)(lVar8 + 0x20);
      }
      uVar2 = (int)param_1[4] + *(int *)((long)param_1 + 0x24) + iVar9;
      uVar5 = uVar3 - uVar2;
      if (uVar3 < uVar2) {
        uVar5 = 0;
      }
      if (uVar5 < uVar4) {
        local_20 = plVar10[2];
        local_18 = plVar10[3];
        local_8 = (undefined4)plVar10[5];
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
        FUN_00b87038(param_1,plVar10,plVar11);
        FUN_00b81d44(param_1,&local_30);
        pvVar7 = local_28;
        param_1[3] = local_18;
        *(int *)(param_1 + 4) = local_10;
        *(int *)((long)param_1 + 0x24) = local_c;
        *(undefined4 *)(param_1 + 5) = local_8;
        pvVar13 = local_30;
        if (local_30 != local_28) {
          do {
            pvVar14 = (void *)((long)pvVar13 + 0x80);
            free(*(void **)((long)pvVar13 + 0x58));
            free(*(void **)((long)pvVar13 + 0x38));
            pvVar13 = pvVar14;
          } while (pvVar7 != pvVar14);
          pvVar7 = local_30;
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
      }
      else {
        local_20 = plVar10[2];
        local_8 = (undefined4)plVar10[5];
        local_18 = plVar10[3];
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
        plVar12 = plVar10;
        while( true ) {
          iVar9 = 0;
          uVar3 = local_10 * (int)((long)local_28 - (long)local_30 >> 7);
          for (pvVar7 = local_30; pvVar7 != local_28; pvVar7 = (void *)((long)pvVar7 + 0x80)) {
            iVar9 = iVar9 + *(int *)((long)pvVar7 + 0x20);
          }
          lVar8 = plVar12[-6];
          uVar2 = local_c + local_10 + iVar9;
          uVar4 = uVar3 - uVar2;
          if (uVar3 < uVar2) {
            uVar4 = 0;
          }
          iVar9 = 0;
          uVar3 = (int)plVar12[-2] * (int)(plVar12[-5] - lVar8 >> 7);
          for (; lVar8 != plVar12[-5]; lVar8 = lVar8 + 0x80) {
            iVar9 = iVar9 + *(int *)(lVar8 + 0x20);
          }
          uVar2 = (int)plVar12[-2] + *(int *)((long)plVar12 + -0xc) + iVar9;
          uVar5 = uVar3 - uVar2;
          if (uVar3 < uVar2) {
            uVar5 = 0;
          }
          if (uVar4 <= uVar5) break;
          pvVar14 = (void *)*plVar12;
          pvVar13 = (void *)plVar12[1];
          *plVar12 = plVar12[-6];
          plVar12[-6] = 0;
          plVar12[1] = plVar12[-5];
          plVar12[-5] = 0;
          plVar12[2] = plVar12[-4];
          plVar12[-4] = 0;
          for (pvVar7 = pvVar14; pvVar7 != pvVar13; pvVar7 = (void *)((long)pvVar7 + 0x80)) {
            free(*(void **)((long)pvVar7 + 0x58));
            free(*(void **)((long)pvVar7 + 0x38));
          }
          if (pvVar14 != (void *)0x0) {
            operator_delete(pvVar14);
          }
          plVar12[3] = plVar12[-3];
          *(int *)(plVar12 + 4) = (int)plVar12[-2];
          *(undefined4 *)((long)plVar12 + 0x24) = *(undefined4 *)((long)plVar12 + -0xc);
          *(int *)(plVar12 + 5) = (int)plVar12[-1];
          plVar12 = plVar12 + -6;
        }
        FUN_00b81d44(plVar12,&local_30);
        pvVar7 = local_28;
        plVar12[3] = local_18;
        *(int *)(plVar12 + 4) = local_10;
        *(int *)((long)plVar12 + 0x24) = local_c;
        *(undefined4 *)(plVar12 + 5) = local_8;
        pvVar13 = local_30;
        if (local_30 != local_28) {
          do {
            pvVar14 = (void *)((long)pvVar13 + 0x80);
            free(*(void **)((long)pvVar13 + 0x58));
            free(*(void **)((long)pvVar13 + 0x38));
            pvVar13 = pvVar14;
          } while (pvVar7 != pvVar14);
          pvVar7 = local_30;
        }
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
      }
      bVar6 = param_2 != plVar11;
      plVar10 = plVar10 + 6;
      plVar11 = plVar11 + 6;
    } while (bVar6);
  }
  return;
}

