// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00af052c
// address: 0xaf052c
// body: available
// range: 0xaf052c-0xaf0767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af052c(long param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined8 *puVar9;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xfc) == 0) goto LAB_00af0548;
    uVar2 = *(uint *)(param_1 + 0x100);
    uVar6 = (ulong)uVar2;
    if ((uVar2 != 0) && (0x40 < uVar2)) {
      operator_delete(*(void **)(param_1 + 0xf0));
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined8 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0;
      goto LAB_00af0548;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x100);
    uVar6 = (ulong)uVar2;
    if (((uint)(iVar1 * 4) < uVar2) && (0x40 < uVar2)) {
      if (iVar1 + -1 == 0) {
LAB_00af06e8:
        uVar8 = 0x40;
      }
      else {
        uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar8 < 0x41) goto LAB_00af06e8;
        if (uVar8 == uVar2) {
          puVar4 = *(undefined8 **)(param_1 + 0xf0);
          *(undefined4 *)(param_1 + 0xf8) = 0;
          puVar9 = puVar4 + (ulong)uVar8 * 2;
          *(undefined4 *)(param_1 + 0xfc) = 0;
          for (; puVar4 != puVar9; puVar4 = puVar4 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00af0548;
        }
      }
      operator_delete(*(void **)(param_1 + 0xf0));
      uVar2 = (uVar8 << 2) / 3 + 1;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      lVar7 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
      *(int *)(param_1 + 0x100) = (int)lVar7;
      puVar4 = operator_new(lVar7 * 0x10);
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined8 **)(param_1 + 0xf0) = puVar4;
      *(undefined4 *)(param_1 + 0xfc) = 0;
      puVar9 = puVar4 + (ulong)*(uint *)(param_1 + 0x100) * 2;
      for (; puVar4 != puVar9; puVar4 = puVar4 + 2) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00af0548;
    }
  }
  puVar9 = *(undefined8 **)(param_1 + 0xf0);
  puVar4 = puVar9 + uVar6 * 2;
  for (; puVar9 != puVar4; puVar9 = puVar9 + 2) {
    *puVar9 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
LAB_00af0548:
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  plVar3 = *(long **)(param_1 + 0xe0);
  while ((long *)(param_1 + 0xd8) != plVar3) {
    plVar5 = (long *)plVar3[1];
    lVar7 = *plVar3;
    *plVar5 = lVar7;
    *(long **)(lVar7 + 8) = plVar5;
    *plVar3 = 0;
    plVar3[1] = 0;
    plVar3 = plVar5;
  }
  puVar9 = *(undefined8 **)(param_1 + 0xb0);
  puVar4 = puVar9 + (ulong)*(uint *)(param_1 + 0xb8) * 2;
  for (; puVar9 != puVar4; puVar9 = puVar9 + 2) {
    free((void *)*puVar9);
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (*(uint *)(param_1 + 0x88) == 0) {
    return;
  }
  plVar5 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  plVar3 = plVar5 + *(uint *)(param_1 + 0x88);
  lVar7 = *plVar5;
  *(long *)(param_1 + 0x70) = lVar7;
  *(long *)(param_1 + 0x78) = lVar7 + 0x1000;
  while (plVar5 = plVar5 + 1, plVar5 != plVar3) {
    free((void *)*plVar5);
  }
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}

