// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00ae4bd4
// address: 0xae4bd4
// body: available
// range: 0xae4bd4-0xae4edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae4bd4(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  byte bVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  ulong local_10;
  undefined4 local_8;
  uint local_4;
  
  plVar11 = (long *)param_2[3];
  plVar12 = (long *)param_2[4];
  plVar3 = plVar11 + 1;
  while (plVar12 != plVar11) {
    for (plVar11 = (long *)*plVar3; plVar11 != plVar3; plVar11 = (long *)*plVar11) {
      local_8 = 0;
      local_4 = 0;
      local_10 = *(ulong *)(param_1 + 0x7e8) | 6;
      lVar6 = *(long *)(*(ulong *)(param_1 + 0x7e8) + 8);
      lVar14 = plVar11[2];
      if ((**(short **)(lVar6 + 0x18) == 1) &&
         (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x30) >> 4 & 1) != 0)) {
LAB_00ae4d28:
        lVar6 = *(long *)(lVar14 + 8);
        if ((**(short **)(lVar6 + 0x18) != 1) ||
           (uVar2 = 1, ((uint)*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x30) >> 3 & 1) == 0)) {
          if (((*(ushort *)(lVar6 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar6 + 0x36) & 4) != 0)) {
            uVar2 = (uint)(*(ulong *)(*(short **)(lVar6 + 0x18) + 4) >> 0x11) & 1;
          }
          else {
            bVar5 = FUN_00a59d64(lVar6,0x20000,1);
            uVar2 = (uint)bVar5;
          }
        }
      }
      else {
        if (((*(ushort *)(lVar6 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar6 + 0x36) & 4) != 0)) {
          if ((*(ulong *)(*(short **)(lVar6 + 0x18) + 4) >> 0x12 & 1) == 0) goto LAB_00ae4c68;
          goto LAB_00ae4d28;
        }
        cVar4 = FUN_00a59d64(lVar6,0x40000,1);
        if (cVar4 != '\0') goto LAB_00ae4d28;
LAB_00ae4c68:
        uVar2 = 0;
      }
      local_4 = uVar2;
      FUN_00ae15c0(lVar14,&local_10,1);
    }
    plVar11 = plVar3 + 2;
    plVar3 = plVar3 + 3;
  }
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 == 0) {
    if (*(int *)((long)param_2 + 0xc) == 0) goto LAB_00ae4cb0;
    uVar2 = *(uint *)(param_2 + 2);
    uVar8 = (ulong)uVar2;
    if ((uVar2 != 0) && (0x40 < uVar2)) {
      operator_delete((void *)*param_2);
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = 0;
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      goto LAB_00ae4cb0;
    }
  }
  else {
    uVar2 = *(uint *)(param_2 + 2);
    uVar8 = (ulong)uVar2;
    if (((uint)(iVar1 * 4) < uVar2) && (0x40 < uVar2)) {
      if (iVar1 + -1 == 0) {
LAB_00ae4e60:
        uVar9 = 0x40;
      }
      else {
        uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar9 < 0x41) goto LAB_00ae4e60;
        if (uVar9 == uVar2) {
          puVar7 = (undefined8 *)*param_2;
          *(undefined4 *)(param_2 + 1) = 0;
          puVar10 = puVar7 + (ulong)uVar9 * 2;
          *(undefined4 *)((long)param_2 + 0xc) = 0;
          for (; puVar7 != puVar10; puVar7 = puVar7 + 2) {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00ae4cb0;
        }
      }
      operator_delete((void *)*param_2);
      uVar2 = (uVar9 << 2) / 3 + 1;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      lVar6 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
      *(int *)(param_2 + 2) = (int)lVar6;
      puVar7 = operator_new(lVar6 * 0x10);
      *(undefined4 *)(param_2 + 1) = 0;
      *param_2 = puVar7;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar10 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 2;
      for (; puVar7 != puVar10; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00ae4cb0;
    }
  }
  puVar10 = (undefined8 *)*param_2;
  puVar7 = puVar10 + uVar8 * 2;
  for (; puVar10 != puVar7; puVar10 = puVar10 + 2) {
    *puVar10 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)((long)param_2 + 0xc) = 0;
LAB_00ae4cb0:
  lVar14 = param_2[4];
  lVar13 = param_2[3];
  for (lVar6 = lVar13; lVar6 != lVar14; lVar6 = lVar6 + 0x18) {
    puVar7 = *(void **)(lVar6 + 8);
    while ((undefined8 *)(lVar6 + 8) != puVar7) {
      puVar10 = (undefined8 *)*puVar7;
      operator_delete(puVar7);
      puVar7 = puVar10;
    }
  }
  param_2[4] = lVar13;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

