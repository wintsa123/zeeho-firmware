// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d59b70
// address: 0xd59b70
// body: available
// range: 0xd59b70-0xd59d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d59b70(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      uVar6 = *(uint *)(param_1 + 0x50);
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00d59c4c;
      operator_delete(*(void **)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x50);
    if ((uVar6 <= (uint)(iVar4 * 4)) || (uVar6 < 0x41)) {
LAB_00d59c4c:
      plVar5 = *(long **)(param_1 + 0x40);
      plVar3 = plVar5 + (ulong)uVar6 * 3;
      for (; plVar5 != plVar3; plVar5 = plVar5 + 3) {
        while ((*plVar5 != -8 || ((int)plVar5[1] != -1))) {
          *plVar5 = -8;
          plVar1 = plVar5 + 3;
          *(undefined4 *)(plVar5 + 1) = 0xffffffff;
          plVar5 = plVar1;
          if (plVar3 == plVar1) goto LAB_00d59ca8;
        }
      }
LAB_00d59ca8:
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      return;
    }
    if ((iVar4 + -1 == 0) ||
       (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar9 < 0x41)) {
      uVar9 = 0x40;
    }
    else if (uVar6 == uVar9) {
      puVar8 = *(undefined8 **)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      puVar7 = puVar8 + (ulong)uVar6 * 3;
      for (; puVar8 != puVar7; puVar8 = puVar8 + 3) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
          *(undefined4 *)(puVar8 + 1) = 0xffffffff;
        }
      }
      return;
    }
    operator_delete(*(void **)(param_1 + 0x40));
    uVar6 = (uVar9 << 2) / 3 + 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    lVar2 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
    *(int *)(param_1 + 0x50) = (int)lVar2;
    puVar8 = operator_new(lVar2 * 0x18);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined8 **)(param_1 + 0x40) = puVar8;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    puVar7 = puVar8 + (ulong)*(uint *)(param_1 + 0x50) * 3;
    for (; puVar8 != puVar7; puVar8 = puVar8 + 3) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
        *(undefined4 *)(puVar8 + 1) = 0xffffffff;
      }
    }
  }
  return;
}

