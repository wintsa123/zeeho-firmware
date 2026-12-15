// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d6c5f4
// address: 0xd6c5f4
// body: available
// range: 0xd6c5f4-0xd6c8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6c5f4(long *param_1,long param_2,long *param_3,long *param_4)

{
  ulong *puVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long local_40;
  void **local_38;
  long *local_30;
  long *local_28;
  undefined4 local_20;
  void *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *param_1 = 0;
  *param_1 = *param_4;
  *param_4 = 0;
  lVar12 = param_1[1];
  *(int *)(param_1 + 1) = (int)param_4[1];
  *(int *)(param_4 + 1) = (int)lVar12;
  uVar3 = *(undefined4 *)((long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_4 + 0xc);
  *(undefined4 *)((long)param_4 + 0xc) = uVar3;
  lVar12 = param_1[2];
  *(int *)(param_1 + 2) = (int)param_4[2];
  *(int *)(param_4 + 2) = (int)lVar12;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = param_4[3];
  param_4[3] = 0;
  lVar12 = param_1[4];
  param_1[4] = param_4[4];
  param_4[4] = lVar12;
  lVar12 = param_1[5];
  param_1[5] = param_4[5];
  param_4[5] = lVar12;
  param_1[6] = (long)(param_1 + 8);
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 8;
  param_1[0x20] = (long)(param_1 + 0x22);
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined4 *)((long)param_1 + 0x10c) = 8;
  if (0x32 < *(ulong *)(param_2 + 0x60)) {
    return;
  }
  puVar8 = (ulong *)*param_3;
  local_8 = 0;
  local_38 = &local_18;
  puVar1 = puVar8 + *(uint *)(param_3 + 1);
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  local_30 = param_1;
  if (puVar8 != puVar1) {
    do {
      uVar4 = *(uint *)(param_1 + 2);
      uVar9 = *puVar8;
      lVar12 = *param_1;
      if (uVar4 != 0) {
        iVar14 = 1;
        uVar7 = ((ulong)((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) << 0x20) - 1;
        uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
        uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
        uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
        uVar6 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
        while( true ) {
          uVar6 = uVar4 - 1 & uVar6;
          lVar11 = (ulong)uVar6 * 0x18;
          lVar2 = lVar12 + lVar11;
          uVar7 = *(ulong *)(lVar12 + lVar11);
          if ((uVar9 == uVar7) && (*(int *)(lVar2 + 8) == 0)) break;
          if ((uVar7 == 0xfffffffffffffff8) && (*(int *)(lVar2 + 8) == -1)) goto LAB_00d6c7c8;
          uVar6 = iVar14 + uVar6;
          iVar14 = iVar14 + 1;
        }
        if (lVar2 != lVar12 + (ulong)uVar4 * 0x18) {
          FUN_00d6c2cc(&local_38,0,*(undefined4 *)(lVar2 + 0x10));
        }
      }
LAB_00d6c7c8:
      puVar8 = puVar8 + 1;
    } while (puVar1 != puVar8);
  }
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    plVar13 = *(long **)(param_2 + 0x58);
    plVar10 = plVar13;
  }
  else {
    FUN_00ec527c(param_2);
    plVar13 = *(long **)(param_2 + 0x58);
    plVar10 = plVar13;
    if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
      FUN_00ec527c(param_2);
      plVar10 = *(long **)(param_2 + 0x58);
    }
  }
  plVar10 = plVar10 + *(long *)(param_2 + 0x60) * 5;
  if (plVar13 != plVar10) {
    iVar14 = 1;
    do {
      while (*(char *)(*plVar13 + 8) != '\x0f') {
LAB_00d6c810:
        plVar13 = plVar13 + 5;
        iVar14 = iVar14 + 1;
        if (plVar10 == plVar13) goto LAB_00d6c88c;
      }
      local_20 = 0;
      local_28 = plVar13;
      cVar5 = FUN_00d6b3dc(param_1,&local_28,&local_40);
      if ((cVar5 == '\0') || (*param_1 + (ulong)*(uint *)(param_1 + 2) * 0x18 == local_40))
      goto LAB_00d6c810;
      plVar13 = plVar13 + 5;
      FUN_00d6c2cc(&local_38,iVar14,*(undefined4 *)(local_40 + 0x10));
      iVar14 = iVar14 + 1;
    } while (plVar10 != plVar13);
  }
LAB_00d6c88c:
  operator_delete(local_18);
  return;
}

