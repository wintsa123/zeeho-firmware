// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b9a414
// address: 0xb9a414
// body: available
// range: 0xb9a414-0xb9a61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b9a414(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  long *plVar10;
  ulong uVar11;
  
  if (DAT_013f1ba8 != '\0') {
    pcVar9 = *(code **)(*param_1 + 0x28);
    uVar5 = FUN_010210a8();
    (*pcVar9)(param_1,uVar5,0);
  }
  uVar7 = *(uint *)(param_1 + 7);
  iVar4 = (int)param_1[6];
  if (uVar7 == 0) {
    if (iVar4 == 0) {
LAB_00b9a5a8:
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      return 0;
    }
    uVar7 = 0;
    if (iVar4 == 1) {
      uVar11 = 0x40;
    }
    else {
LAB_00b9a578:
      uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
      if ((int)uVar8 < 0x41) {
        uVar8 = 0x40;
      }
      uVar11 = (ulong)uVar8;
      if (uVar8 == uVar7) {
LAB_00b9a5d8:
        puVar6 = (undefined8 *)param_1[5];
        *(undefined4 *)(param_1 + 6) = 0;
        puVar3 = puVar6 + uVar11 * 4;
        *(undefined4 *)((long)param_1 + 0x34) = 0;
        if (puVar6 == puVar3) {
          return 0;
        }
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 4;
        } while (puVar3 != puVar6);
        return 0;
      }
    }
LAB_00b9a4f4:
    operator_delete((void *)param_1[5]);
    uVar7 = (uint)((int)uVar11 << 2) / 3 + 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    lVar1 = (ulong)(uVar7 | uVar7 >> 0x10) + 1;
    *(int *)(param_1 + 7) = (int)lVar1;
    puVar6 = operator_new(lVar1 * 0x20);
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[5] = (long)puVar6;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
    puVar3 = puVar6 + (ulong)*(uint *)(param_1 + 7) * 4;
    if (puVar6 != puVar3) {
      do {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
        puVar6 = puVar6 + 4;
      } while (puVar3 != puVar6);
      return 0;
    }
  }
  else {
    plVar10 = (long *)param_1[5];
    plVar2 = plVar10 + (ulong)uVar7 * 4;
    if (plVar10 == plVar2) {
      if (iVar4 != 0) goto LAB_00b9a4e0;
    }
    else {
      do {
        if (((*plVar10 != -8) && (*plVar10 != -0x10)) && ((void *)plVar10[1] != (void *)0x0)) {
          operator_delete((void *)plVar10[1]);
        }
        plVar10 = plVar10 + 4;
      } while (plVar2 != plVar10);
      uVar7 = *(uint *)(param_1 + 7);
      if (iVar4 != 0) {
LAB_00b9a4e0:
        uVar11 = 0x40;
        if (iVar4 != 1) goto LAB_00b9a578;
        if (uVar7 == 0x40) goto LAB_00b9a5d8;
        goto LAB_00b9a4f4;
      }
      if (uVar7 == 0) goto LAB_00b9a5a8;
    }
    operator_delete((void *)param_1[5]);
    *(undefined4 *)(param_1 + 7) = 0;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
  }
  return 0;
}

