// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00eba914
// address: 0xeba914
// body: available
// range: 0xeba914-0xebab53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eba914(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  FUN_00eba5a4(param_1,&DAT_012b96c0,&DAT_012b96c8,0);
  iVar3 = *(int *)(param_1 + 0x20);
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x24) == 0)) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x28);
  if ((uVar4 <= (uint)(iVar3 * 4)) || (uVar4 < 0x41)) {
    plVar7 = *(long **)(param_1 + 0x18);
    plVar2 = plVar7 + (ulong)uVar4 * 9;
    for (; plVar7 != plVar2; plVar7 = plVar7 + 9) {
      if (*plVar7 != -8) {
        if ((*plVar7 != -0x10) && ((long *)plVar7[5] != plVar7 + 7)) {
          free((long *)plVar7[5]);
        }
        *plVar7 = -8;
      }
    }
LAB_00ebaa34:
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
  }
  plVar7 = *(long **)(param_1 + 0x18);
  plVar2 = plVar7 + (ulong)uVar4 * 9;
  if (plVar7 == plVar2) {
    if (iVar3 == 0) goto LAB_00eba9b8;
    if (iVar3 == 1) {
      uVar6 = 0x40;
      goto LAB_00ebaa60;
    }
LAB_00ebaadc:
    uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f);
    if ((int)uVar6 < 0x41) {
      uVar6 = 0x40;
    }
  }
  else {
    do {
      if (((*plVar7 != -8) && (*plVar7 != -0x10)) && ((long *)plVar7[5] != plVar7 + 7)) {
        free((long *)plVar7[5]);
      }
      plVar7 = plVar7 + 9;
    } while (plVar2 != plVar7);
    uVar4 = *(uint *)(param_1 + 0x28);
    if (iVar3 == 0) {
      if (uVar4 == 0) goto LAB_00ebaa34;
LAB_00eba9b8:
      operator_delete(*(void **)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return;
    }
    uVar6 = 0x40;
    if (iVar3 != 1) goto LAB_00ebaadc;
  }
  if (uVar4 == uVar6) {
    puVar5 = *(undefined8 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    puVar8 = puVar5 + (ulong)uVar4 * 9;
    for (; puVar5 != puVar8; puVar5 = puVar5 + 9) {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0xfffffffffffffff8;
      }
    }
    return;
  }
LAB_00ebaa60:
  operator_delete(*(void **)(param_1 + 0x18));
  uVar4 = (uVar6 << 2) / 3 + 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  lVar1 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
  *(int *)(param_1 + 0x28) = (int)lVar1;
  puVar5 = operator_new(lVar1 * 0x48);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 **)(param_1 + 0x18) = puVar5;
  *(undefined4 *)(param_1 + 0x24) = 0;
  puVar8 = puVar5 + (ulong)*(uint *)(param_1 + 0x28) * 9;
  for (; puVar5 != puVar8; puVar5 = puVar5 + 9) {
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0xfffffffffffffff8;
    }
  }
  return;
}

