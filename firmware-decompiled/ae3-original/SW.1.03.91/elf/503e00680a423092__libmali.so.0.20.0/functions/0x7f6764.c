// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007f6764
// address: 0x7f6764
// body: available
// range: 0x7f6764-0x7f69b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f6764(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  *(undefined8 *)(param_1 + 0x2a8) = param_2;
  *(undefined8 *)(param_1 + 0x218) = param_3;
  *(undefined8 *)(param_1 + 0x220) = param_4;
  uVar5 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x208) + 0x20));
  *(undefined8 *)(param_1 + 0x210) = uVar5;
  iVar3 = *(int *)(param_1 + 0x2b8);
  *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(*(long *)(param_1 + 0x208) + 0x30);
  if ((iVar3 == 0) && (*(int *)(param_1 + 700) == 0)) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x2c0);
  if ((uVar4 <= (uint)(iVar3 * 4)) || (uVar4 < 0x41)) {
    plVar8 = *(long **)(param_1 + 0x2b0);
    plVar2 = plVar8 + (ulong)uVar4 * 5;
    for (; plVar8 != plVar2; plVar8 = plVar8 + 5) {
      if (*plVar8 != -8) {
        if ((*plVar8 != -0x10) && ((long *)plVar8[1] != plVar8 + 3)) {
          free((long *)plVar8[1]);
        }
        *plVar8 = -8;
      }
    }
LAB_007f6898:
    *(undefined4 *)(param_1 + 0x2b8) = 0;
    *(undefined4 *)(param_1 + 700) = 0;
    return;
  }
  plVar8 = *(long **)(param_1 + 0x2b0);
  plVar2 = plVar8 + (ulong)uVar4 * 5;
  if (plVar8 == plVar2) {
    if (iVar3 == 0) goto LAB_007f681c;
    if (iVar3 == 1) {
      uVar7 = 0x40;
      goto LAB_007f68c4;
    }
LAB_007f6940:
    uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f);
    if ((int)uVar7 < 0x41) {
      uVar7 = 0x40;
    }
  }
  else {
    do {
      if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((long *)plVar8[1] != plVar8 + 3)) {
        free((long *)plVar8[1]);
      }
      plVar8 = plVar8 + 5;
    } while (plVar2 != plVar8);
    uVar4 = *(uint *)(param_1 + 0x2c0);
    if (iVar3 == 0) {
      if (uVar4 == 0) goto LAB_007f6898;
LAB_007f681c:
      operator_delete(*(void **)(param_1 + 0x2b0));
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      *(undefined8 *)(param_1 + 0x2b0) = 0;
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      *(undefined4 *)(param_1 + 700) = 0;
      return;
    }
    uVar7 = 0x40;
    if (iVar3 != 1) goto LAB_007f6940;
  }
  if (uVar4 == uVar7) {
    puVar6 = *(undefined8 **)(param_1 + 0x2b0);
    *(undefined4 *)(param_1 + 0x2b8) = 0;
    *(undefined4 *)(param_1 + 700) = 0;
    puVar9 = puVar6 + (ulong)uVar4 * 5;
    for (; puVar6 != puVar9; puVar6 = puVar6 + 5) {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0xfffffffffffffff8;
      }
    }
    return;
  }
LAB_007f68c4:
  operator_delete(*(void **)(param_1 + 0x2b0));
  uVar4 = (uVar7 << 2) / 3 + 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  lVar1 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
  *(int *)(param_1 + 0x2c0) = (int)lVar1;
  puVar6 = operator_new(lVar1 * 0x28);
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined8 **)(param_1 + 0x2b0) = puVar6;
  *(undefined4 *)(param_1 + 700) = 0;
  puVar9 = puVar6 + (ulong)*(uint *)(param_1 + 0x2c0) * 5;
  for (; puVar6 != puVar9; puVar6 = puVar6 + 5) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0xfffffffffffffff8;
    }
  }
  return;
}

