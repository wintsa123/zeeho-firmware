// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a6e1d0
// address: 0xa6e1d0
// body: available
// range: 0xa6e1d0-0xa6e403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6e1d0(long param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x7c) == 0) goto LAB_00a6e1f0;
    uVar3 = *(uint *)(param_1 + 0x80);
    uVar5 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete(*(void **)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined8 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      goto LAB_00a6e1f0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x80);
    uVar5 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar7 < 0x41)) {
        uVar7 = 0x40;
      }
      else if (uVar3 == uVar7) {
        puVar6 = *(undefined8 **)(param_1 + 0x70);
        *(undefined4 *)(param_1 + 0x78) = 0;
        puVar10 = puVar6 + uVar5 * 2;
        *(undefined4 *)(param_1 + 0x7c) = 0;
        for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00a6e1f0;
      }
      operator_delete(*(void **)(param_1 + 0x70));
      uVar3 = (uVar7 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x80) = (int)lVar4;
      puVar6 = operator_new(lVar4 * 0x10);
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined8 **)(param_1 + 0x70) = puVar6;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0x80) * 2;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00a6e1f0;
    }
  }
  puVar10 = *(undefined8 **)(param_1 + 0x70);
  puVar6 = puVar10 + uVar5 * 2;
  for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
    *puVar10 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
LAB_00a6e1f0:
  puVar10 = *(undefined8 **)(param_1 + 0x90);
  puVar6 = *(undefined8 **)(param_1 + 0x88);
  if (*(undefined8 **)(param_1 + 0x88) != puVar10) {
    do {
      puVar9 = puVar6 + 1;
      FUN_00a6dd20(*puVar6);
      puVar6 = puVar9;
    } while (puVar10 != puVar9);
    puVar10 = *(undefined8 **)(param_1 + 0x88);
  }
  puVar9 = *(undefined8 **)(param_1 + 0xe0);
  *(undefined8 **)(param_1 + 0x90) = puVar10;
  puVar6 = puVar9 + (ulong)*(uint *)(param_1 + 0xe8) * 2;
  for (; puVar9 != puVar6; puVar9 = puVar9 + 2) {
    free((void *)*puVar9);
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (*(uint *)(param_1 + 0xb8) == 0) {
    return;
  }
  plVar8 = *(long **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  plVar1 = plVar8 + *(uint *)(param_1 + 0xb8);
  lVar4 = *plVar8;
  *(long *)(param_1 + 0xa0) = lVar4;
  *(long *)(param_1 + 0xa8) = lVar4 + 0x1000;
  while (plVar8 = plVar8 + 1, plVar8 != plVar1) {
    free((void *)*plVar8);
  }
  *(undefined4 *)(param_1 + 0xb8) = 1;
  return;
}

