// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b83378
// address: 0xb83378
// body: available
// range: 0xb83378-0xb835bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b83378(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  int *piVar12;
  long *plVar13;
  long *local_18;
  long *local_10;
  long *local_8;
  
  pvVar3 = (void *)param_1[2];
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  *param_1 = 0;
  do {
    plVar9 = local_18;
    if (param_1[5] == param_1[6]) goto LAB_00b834c4;
    puVar8 = (undefined8 *)(param_1[6] + -8);
    plVar13 = (long *)*puVar8;
    param_1[6] = puVar8;
    uVar1 = *(uint *)(plVar13 + 7);
    plVar11 = local_18;
    if ((int)plVar13[1] == 0) {
      piVar12 = (int *)(*plVar13 + (ulong)*(uint *)(plVar13 + 2) * 0x10);
      piVar5 = piVar12;
    }
    else {
      piVar7 = (int *)*plVar13;
      piVar12 = piVar7 + (ulong)*(uint *)(plVar13 + 2) * 4;
      piVar5 = piVar12;
      if (piVar7 != piVar12) {
        iVar2 = *piVar7;
        while (piVar5 = piVar7, iVar2 + 2U < 2) {
          piVar7 = piVar7 + 4;
          piVar5 = piVar7;
          if (piVar12 == piVar7) break;
          iVar2 = *piVar7;
        }
      }
    }
joined_r0x00b83400:
    local_18 = plVar11;
    local_10 = plVar9;
    if (piVar12 != piVar5) {
      lVar4 = *(long *)(piVar5 + 2);
      if (*(int *)(lVar4 + 0x28) == -1) {
        plVar9 = (long *)param_1[6];
        if (plVar9 == (long *)param_1[7]) {
          FUN_00b8157c(param_1 + 5,piVar5 + 2);
        }
        else {
          lVar10 = 0;
          if (plVar9 != (long *)0x0) {
            *plVar9 = lVar4;
            lVar10 = param_1[6];
          }
          param_1[6] = lVar10 + 8;
        }
      }
      else if (*(uint *)(param_1 + 8) <= uVar1) {
        if (plVar9 == local_8) {
          FUN_00b8157c(&local_18,piVar5 + 2);
        }
        else {
          if (plVar9 != (long *)0x0) {
            *plVar9 = lVar4;
          }
          local_10 = plVar9 + 1;
        }
      }
      do {
        piVar5 = piVar5 + 4;
        plVar11 = local_18;
        plVar9 = local_10;
        if (piVar12 == piVar5) break;
        plVar9 = local_10;
      } while (*piVar5 + 2U < 2);
      goto joined_r0x00b83400;
    }
  } while (((int)plVar13[3] == -1) || ((ulong)((long)plVar9 - (long)plVar11) < 0x10));
  *param_1 = plVar13;
  *(uint *)(param_1 + 1) = uVar1;
  if (plVar9 != plVar11) {
    do {
      puVar6 = (undefined4 *)param_1[3];
      if (puVar6 == (undefined4 *)param_1[4]) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::
        _M_emplace_back_aux<unsigned_int_const&>
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 2),
                   (uint *)(*plVar11 + 0x28));
      }
      else {
        lVar4 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *(undefined4 *)(*plVar11 + 0x28);
          lVar4 = param_1[3];
        }
        param_1[3] = lVar4 + 4;
      }
      plVar11 = plVar11 + 1;
    } while (plVar9 != plVar11);
    plVar9 = local_18;
  }
LAB_00b834c4:
  if (plVar9 != (long *)0x0) {
    operator_delete(plVar9);
  }
  return;
}

